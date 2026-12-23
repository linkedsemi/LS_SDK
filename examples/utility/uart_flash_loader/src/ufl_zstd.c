/*
 * Streaming zstd decoder adapter (see ufl_zstd.h).
 *
 * Decoder build options come from SConstruct: ZSTD_DECODER_INTERNAL_BUFFER=
 * 16384 and ZSTD_DISABLE_ASM (same as the t-head_compress zstd backend).  The
 * frame checksum is validated by the library itself: validateChecksum is set
 * from fParams.checksumFlag and the default forceIgnoreChecksum is
 * ZSTD_d_validateChecksum, so a frame compressed with --check returns
 * ZSTD_error_checksum_wrong from ZSTD_decompressStream() on mismatch.
 *
 * The static workspace needed for windowLog 19 is 964,232 B (DCtx 46,664 +
 * 128 KiB inBuff + 768 KiB outBuff holding the 512 KiB window + 2 blocks).
 * It lives in SRAM (.bss) like the proven t-head_compress flash algorithm:
 * a PSRAM workspace (round-7) decoded main+rofs at only ~0.8 MB/s (~14.6 s)
 * because the 512 KiB window spills the core/APP cache on every block, while
 * SRAM keeps the decoder at CPU speed (~1-2 s for 13.6 MB).  The unified
 * build sizes the other buffers (32 KiB raw/LZ4 chunks, 33 KiB compressed
 * input, 64 KiB output block, 128 KiB ring) to make room (ufl_proto.h).
 */
#include <stddef.h>
#include <string.h>

#define ZSTD_STATIC_LINKING_ONLY
#include "zstd.h"

#include "ufl_zstd.h"

/* 8-aligned: ZSTD_initStaticDStream requires (workspace & 7) == 0.
 * The host self test compiles this file with UFL_ZSTD_HOST_TEST: a 64-bit
 * ZSTD_DCtx is 160 B larger than the rv32 one, which does not fit the
 * 964,352 B workspace the loader links, so the host build adds a little
 * slack (never defined in the firmware build). */
#ifdef UFL_ZSTD_HOST_TEST
#define UFL_ZSTD_WS_ALLOC (UFL_ZSTD_WORKSPACE_SIZE + 4096u)
#else
#define UFL_ZSTD_WS_ALLOC UFL_ZSTD_WORKSPACE_SIZE
#endif
static uint8_t ufl_zstd_ws[UFL_ZSTD_WS_ALLOC] __attribute__((aligned(8)));
_Static_assert(sizeof(ufl_zstd_ws) >= UFL_ZSTD_WORKSPACE_SIZE,
               "zstd workspace array too small");

static ZSTD_DStream *ufl_zstd_ds;
static uint32_t ufl_zstd_fill;       /* decoded bytes held in the out buffer */
static uint32_t ufl_zstd_produced;   /* decoded bytes committed this session */
static int ufl_zstd_done;            /* frame end seen (ret == 0) */
static int ufl_zstd_failed;          /* decoder unusable for this session */

int ufl_zstd_init(void)
{
    /* runtime check that the static workspace covers a windowLog 19 stream,
     * then a write/read smoke test at both ends of the SRAM workspace */
    if (ZSTD_estimateDStreamSize(UFL_ZSTD_WINDOW_SIZE) >
        sizeof(ufl_zstd_ws)) {
        return -1;
    }
    ufl_zstd_ws[0] = 0x5Au;
    ufl_zstd_ws[sizeof(ufl_zstd_ws) - 1u] = 0xA5u;
    if ((ufl_zstd_ws[0] != 0x5Au) ||
        (ufl_zstd_ws[sizeof(ufl_zstd_ws) - 1u] != 0xA5u)) {
        return -1;
    }
    ufl_zstd_reset();
    return ufl_zstd_failed ? -1 : 0;
}

void ufl_zstd_reset(void)
{
    ufl_zstd_fill = 0;
    ufl_zstd_produced = 0;
    ufl_zstd_done = 0;
    ufl_zstd_failed = 0;
    /* re-instantiate the static context per session: inBuffSize/outBuffSize
     * start at 0 and grow to the frame's window, so the "oversized workspace"
     * shrink path is never taken on the static buffer */
    ufl_zstd_ds = ZSTD_initStaticDStream(ufl_zstd_ws, sizeof(ufl_zstd_ws));
    if ((ufl_zstd_ds == NULL) ||
        ZSTD_isError(ZSTD_initDStream(ufl_zstd_ds)) ||
        ZSTD_isError(ZSTD_DCtx_setParameter(ufl_zstd_ds, ZSTD_d_windowLogMax,
                                            (int)UFL_ZSTD_WINDOW_LOG))) {
        ufl_zstd_ds = NULL;
        ufl_zstd_failed = 1;
    }
}

int ufl_zstd_feed(const uint8_t *src, uint32_t len, uint8_t *out,
                  uint32_t out_cap, uint32_t raw_size,
                  ufl_zstd_commit_fn commit, void *arg)
{
    ZSTD_inBuffer in;

    if ((ufl_zstd_ds == NULL) || (ufl_zstd_failed) || (src == NULL) ||
        (out == NULL) || (commit == NULL) || (out_cap < UFL_FLASH_BLOCK)) {
        return UFL_ZSTD_ERR_INIT;
    }
    if (len == 0u) {
        return UFL_ZSTD_ERR_DECOMP;
    }
    if (ufl_zstd_done) {
        return UFL_ZSTD_ERR_TRAIL;      /* second frame / bytes after the end */
    }
    in.src = src;
    in.size = len;
    in.pos = 0;
    for (;;) {
        ZSTD_outBuffer ob;
        size_t ret;
        uint32_t cap = UFL_FLASH_BLOCK - ufl_zstd_fill;

        ob.dst = out + ufl_zstd_fill;
        ob.size = cap;
        ob.pos = 0;
        ret = ZSTD_decompressStream(ufl_zstd_ds, &ob, &in);
        ufl_zstd_fill += (uint32_t)ob.pos;
        if (ZSTD_isError(ret)) {
            /* includes checksum_wrong (XXH64 of the decoded data) and
             * frameParameter_windowTooLarge (window > 512 KiB) */
            return UFL_ZSTD_ERR_DECOMP;
        }
        if ((ufl_zstd_produced + ufl_zstd_fill) > raw_size) {
            return UFL_ZSTD_ERR_LIMIT;
        }
        if (ufl_zstd_fill == UFL_FLASH_BLOCK) {
            if (commit(arg, out, UFL_FLASH_BLOCK) != 0) {
                return UFL_ZSTD_ERR_FLASH;
            }
            ufl_zstd_produced += UFL_FLASH_BLOCK;
            ufl_zstd_fill = 0;
        }
        if (ret == 0u) {
            /* frame complete: contentSize + XXH64 already validated by the
             * library and all output flushed into `out` */
            ufl_zstd_done = 1;
            if (in.pos < in.size) {
                return UFL_ZSTD_ERR_TRAIL;
            }
            break;
        }
        if (in.pos < in.size) {
            continue;                   /* more compressed input in this frame */
        }
        if (ob.pos > 0u) {
            continue;                   /* drain the library's internal outBuf */
        }
        break;                          /* need the next DATA frame */
    }
    return UFL_ZSTD_OK;
}

int ufl_zstd_finish(uint8_t *out, uint32_t out_cap,
                    ufl_zstd_commit_fn commit, void *arg)
{
    if ((ufl_zstd_ds == NULL) || (ufl_zstd_failed) || (out == NULL) ||
        (commit == NULL) || (out_cap < UFL_FLASH_BLOCK)) {
        return UFL_ZSTD_ERR_INIT;
    }
    if (ufl_zstd_fill > 0u) {
        if (commit(arg, out, ufl_zstd_fill) != 0) {
            return UFL_ZSTD_ERR_FLASH;
        }
        ufl_zstd_produced += ufl_zstd_fill;
        ufl_zstd_fill = 0;
    }
    return UFL_ZSTD_OK;
}

int ufl_zstd_frame_complete(void)
{
    return ufl_zstd_done;
}
