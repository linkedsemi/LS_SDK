/*
 * algo_globals.h - shared externs for the flash algorithm protocol globals,
 * decompression state and data buffer (t-head flash_prog). The definitions
 * stay in their original files.
 *
 * Build selection is a tri-state (scons compress=): CONFIG_GZIP,
 * CONFIG_ZSTD_W19, or neither (raw-only). At most one macro per build.
 */
#ifndef __ALGO_GLOBALS_H__
#define __ALGO_GLOBALS_H__

#include <stdint.h>
#include <stdbool.h>
#include "FlashOS.h" /* G_RWBUFFER_SIZE (8MB under QSH) */

/* ---- shared constants (single home; arch-review B1) ---- */
/* decompressed output chunk: g_dec_out_buf (defined in main.c) is exactly
 * this size. Per-backend by RAM budget: zstd is at 98.46% already (its
 * 964,352B workspace leaves 256KB), gzip has no workspace so it fills the
 * rest with 1MB (~89% total). Both are page and sector aligned. */
#if defined(CONFIG_ZSTD_W19)
#define DEC_OUT_CHUNK (256 * 1024)  /* zstd: RAM ~98% full, 256KB ceiling */
#elif defined(CONFIG_GZIP)
#define DEC_OUT_CHUNK (1024 * 1024) /* gzip: fill spare RAM, 15 blocks/15MB */
#else  /* raw-only build (default): no decompressor compiled - g_dec_out_buf
        * is omitted, the value is unused */
#define DEC_OUT_CHUNK (1024 * 1024)
#endif
/* decompressed size bound, both backends: capacity-driven (FLASH_BASE_ADDR +
 * g_flash_size), pre-erase and in-loop guards share it */
/* compressed input feed chunk straight from PSRAM per iteration (zero copy).
 * Larger than DEC_OUT_CHUNK in the zstd build only; correctness is
 * chunk-size independent - blocks burn at full-buffer boundaries or tail. */
#define IN_CHUNK (512 * 1024)

/* ---- format magic numbers (single home; arch-review B2) ---- */
/* gzip: RFC 1952 ID1/ID2 - byte magic 0x1f 0x8b */
#define GZIP_MAGIC0 0x1f
#define GZIP_MAGIC1 0x8b
/* zstd: 4-byte frame magic, LE word 0x28b52ffd = bytes 0x28 0xb5 0x2f
 * 0xfd; byte-wise compare on purpose (strict-align build) */
#define ZSTD_MAGIC0 0x28
#define ZSTD_MAGIC1 0xb5
#define ZSTD_MAGIC2 0x2f
#define ZSTD_MAGIC3 0xfd

/* ---- protocol globals (defined in main.c) ---- */
extern int g_error;
extern int g_func;
extern int g_length;
extern int g_checksum;
extern int g_dstAddress;
extern unsigned int g_flashID;
extern uint32_t g_flash_size; /* jedec capacity in bytes (driver.c flashInit) */

/* ---- shared dec dual-mode verify state (defined in main.c) ---- */
extern bool g_dec_flag;
extern int g_src_sum;
extern int g_out_sum;
extern int g_dec_isize;
#if defined(CONFIG_GZIP) || defined(CONFIG_ZSTD_W19)
extern uint8_t g_dec_out_buf[DEC_OUT_CHUNK]; /* omitted in the raw-only build */
#endif
#if defined(CONFIG_GZIP)
extern int g_dec_files;      /* gzip members fully decompressed in this run */
extern uint32_t g_dec_mtime; /* header mtime, Unix seconds (LE32 at 4) */
extern char g_dec_fname[64]; /* header FNAME, NUL-terminated */
#endif

/* ---- data buffer (defined in main.c, PSRAM.noinit.g_rwBuffer section) ---- */
extern volatile int g_rwBuffer[G_RWBUFFER_SIZE / sizeof(int)];

#endif /* __ALGO_GLOBALS_H__ */
