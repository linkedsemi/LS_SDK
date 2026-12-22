/*
 * Streaming zstd decoder adapter for the unified UART flash loader.
 *
 * The host sends ONE zstd frame sliced into fixed-size DATA payloads; this
 * module feeds the slices through ZSTD_decompressStream() and hands decoded
 * output to the flash layer as 64 KiB blocks (UFL_FLASH_BLOCK), keeping the
 * tail of the stream for ufl_zstd_finish().
 *
 * No SDK dependencies beyond the callback: the file also compiles with a host
 * compiler for the streaming self test (tests/zstd_adapter_test.c).
 */
#ifndef UFL_ZSTD_H_
#define UFL_ZSTD_H_

#include "ufl_proto.h"

/* return codes */
#define UFL_ZSTD_OK          0
#define UFL_ZSTD_ERR_DECOMP  1  /* corrupt stream / window / XXH64 mismatch */
#define UFL_ZSTD_ERR_TRAIL   2  /* bytes after the end of the single frame */
#define UFL_ZSTD_ERR_FLASH   3  /* commit callback failed */
#define UFL_ZSTD_ERR_LIMIT   4  /* decoded output would exceed raw_size */
#define UFL_ZSTD_ERR_INIT    5  /* decoder not initialised */

/* Commit callback: write `len` decoded bytes (a full UFL_FLASH_BLOCK from the
 * feed loop, or the short tail at finish) to flash and account for them
 * (running CRC, raw offset).  Returns 0 on success, non-zero on flash error. */
typedef int (*ufl_zstd_commit_fn)(void *arg, const uint8_t *data, uint32_t len);

/* Static decoder workspace validation (964,352 B SRAM .bss); 0 on success. */
int ufl_zstd_init(void);
/* Re-arm the decoder for a new image (called on START). */
void ufl_zstd_reset(void);
/* Stream one compressed DATA payload.  `out` must hold at least
 * UFL_FLASH_BLOCK bytes (ufl_out_buf).  `raw_size` bounds the total decoded
 * size (START raw_size = frame contentSize). */
int ufl_zstd_feed(const uint8_t *src, uint32_t len, uint8_t *out,
                  uint32_t out_cap, uint32_t raw_size,
                  ufl_zstd_commit_fn commit, void *arg);
/* Flush the last (< UFL_FLASH_BLOCK) decoded block.  Only call after the
 * frame completed (ufl_zstd_frame_complete()); see handle_end(). */
int ufl_zstd_finish(uint8_t *out, uint32_t out_cap,
                    ufl_zstd_commit_fn commit, void *arg);
/* 1 once the single frame ended (last block + checksum accepted). */
int ufl_zstd_frame_complete(void);

#endif /* UFL_ZSTD_H_ */
