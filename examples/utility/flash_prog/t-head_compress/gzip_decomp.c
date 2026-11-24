/**
 * Gzip streaming decompress-to-flash for the T-Head flash algorithm.
 *
 * Compiled only under CONFIG_GZIP. main.c case 1 runs validate-then-burn:
 * gzValidate proves the image with zero flash operations, then
 * gzFlashProgram erases once (round_up(isize, 4KB)) and only programs.
 * Both passes share gzDecompressBurn, which parses the RFC 1952 header,
 * inflates the deflate stream with miniz (window bits -15) in 512KB feeds
 * into the DEC_OUT_CHUNK output buffer, and reads the trailer CRC32 +
 * ISIZE from the stream end. Concatenated members are counted in
 * g_dec_files and rejected with GZ_ERR_MULTIMEMBER. Verification is the
 * host's standalone case 6 after the burn.
 */
#if defined(CONFIG_GZIP)
#include <stdint.h>
#include <string.h>
#include <stdbool.h>
#include "FlashOS.h"
#include "log.h"
#include "miniz.h"
#include "reg_base_addr.h" /* FLASH_BASE_ADDR: capacity-driven ISIZE bound */
#include "algo_globals.h"

/* driver.c flash API */
int flashProgram(char* dst, char *src, int length);
int flashErase(char *dst, int length);
int flashChecksum(char *dst, int length, int checksum);

/* gzip trailer: CRC32 (4 bytes LE) + ISIZE (4 bytes LE) */
#define GZ_TRAILER_LEN 8
/* input feed chunk: miniz reads straight out of g_rwBuffer, zero copy */
/* static inflate_state backing store; oversized at 64KB because the real
 * size is miniz-private */
#define GZ_STATE_BUF (64 * 1024)
/* refuse to program past FLASH_BASE_ADDR + g_flash_size; the trailer ISIZE
 * is only known at stream end, so the burn loop checks block by block. In
 * the validate pass dst is NULL and the bound degenerates to a no-op */
static int gz_past_flash_end(uintptr_t dst, uint32_t off, uint32_t len)
{
    return (unsigned long long)dst + off + len >
           (unsigned long long)(uintptr_t)FLASH_BASE_ADDR + g_flash_size;
}

/* matches main.c's definition: volatile int[G_RWBUFFER_SIZE / sizeof(int)],
 * located in PSRAM by the link script - no address constant in code */

/* flash sector size, see hal_driver/api/ls_hal_flash.h */
#define FLASH_SECTOR 0x1000

#define GZ_ERR_PARAM  (-1)
#define GZ_ERR_HEADER (-2)
#define GZ_ERR_ALLOC  (-3)
#define GZ_ERR_ERASE  (-4)
#define GZ_ERR_DATA   (-5)
#define GZ_ERR_LENGTH (-6)
#define GZ_ERR_CRC    (-7)
/* concatenated gzip (>1 member) is rejected; g_dec_files counts the members
 * actually decompressed and is the host-readable rejection reason under GDB */
#define GZ_ERR_MULTIMEMBER (-8)

/* Dual-mode verify state: defined in main.c, shared with the zstd backend.
 * g_src_sum sums the exact .gz bytes only (the host may round g_length up
 * past the file), g_out_sum the decompressed image. */
/* case 1 diagnostics, recorded by this gzip backend (zstd prints n/a) */
int g_dec_files = 0;   /* gzip members fully decompressed in this run */
uint32_t g_dec_mtime = 0; /* header mtime, Unix seconds (LE32 at offset 4) */
char g_dec_fname[64] = {0}; /* header FNAME, NUL-terminated; empty if absent */

/* same byte-sum arithmetic as flashChecksum's readback accumulation (char is
 * unsigned here, so each byte widens to 0..255) */
static int gz_sum_bytes(const void *buf, int len)
{
    const char *p = (const char *)buf;
    int sum = 0;
    int i;

    for (i = 0; i < len; i++)
        sum += p[i];
    return sum;
}

/* decompressed output chunk, defined in main.c - separate from g_rwBuffer
 * so the native DSC program/verify flows stay untouched */

/* this target has no heap (HEAP_SIZE=0), so hand mz_inflate a static buffer
 * for its internal inflate_state instead of malloc */
static uint8_t gz_state_buf[GZ_STATE_BUF];

static void *gz_zalloc(void *opaque, size_t items, size_t size)
{
    (void)opaque;
    if (items * size > sizeof(gz_state_buf))
        return NULL;
    return gz_state_buf;
}

static void gz_zfree(void *opaque, void *address)
{
    (void)opaque;
    (void)address;
}

/* little endian readers; byte-wise on purpose (strict-align build) */
static uint32_t gz_le32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static uint16_t gz_le16(const uint8_t *p)
{
    return (uint16_t)(p[0] | (p[1] << 8));
}

/* RFC 1952: validate the gzip header, skip FEXTRA/FNAME/FCOMMENT/FHCRC and
 * return the deflate stream offset in hdr_end. Records g_dec_mtime and
 * g_dec_fname (bounded at 63 bytes) for the case 1 diagnostic. */
static int gz_parse_header(const uint8_t *gz, int gz_len, int *hdr_end)
{
    int off;

    /* minimal header guard: magic(2) CM(1) FLG(1) MTIME(4) XFL(1) OS(1);
     * also protects the member loop, which parses member 2+ headers here */
    if (gz_len < 10)
        return GZ_ERR_HEADER;
    if ((gz[0] != GZIP_MAGIC0) || (gz[1] != GZIP_MAGIC1) || (gz[2] != 8))
        return GZ_ERR_HEADER;
    if (gz[3] & 0xe0) /* reserved FLG bits must be zero */
        return GZ_ERR_HEADER;

    g_dec_mtime = gz_le32(gz + 4); /* Unix seconds, LE32 */

    off = 10; /* magic(2) CM(1) FLG(1) MTIME(4) XFL(1) OS(1) */
    if (gz[3] & 0x04) { /* FEXTRA */
        if (off + 2 > gz_len)
            return GZ_ERR_HEADER;
        off += 2 + gz_le16(gz + off);
    }
    if (gz[3] & 0x08) { /* FNAME: NUL-terminated original file name */
        int flen = 0;

        while ((off < gz_len) && gz[off]) {
            if (flen < (int)sizeof(g_dec_fname) - 1)
                g_dec_fname[flen] = (char)gz[off];
            flen++;
            off++;
        }
        if (flen < (int)sizeof(g_dec_fname))
            g_dec_fname[flen] = '\0';
        else
            g_dec_fname[sizeof(g_dec_fname) - 1] = '\0';
        off++; /* the NUL terminator */
    } else {
        g_dec_fname[0] = '\0'; /* FNAME flag clear: empty diagnostic string */
    }
    if (gz[3] & 0x10) { /* FCOMMENT */
        while ((off < gz_len) && gz[off])
            off++;
        off++;
    }
    if (gz[3] & 0x02) /* FHCRC */
        off += 2;
    if (off > gz_len - GZ_TRAILER_LEN)
        return GZ_ERR_HEADER;

    *hdr_end = off;
    return 0;
}

/* decompress-and-burn core, parameterized by burn: gzValidate runs it with
 * burn == false (zero flash operations, output overwritten by the burn
 * pass) and gzFlashProgram with burn == true (program-only - the caller
 * already erased). Both passes accumulate g_out_sum and set g_src_sum over
 * the exact file bytes at the stream end. Returns isize (> 0) or a negative
 * GZ_ERR_* code; never touches g_dec_flag. */
int gzDecompressBurn(char *dst, const char *gz_src, int gz_len, bool burn)
{
    const uint8_t *gz = (const uint8_t *)gz_src;
    uint32_t isize = 0, crc_exp = 0, crc = 0; /* inited for the out: diag */
    uint32_t src_off, src_remain, dst_off = 0;
    mz_uint buf_fill;
    int hdr_end, ret;
    mz_stream s;

    g_out_sum = 0;
    g_dec_files = 0;

    /* keep host parameter mistakes away from flash */
    if ((gz_len < 10 + GZ_TRAILER_LEN) || (gz_len > (int)sizeof(g_rwBuffer)))
        return GZ_ERR_PARAM;
    /* anchor on the buffer symbol, not a hardcoded PSRAM address; the lower
     * bound closes the underflow hole a stale base constant would pass */
    if ((uintptr_t)gz < (uintptr_t)g_rwBuffer)
        return GZ_ERR_PARAM;
    if ((uintptr_t)gz + (uint32_t)gz_len > (uintptr_t)g_rwBuffer + sizeof(g_rwBuffer))
        return GZ_ERR_PARAM;
    if ((uintptr_t)dst & (FLASH_SECTOR - 1))
        return GZ_ERR_PARAM;

    /* the trailer is NOT pre-read from gz + gz_len - 8/4: the host may pass
     * a length rounded up past the real file, so the tail window can hold
     * stale PSRAM bytes and yield a fake ISIZE. Both the trailer and
     * g_src_sum are taken from the stream end, where the exact file extent
     * is known. */

    ret = gz_parse_header(gz, gz_len, &hdr_end);
    if (ret)
        goto out;

    memset(&s, 0, sizeof(s));
    s.zalloc = gz_zalloc;
    s.zfree = gz_zfree;
    if (mz_inflateInit2(&s, -15) != MZ_OK) { /* raw deflate, no zlib wrapper */
        ret = GZ_ERR_ALLOC;
        goto out;
    }

    /* no erase in here: the caller erased round_up(isize, 4KB) up front, so
     * the two burn-guarded flashProgram sites below are the only flash
     * calls - and both short-circuit in the validate pass */

    /* feed the whole passed range, trailer included: miniz stops at the
     * deflate final block, so the trailer stays in s.next_in */
    src_off = (uint32_t)hdr_end;
    src_remain = (uint32_t)gz_len - (uint32_t)hdr_end;
    dst_off = 0;
    buf_fill = 0;
    crc = (uint32_t)mz_crc32(MZ_CRC32_INIT, NULL, 0);

    /* member loop: RFC 1952 permits concatenated members. A second member
     * rejects the whole input with GZ_ERR_MULTIMEMBER after all members are
     * counted, so per-member trailers are only checked for a single member */
    for (;;) {
        /* ---- inflate one member to its stream end ---- */
        for (;;) {
            mz_uint produced, n;

            /* feed input in 512KB chunks straight from PSRAM */
            if ((s.avail_in == 0) && (src_remain > 0)) {
                n = (src_remain > IN_CHUNK) ? IN_CHUNK : src_remain;
                s.next_in = gz + src_off;
                s.avail_in = n;
                src_off += n;
                src_remain -= n;
            }
            /* output accumulates until a full DEC_OUT_CHUNK block is ready,
             * so every burn but the tail is a whole block and the program
             * address stays sector aligned however miniz chunks its output */
            s.next_out = g_dec_out_buf + buf_fill;
            s.avail_out = DEC_OUT_CHUNK - buf_fill;
            ret = mz_inflate(&s,
                    ((s.avail_in == 0) && (src_remain == 0)) ? MZ_FINISH :
                    MZ_NO_FLUSH);
            produced = (mz_uint)(DEC_OUT_CHUNK - buf_fill) - s.avail_out;
            buf_fill += produced;
            if (buf_fill == DEC_OUT_CHUNK) {
                /* full block: the capacity guard runs here, before any
                 * program, because the trailer ISIZE is unknown until the
                 * stream ends. With dst == NULL it degenerates to a no-op -
                 * the authoritative rejection is gzFlashProgram's front
                 * check. */
                if (gz_past_flash_end((uintptr_t)dst, dst_off,
                                      DEC_OUT_CHUNK)) {
                    ret = GZ_ERR_LENGTH;
                    break;
                }
                crc = (uint32_t)mz_crc32(crc, g_dec_out_buf, DEC_OUT_CHUNK);
                g_out_sum += gz_sum_bytes(g_dec_out_buf, (int)DEC_OUT_CHUNK);
                if (burn && flashProgram(dst + dst_off, (char *)g_dec_out_buf,
                            (int)DEC_OUT_CHUNK) != 0) {
                    ret = GZ_ERR_DATA;
                    break;
                }
                dst_off += DEC_OUT_CHUNK;
                buf_fill = 0;
            }
            if (ret == MZ_STREAM_END) {
                if (buf_fill > 0) {
                    /* final tail block: already covered by the one-shot
                     * erase, and the deterministic burn reproduces the
                     * validated isize */
                    if (gz_past_flash_end((uintptr_t)dst, dst_off,
                                          buf_fill)) {
                        ret = GZ_ERR_LENGTH;
                        break;
                    }
                    crc = (uint32_t)mz_crc32(crc, g_dec_out_buf, buf_fill);
                    g_out_sum += gz_sum_bytes(g_dec_out_buf, (int)buf_fill);
                    if (burn && flashProgram(dst + dst_off,
                                (char *)g_dec_out_buf, (int)buf_fill) != 0) {
                        ret = GZ_ERR_DATA;
                        break;
                    }
                    dst_off += buf_fill;
                }
                break;
            }
            if (ret == MZ_BUF_ERROR) {
                /* output still pending in the 32KB dict: keep it buffered
                 * and retry; no progress means a truncated stream */
                if (produced == 0) {
                    ret = GZ_ERR_DATA;
                    break;
                }
                continue;
            }
            if (ret != MZ_OK) {
                ret = GZ_ERR_DATA;
                break;
            }
            /* no input-exhaustion guard needed: a MZ_NO_FLUSH call can
             * return MZ_OK with output still pending in the 32KB dict, and
             * the next MZ_FINISH call drains it to MZ_STREAM_END; a truly
             * truncated stream returns MZ_BUF_ERROR with produced == 0,
             * mapped to GZ_ERR_DATA above */
        }
        if (ret != MZ_STREAM_END)
            break; /* inflate error (truncated/corrupt/over-capacity): propagate */

        /* ---- this member's stream end: trailer, count, next member ---- */
        {
            uint8_t tr[GZ_TRAILER_LEN];
            uint32_t have, need;

            /* trailer read from the stream end: s.next_in sits on it, and
             * any host padding past the real file stays unconsumed */
            have = (uint32_t)s.avail_in;
            if (have > GZ_TRAILER_LEN)
                have = GZ_TRAILER_LEN;
            memcpy(tr, s.next_in, have);
            need = GZ_TRAILER_LEN - have;
            /* defensive top-up for a stream ending on a feed boundary; the
             * whole-range feed makes this unreachable */
            if ((need > 0) && ((uint32_t)src_off + need > (uint32_t)gz_len)) {
                ret = GZ_ERR_PARAM; /* trailer truncated by gz_len */
                break;
            }
            if (need > 0)
                memcpy(tr + have, gz + src_off, need);
            /* this member completed: stream end + trailer read */
            g_dec_files++;

            /* next-member probe: the 2 bytes after the trailer must not be
             * GZIP_MAGIC0/1, else concatenated gzip -> GZ_ERR_MULTIMEMBER.
             * Host padding (stale PSRAM past the real file) is tolerated -
             * only the exact magic fires. The validate pass catches it
             * before the flash is touched. */
            if ((uint32_t)s.avail_in > GZ_TRAILER_LEN + 1 &&
                    s.next_in[GZ_TRAILER_LEN] == GZIP_MAGIC0 &&
                    s.next_in[GZ_TRAILER_LEN + 1] == GZIP_MAGIC1) {
                uint32_t next_off, fed_end;
                int hdr2;

                /* parse the next member's header from the source (the fed
                 * window may end inside it), reset inflate, and continue -
                 * repositioning src_off too when the deflate start was not
                 * loaded yet */
                next_off = (uint32_t)(s.next_in - gz) + GZ_TRAILER_LEN;
                if (gz_parse_header(gz + next_off, gz_len - (int)next_off,
                            &hdr2) != 0) {
                    ret = GZ_ERR_HEADER;
                    break;
                }
                mz_inflateReset(&s);
                fed_end = (uint32_t)(s.next_in - gz) + (uint32_t)s.avail_in;
                next_off += (uint32_t)hdr2;
                s.next_in = gz + next_off;
                if (next_off < fed_end) {
                    s.avail_in = fed_end - next_off; /* bytes already loaded */
                } else {
                    /* deflate start not loaded yet: top-up begins there, and
                     * src_remain drops the jump delta to stay inside gz_len */
                    s.avail_in = 0;
                    src_off = next_off;
                    src_remain -= (next_off - fed_end);
                }
                continue; /* member loop: decompress the next member */
            }
            if (g_dec_files > 1) {
                /* multi-member input: reject before any trailer check - the
                 * burn refuses it anyway */
                ret = GZ_ERR_MULTIMEMBER;
                break;
            }
            /* single member: g_src_sum over header + stream + trailer only,
             * so host round_up padding stays out of the checksum */
            g_src_sum = gz_sum_bytes(gz,
                        (int)((const uint8_t *)s.next_in - gz) +
                        GZ_TRAILER_LEN);
            crc_exp = gz_le32(tr);
            isize = gz_le32(tr + 4);
            if (dst_off != isize)
                ret = GZ_ERR_LENGTH;
            else if (crc != crc_exp)
                ret = GZ_ERR_CRC;
            else
                ret = 0;
            break; /* member loop: done */
        }
    }
    mz_inflateEnd(&s);

out:
    /* failure-only diagnostic; success prints nothing */
    if (ret < 0)
        LOG_RAW("gz burn-pass=%d ret=%d gz_len=0x%x dst_off=0x%x "
                "isize=0x%x crc=0x%08x crc_exp=0x%08x members=%d\r\n",
                burn, ret, gz_len, dst_off, isize, crc, crc_exp,
                g_dec_files);
    return (ret == 0) ? (int)dst_off : ret;
}

/* validate-only pass for the case 1 gz dispatch: the full check chain with
 * zero flash operations and zero g_dec_flag interaction. On success the
 * proven isize lands in g_dec_isize (it drives gzFlashProgram's one-shot
 * erase) and 0 is returned; on failure the negative GZ_ERR_* passes
 * through. Capacity is dst-dependent, so gzFlashProgram checks it after
 * this pass and before the erase. */
int gzValidate(const char *gz_src, int gz_len)
{
    int ret = gzDecompressBurn(NULL, gz_src, gz_len, /*burn=*/false);

    if (ret >= 0) {
        g_dec_isize = ret; /* proven exact isize: precise erase + case 6 */
        return 0;
    }
    return ret;
}

/* gz burn, entered from main.c case 1 only after gzValidate passed: erases
 * dst once (round_up(isize, 4KB), isize proven in g_dec_isize), arms
 * g_dec_flag, burns in a single program-only gzDecompressBurn pass, and
 * re-records g_dec_isize. Any failure clears the flag. The flash readback
 * is verified by the host's standalone case 6 through g_dec_flag. */
int gzFlashProgram(char *dst, const char *gz_src, int gz_len)
{
    int ret, erase_len;

    /* dst must be sector aligned (flashErase's branch loop requires it), and
     * the erase range must come from a validated image */
    if ((uintptr_t)dst & (FLASH_SECTOR - 1)) {
        LOG_RAW("gzFlashProgram reject: dst=0x%x isize=%d\r\n", dst,
                g_dec_isize);
        g_dec_flag = false;
        return GZ_ERR_PARAM;
    }
    if (g_dec_isize <= 0) {
        LOG_RAW("gzFlashProgram reject: dst=0x%x isize=%d\r\n", dst,
                g_dec_isize);
        g_dec_flag = false;
        return GZ_ERR_PARAM;
    }
    /* capacity bound: runs after the flash-free validate pass and before the
     * erase, so an over-capacity image costs zero flash operations */
    if (gz_past_flash_end((uintptr_t)dst, 0, (uint32_t)g_dec_isize)) {
        LOG_RAW("gzFlashProgram reject: dst=0x%x isize=%d flash_end=0x%x\r\n",
                dst, g_dec_isize,
                (uint32_t)FLASH_BASE_ADDR + g_flash_size);
        g_dec_flag = false;
        return GZ_ERR_LENGTH;
    }
    /* one-shot precise erase, sector aligned by construction; over-erase is
     * at most one 4KB sector */
    erase_len = (g_dec_isize + (FLASH_SECTOR - 1)) & ~(FLASH_SECTOR - 1);
    if (flashErase(dst, erase_len) != 0) {
        LOG_RAW("gzFlashProgram erase fail: dst=0x%x len=0x%x\r\n",
                dst, erase_len);
        g_dec_flag = false;
        return GZ_ERR_ERASE;
    }

    g_dec_flag = true;
    ret = gzDecompressBurn(dst, gz_src, gz_len, /*burn=*/true);
    if (ret < 0) {
        g_dec_flag = false; /* burn failed: no dec mode leak into case 6 */
        return ret;
    }
    /* case 6 in dec mode must sum over isize, not the host-passed length.
     * Written only on success - on failure the flag is cleared. */
    g_dec_isize = ret;
    return 0;
}
#endif /* CONFIG_GZIP */
