/**
 * zstd streaming decompress-to-flash for the T-Head flash algorithm.
 *
 * Controlled by CONFIG_ZSTD_W19 (mutually exclusive with CONFIG_GZIP).
 * Decodes single frames from `zstd -22 --ultra --zstd=windowLog=19,checksum=1`
 * (windowSize <= 512KB). Mirrors the gzip backend: same DEC_OUT_CHUNK output
 * chunk (g_dec_out_buf), same dual-mode verify state consumed by case 6,
 * same one-shot erase round_up(contentSize, 4KB), same single-frame rule.
 *
 * Single-pass burn: the zstdValidate pre-pass was dropped because the frame's
 * own XXH64 + contentSize checks already run inside the burn. Header-level
 * rejects (bad magic / over-window / over-capacity / undeclared contentSize)
 * fire before the erase; anything later leaves the flash partially written.
 *
 * Error codes: -1 PARAM, -2 HEADER, -4 ERASE, -5 DATA, -6 LENGTH,
 * -7 CRC (XXH64 mismatch), -8 MULTIFRAME.
 */
#include <stdint.h>
#include <string.h>
#include <stdbool.h>
#define ZSTD_STATIC_LINKING_ONLY
#include "zstd.h"
#include "FlashOS.h"
#include "log.h"
#include "reg_base_addr.h" /* FLASH_BASE_ADDR: capacity-driven ISIZE bound */
#include "algo_globals.h"

#if defined(CONFIG_ZSTD_W19)

/* driver.c flash API, same declarations as gzip_decomp.c */
int flashProgram(char *dst, char *src, int length);
int flashErase(char *dst, int length);

#define ZSTD_ERR_PARAM      (-1)
#define ZSTD_ERR_HEADER     (-2)
#define ZSTD_ERR_ERASE      (-4)
#define ZSTD_ERR_DATA       (-5)
#define ZSTD_ERR_LENGTH     (-6)
#define ZSTD_ERR_CRC        (-7)
#define ZSTD_ERR_MULTIFRAME (-8)

/* decoder static workspace (SRAM bss): library-derived minimum for a w19
 * frame = DCtx 46,656 + inBuff 131,072 + outBuff 786,496 = 964,224B, rounded
 * to 964,352B for margin. The window history lives in outBuff inside this
 * arena, and ZSTD_initStaticDCtx keeps every internal buffer in it - no heap
 * (this target has none) and no ZSTD_customMem. */
#define ZSTD_WORKSPACE_SIZE (964352)
/* w19 constraint: frames must not need a window larger than 512KB */
#define ZSTD_WINDOW_MAX     (512 * 1024)
/* the feed starts at src[0]: the decoder parses the frame header itself. The
 * in-loop guard refuses to program past FLASH_BASE_ADDR + g_flash_size, in
 * 64-bit math so an absurd host dst cannot wrap the check. */
static int zst_past_flash_end(uintptr_t dst, uint32_t off,
                              unsigned long long len)
{
    return (unsigned long long)dst + off + len >
           (unsigned long long)(uintptr_t)FLASH_BASE_ADDR + g_flash_size;
}

/* PSRAM-agnostic: g_rwBuffer is placed by the link script and is the only
 * anchor. Type matches main.c's definition (volatile int[]), and the whole
 * 8MB window is the file region - the workspace lives in SRAM. */

/* 8-aligned: ZSTD_initStaticDCtx requires (workspace & 7) == 0 */
static uint8_t zstd_ws[ZSTD_WORKSPACE_SIZE] __attribute__((aligned(8)));

/* flash sector size, see hal_driver/api/ls_hal_flash.h */
#define FLASH_SECTOR 0x1000

/* dec dual-mode verify state, defined in main.c and shared with the gzip
 * backend and driver.c flashChecksum: zstd burns arm the same flag and
 * accumulate the same sums, so case 6 works unchanged. */

/* ---- incremental XXH64 (seed 0); low 32 bits = zstd frame checksum.
 * Byte-wise LE readers on purpose: the strict-align build and neither
 * g_dec_out_buf nor PSRAM guarantees 64-bit alignment. Verified on host
 * against the library's own XXH64 and the production frame checksum. ---- */
#define XXH64_P1 0x9E3779B185EBCA87ULL
#define XXH64_P2 0xC2B2AE3D27D4EB4FULL
#define XXH64_P3 0x165667B19E3779F9ULL
#define XXH64_P4 0x85EBCA77C2B2AE63ULL
#define XXH64_P5 0x27D4EB2F165667C5ULL

typedef struct {
    uint64_t v1, v2, v3, v4;
    unsigned char tail[31];   /* buffered bytes < one 32B stripe */
    unsigned tailLen;
    uint64_t total;           /* bytes fed so far */
} xxh64_state_t;

static uint64_t xxh64_le64(const unsigned char *p)
{
    return (uint64_t)p[0] | ((uint64_t)p[1] << 8) |
           ((uint64_t)p[2] << 16) | ((uint64_t)p[3] << 24) |
           ((uint64_t)p[4] << 32) | ((uint64_t)p[5] << 40) |
           ((uint64_t)p[6] << 48) | ((uint64_t)p[7] << 56);
}

static uint32_t xxh64_le32(const unsigned char *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static uint64_t xxh64_round(uint64_t acc, uint64_t input)
{
    acc += input * XXH64_P2;
    acc = (acc << 31) | (acc >> 33);
    acc *= XXH64_P1;
    return acc;
}

static uint64_t xxh64_rotl(uint64_t x, unsigned r)
{
    return (x << r) | (x >> (64 - r));
}

static uint64_t xxh64_mergeround(uint64_t acc, uint64_t val)
{
    val = xxh64_round(0, val);
    acc ^= val;
    acc = acc * XXH64_P1 + XXH64_P4;
    return acc;
}

/* mirrors XXH64_reset(seed=0): the stripe lanes start at the seed-derived
 * values, NOT at 0 - the first stripe must round from them */
static void xxh64_reset(xxh64_state_t *st)
{
    memset(st, 0, sizeof(*st));
    st->v1 = XXH64_P1 + XXH64_P2;
    st->v2 = XXH64_P2;
    st->v3 = 0;
    st->v4 = (uint64_t)0 - XXH64_P1;
}

static void xxh64_update(xxh64_state_t *st, const unsigned char *p, size_t len)
{
    st->total += (uint64_t)len;
    if (st->tailLen > 0) {
        /* fill the pending partial stripe first */
        unsigned need = 32 - st->tailLen;
        unsigned take = (len < need) ? (unsigned)len : need;

        memcpy(st->tail + st->tailLen, p, take);
        st->tailLen += take;
        p += take;
        len -= take;
        if (st->tailLen == 32) {
            st->v1 = xxh64_round(st->v1, xxh64_le64(st->tail));
            st->v2 = xxh64_round(st->v2, xxh64_le64(st->tail + 8));
            st->v3 = xxh64_round(st->v3, xxh64_le64(st->tail + 16));
            st->v4 = xxh64_round(st->v4, xxh64_le64(st->tail + 24));
            st->tailLen = 0;
        } else {
            return;   /* still pending */
        }
    }
    while (len >= 32) {
        st->v1 = xxh64_round(st->v1, xxh64_le64(p));
        st->v2 = xxh64_round(st->v2, xxh64_le64(p + 8));
        st->v3 = xxh64_round(st->v3, xxh64_le64(p + 16));
        st->v4 = xxh64_round(st->v4, xxh64_le64(p + 24));
        p += 32;
        len -= 32;
    }
    if (len > 0) {
        memcpy(st->tail, p, len);
        st->tailLen = (unsigned)len;
    }
}

static uint64_t xxh64_digest(const xxh64_state_t *st)
{
    uint64_t h;

    if (st->total >= 32) {
        h = xxh64_rotl(st->v1, 1) + xxh64_rotl(st->v2, 7) +
            xxh64_rotl(st->v3, 12) + xxh64_rotl(st->v4, 18);
        h = xxh64_mergeround(h, st->v1);
        h = xxh64_mergeround(h, st->v2);
        h = xxh64_mergeround(h, st->v3);
        h = xxh64_mergeround(h, st->v4);
    } else {
        h = XXH64_P5;
    }
    h += st->total;
    {
        const unsigned char *p = st->tail;
        size_t len = st->tailLen;

        while (len >= 8) {
            uint64_t k = xxh64_le64(p);

            k *= XXH64_P2;
            k = xxh64_rotl(k, 31);
            k *= XXH64_P1;
            h ^= k;
            h = xxh64_rotl(h, 27) * XXH64_P1 + XXH64_P4;
            p += 8;
            len -= 8;
        }
        if (len >= 4) {
            h ^= (uint64_t)xxh64_le32(p) * XXH64_P1;
            h = xxh64_rotl(h, 23) * XXH64_P2 + XXH64_P3;
            p += 4;
            len -= 4;
        }
        while (len) {
            h ^= (uint64_t)*p * XXH64_P5;
            h = xxh64_rotl(h, 11) * XXH64_P1;
            p++;
            len--;
        }
    }
    h ^= h >> 33;
    h *= XXH64_P2;
    h ^= h >> 29;
    h *= XXH64_P3;
    h ^= h >> 32;
    return h;
}

/* same byte-sum arithmetic as flashChecksum's readback accumulation */
static int zst_sum_bytes(const void *buf, int len)
{
    const char *p = (const char *)buf;
    int sum = 0;
    int i;

    for (i = 0; i < len; i++)
        sum += p[i];
    return sum;
}

/* decompress-and-burn core, parameterized by burn. Only zstdFlashProgram
 * enters it (burn == true) - burn == false is kept for parity with
 * gzDecompressBurn but has no caller since the validate pre-pass was
 * deleted, and it short-circuits every flash call.
 *
 * burn == true: the caller already parsed the header and erased the exact
 * round_up(contentSize, 4KB) region, so the core only programs 256KB
 * blocks. Stream-level failures (corrupt blocks, XXH64 mismatch, truncated
 * tail, dst_off != contentSize) therefore surface after the first program -
 * the flash is partially written when a negative ZSTD_ERR_* returns.
 *
 * Accumulates g_out_sum, g_src_sum (consumed frame bytes only, host padding
 * never counted) and the XXH64 state. Returns contentSize (> 0) or a
 * negative ZSTD_ERR_* code; never touches g_dec_flag. */
static int zstdDecompressBurn(char *dst, const char *zst_src, int len, bool burn)
{
    const unsigned char *zst = (const unsigned char *)zst_src;
    ZSTD_FrameHeader fh;
    ZSTD_DStream *zds;
    unsigned long long contentSize;
    size_t ret, hsz;
    uint32_t src_off, remain, dst_off = 0;
    unsigned int buf_fill = 0;
    unsigned int cks_exp = 0;
    xxh64_state_t xxh;
    int rc = 0;

    /* keep host parameter mistakes away from flash: the whole zst must live
     * inside g_rwBuffer (the full 8MB window is the file region) */
    if ((uint32_t)len > sizeof(g_rwBuffer))
        return ZSTD_ERR_PARAM;
    if ((uintptr_t)zst < (uintptr_t)g_rwBuffer)
        return ZSTD_ERR_PARAM;
    if ((uintptr_t)zst + (uint32_t)len > (uintptr_t)g_rwBuffer + sizeof(g_rwBuffer))
        return ZSTD_ERR_PARAM;
    if ((uintptr_t)dst & (FLASH_SECTOR - 1))
        return ZSTD_ERR_PARAM;

    if ((zst[0] != ZSTD_MAGIC0) || (zst[1] != ZSTD_MAGIC1) ||
        (zst[2] != ZSTD_MAGIC2) || (zst[3] != ZSTD_MAGIC3))
        return ZSTD_ERR_HEADER;

    /* frame header: magic is pre-checked above; getFrameHeader fills the
     * frame parameters (frameContentSize / windowSize / checksumFlag) */
    memset(&fh, 0, sizeof(fh));
    hsz = ZSTD_getFrameHeader(&fh, zst, (size_t)len);
    if (ZSTD_isError(hsz) || hsz > 0)
        return ZSTD_ERR_HEADER;   /* corrupt or truncated header */
    contentSize = fh.frameContentSize;

    /* empty-frame guard: contentSize == 0 would otherwise pass the
     * dst_off == contentSize check as a silent zero-program success */
    if (contentSize == 0)
        return ZSTD_ERR_PARAM;

    /* w19 constraint: a frame needing a bigger window is rejected fail-loud
     * before any decode. No lower bound is enforced: windowSize <= 16KB
     * implies blockSizeMax <= 16KB, so the library's split-path assert is
     * unreachable. */
    if (fh.windowSize > ZSTD_WINDOW_MAX) {
        LOG_RAW("zst reject: windowSize=0x%x > 0x%x\r\n",
                (unsigned int)fh.windowSize, ZSTD_WINDOW_MAX);
        return ZSTD_ERR_HEADER;
    }
    /* the frame must fit the flash device, checked pre-decode */
    if (contentSize != ZSTD_CONTENTSIZE_UNKNOWN &&
        zst_past_flash_end((uintptr_t)dst, 0, contentSize))
        return ZSTD_ERR_LENGTH;

    /* no heap: static DCtx over the SRAM workspace; windowLogMax 19 is the
     * library backstop for the explicit window check above */
    zds = ZSTD_initStaticDStream(zstd_ws, sizeof(zstd_ws));
    if (zds == NULL)
        return ZSTD_ERR_PARAM;
    ret = ZSTD_initDStream(zds);
    if (ZSTD_isError(ret))
        return ZSTD_ERR_PARAM;
    if (ZSTD_DCtx_setParameter(zds, ZSTD_d_windowLogMax, 19) != 0)
        return ZSTD_ERR_PARAM;

    xxh64_reset(&xxh);
    /* the decoder parses the frame header itself, so the feed starts at
     * src[0] */
    src_off = 0;
    remain = (uint32_t)len;
    g_src_sum = 0;
    g_out_sum = 0;

    for (;;) {
        ZSTD_inBuffer in;
        ZSTD_outBuffer out;
        size_t produced;

        /* feed from PSRAM in 512KB chunks (zero copies); the decoder tracks
         * its own position and the hostage-byte release keeps src_off at the
         * exact frame end when ret == 0 */
        in.src = zst + src_off;
        in.size = (remain > IN_CHUNK) ? IN_CHUNK : remain;
        in.pos = 0;
        out.dst = g_dec_out_buf + buf_fill;
        out.size = DEC_OUT_CHUNK - buf_fill;
        out.pos = 0;
        ret = ZSTD_decompressStream(zds, &out, &in);
        src_off += (uint32_t)in.pos;
        remain -= (uint32_t)in.pos;
        produced = out.pos;
        /* g_src_sum over consumed frame bytes only: host padding is never
         * fed, so the exact-file sum a DSC -v host compares stays intact */
        {
            const unsigned char *p = (const unsigned char *)in.src;
            uint32_t i;

            for (i = 0; i < (uint32_t)in.pos; i++)
                g_src_sum += p[i];
        }
        buf_fill += (unsigned int)produced;
        if (buf_fill == DEC_OUT_CHUNK) {
            /* full block: capacity backstop - refuse to program past the
             * flash end even though the caller already checked the
             * declared contentSize */
            if (zst_past_flash_end((uintptr_t)dst, dst_off,
                                   DEC_OUT_CHUNK)) {
                rc = ZSTD_ERR_LENGTH;
                break;
            }
            xxh64_update(&xxh, g_dec_out_buf, DEC_OUT_CHUNK);
            g_out_sum += zst_sum_bytes((char *)g_dec_out_buf, DEC_OUT_CHUNK);
            if (burn && flashProgram(dst + dst_off, (char *)g_dec_out_buf,
                                     (int)DEC_OUT_CHUNK) != 0) {
                rc = ZSTD_ERR_DATA;
                break;
            }
            dst_off += DEC_OUT_CHUNK;
            buf_fill = 0;
        }
        if (ZSTD_isError(ret)) {
            switch (ZSTD_getErrorCode(ret)) {
            case ZSTD_error_checksum_wrong:
                rc = ZSTD_ERR_CRC;
                break;
            case ZSTD_error_memory_allocation:
            case ZSTD_error_workSpace_tooSmall:
                rc = ZSTD_ERR_PARAM;
                break;
            case ZSTD_error_frameParameter_windowTooLarge:
            case ZSTD_error_frameParameter_unsupported:
            case ZSTD_error_prefix_unknown:
                rc = ZSTD_ERR_HEADER;
                break;
            default:
                rc = ZSTD_ERR_DATA;
                break;
            }
            break;
        }
        if (ret == 0) {
            /* frame complete: flush the tail block (already covered by the
             * one-shot erase; the burn reproduces the declared contentSize) */
            if (buf_fill > 0) {
                if (zst_past_flash_end((uintptr_t)dst, dst_off,
                                       buf_fill)) {
                    rc = ZSTD_ERR_LENGTH;
                    break;
                }
                xxh64_update(&xxh, g_dec_out_buf, buf_fill);
                g_out_sum += zst_sum_bytes((char *)g_dec_out_buf, (int)buf_fill);
                if (burn && flashProgram(dst + dst_off, (char *)g_dec_out_buf,
                                         (int)buf_fill) != 0) {
                    rc = ZSTD_ERR_DATA;
                    break;
                }
                dst_off += buf_fill;
                buf_fill = 0;
            }
            break;
        }
        if (in.pos == 0 && produced == 0) {
            /* no forward progress with no input left: truncated stream */
            rc = ZSTD_ERR_DATA;
            break;
        }
    }

    if (rc == 0) {
        /* content size comparison, when the frame declares one */
        if (contentSize != ZSTD_CONTENTSIZE_UNKNOWN &&
            (unsigned long long)dst_off != contentSize) {
            rc = ZSTD_ERR_LENGTH;
        } else if (fh.checksumFlag) {
            /* frame checksum = last 4 consumed input bytes (low 32 bits of
             * XXH64). The library validated it already; this is the
             * independent -7 check over our own accumulation. */
            if (src_off >= 4) {
                const unsigned char *ck = zst + src_off - 4;
                unsigned int got;

                cks_exp = (unsigned int)ck[0] |
                          ((unsigned int)ck[1] << 8) |
                          ((unsigned int)ck[2] << 16) |
                          ((unsigned int)ck[3] << 24);
                got = (unsigned int)(xxh64_digest(&xxh) & 0xFFFFFFFFULL);
                if (got != cks_exp)
                    rc = ZSTD_ERR_CRC;
            } else {
                rc = ZSTD_ERR_CRC;   /* frame shorter than its checksum */
            }
        }
    }

    /* single-frame constraint: the 4-byte magic right after the frame end
     * rejects concatenated frames. Host padding never matches, so it is
     * tolerated. In single-pass mode this fires after frame 1 was burned. */
    if (rc == 0 && (uint32_t)src_off + 4 <= (uint32_t)len) {
        const unsigned char *p = zst + src_off;

        if (p[0] == ZSTD_MAGIC0 && p[1] == ZSTD_MAGIC1 &&
            p[2] == ZSTD_MAGIC2 && p[3] == ZSTD_MAGIC3)
            rc = ZSTD_ERR_MULTIFRAME;
    }

    /* failure-only diagnostic; success prints nothing */
    if (rc < 0)
        LOG_RAW("zst burn-pass=%d ret=%d zst_len=0x%x dst_off=0x%x "
                "contentSize=0x%x xxh=0x%08x exp=0x%08x\r\n",
                burn, rc, len, dst_off, (unsigned int)contentSize,
                (unsigned int)(xxh64_digest(&xxh) & 0xFFFFFFFFULL),
                cks_exp);
    return (rc == 0) ? (int)dst_off : rc;
}

/* zstd burn, entered directly from main.c case 1 - single pass: the core's
 * own end-to-end XXH64 + contentSize checks make a validate pre-pass
 * redundant, so the erase range is derived here from the frame header.
 * Header-level rejects (magic / frame header / windowSize > 512KB /
 * contentSize undeclared or past the flash end) cost zero flash operations;
 * then one erase round_up(contentSize, 4KB), g_dec_flag armed, the frame
 * burned, g_dec_isize re-recorded. Any failure clears the flag. Stream-level
 * failures surface after the first program, so --check frames are required;
 * the readback itself is the host's case 6. */
int zstdFlashProgram(char *dst, const char *src, int len)
{
    ZSTD_FrameHeader fh;
    size_t hsz;
    unsigned long long contentSize;
    int ret, erase_len;

    /* keep host parameter mistakes away from flash: the whole zst must live
     * inside g_rwBuffer, and dst must be sector aligned (flashErase needs it,
     * and the erase runs before the core's own entry check) */
    if ((uint32_t)len > sizeof(g_rwBuffer))
        return ZSTD_ERR_PARAM;
    if ((uintptr_t)src < (uintptr_t)g_rwBuffer)
        return ZSTD_ERR_PARAM;
    if ((uintptr_t)src + (uint32_t)len >
        (uintptr_t)g_rwBuffer + sizeof(g_rwBuffer))
        return ZSTD_ERR_PARAM;
    if ((uintptr_t)dst & (FLASH_SECTOR - 1)) {
        LOG_RAW("zstdFlashProgram reject: dst=0x%x\r\n", dst);
        g_dec_flag = false;
        return ZSTD_ERR_PARAM;
    }

    /* erase sizing from the frame header - g_dec_isize may still hold a
     * stale value from an earlier burn. The core re-runs these checks before
     * the first program; failing here means zero flash touched. */
    if ((src[0] != ZSTD_MAGIC0) || (src[1] != ZSTD_MAGIC1) ||
        (src[2] != ZSTD_MAGIC2) || (src[3] != ZSTD_MAGIC3))
        return ZSTD_ERR_HEADER;
    memset(&fh, 0, sizeof(fh));
    hsz = ZSTD_getFrameHeader(&fh, src, (size_t)len);
    if (ZSTD_isError(hsz) || hsz > 0)
        return ZSTD_ERR_HEADER;   /* corrupt or truncated header */
    contentSize = fh.frameContentSize;

    /* empty-frame guard: contentSize == 0 would burn nothing and leave
     * g_dec_flag armed - a silent false success */
    if (contentSize == 0)
        return ZSTD_ERR_PARAM;

    /* w19 constraint, pre-erase: the core re-checks it, but by then the
     * erase would have happened */
    if (fh.windowSize > ZSTD_WINDOW_MAX) {
        LOG_RAW("zst reject: windowSize=0x%x > 0x%x\r\n",
                (unsigned int)fh.windowSize, ZSTD_WINDOW_MAX);
        return ZSTD_ERR_HEADER;
    }
    if (contentSize == ZSTD_CONTENTSIZE_UNKNOWN ||
        zst_past_flash_end((uintptr_t)dst, 0, contentSize)) {
        /* UNKNOWN: no usable contentSize, so the precise erase cannot be
         * sized (production frames always declare it); past the flash end:
         * the capacity bound, before any flash touch */
        LOG_RAW("zst reject: dst=0x%x contentSize=0x%x "
                "flash_end=0x%x\r\n", dst,
                (unsigned int)contentSize,
                (uint32_t)FLASH_BASE_ADDR + g_flash_size);
        return ZSTD_ERR_LENGTH;
    }

    /* one-shot precise erase, sector aligned by construction */
    erase_len = ((int)contentSize + (FLASH_SECTOR - 1)) &
                ~(FLASH_SECTOR - 1);
    if (flashErase(dst, erase_len) != 0) {
        LOG_RAW("zstdFlashProgram erase fail: dst=0x%x len=0x%x\r\n",
                dst, erase_len);
        g_dec_flag = false;
        return ZSTD_ERR_ERASE;
    }

    g_dec_flag = true;
    ret = zstdDecompressBurn(dst, src, len, /*burn=*/true);
    if (ret < 0) {
        g_dec_flag = false; /* burn failed: no dec mode leak into case 6 */
        return ret;
    }
    /* case 6 in dec mode must sum over contentSize, not the host-passed
     * length. Written only on success. */
    g_dec_isize = ret;
    return 0;
}
#endif /* CONFIG_ZSTD_W19 */
