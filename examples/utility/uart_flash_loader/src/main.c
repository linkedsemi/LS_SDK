/*
 * CMU610 EVB (LSQSH) bare-metal UART flash loader - main protocol loop.
 *
 * Single unified loader: one image handles raw, LZ4 and streaming zstd.
 * See ../README.md for the wire protocol, SRAM map and host-side flow.
 */
#include <string.h>

#include "platform.h"
#include "cpu.h"
#include "ls_msp_iwdg.h"
#include "ls_hal_qspiv2.h"
#include "ls_hal_cache.h"

#include "ufl_proto.h"
#include "ufl_uart.h"
#include "ufl_flash.h"
#include "ufl_zstd.h"

/* 128 KiB RX ring lives in ufl_uart.c; these two buffers complete the map.
 * The ring is sized for UFL_RX_WINDOW worst-case frames (see ufl_proto.h).
 * ufl_comp_buf (33 KiB) holds the worst DATA payload (LZ4 bound 32,912 B or
 * a 32 KiB zstd slice); ufl_out_buf holds one 64 KiB flash block, which is
 * the commit unit of BOTH codecs: zstd decodes whole 64 KiB blocks into it,
 * raw/LZ4 accumulate two 32 KiB chunks in it and commit the block when the
 * second half (or the tail) arrives.
 */
static uint8_t ufl_comp_buf[UFL_COMP_BUF_SIZE] __attribute__((aligned(8)));
/* +8 bytes: the HAL QSPI FIFO writer reads whole words past the data end */
static uint8_t ufl_out_buf[UFL_OUT_BUF_SIZE + 8u] __attribute__((aligned(8)));

/* Free running machine timer (ACLINT mtime low word, see lsqsh.dtsi mtimer,
 * UFL_MTIME_LOW in ufl_uart.h).  Only used to break out of a stalled/truncated
 * frame, so the tick rate does not have to be exact.  The count assumes mtime
 * runs at the 600 MHz DPLL clock set up by clk_flashx_init(): 3e8 ticks ~= 0.5 s.
 * If it actually runs slower (e.g. 24 MHz -> ~12.5 s) the host still breaks the
 * wait by retransmitting after its 10 s DATA_DONE timeout and the new bytes
 * refresh the stall timer, so this stays a liveness backstop. */
#define UFL_STALL_TICKS     300000000u

/* Boot banner prefix, printed once at the boot baud as soon as uart1 is up.
 * The flash geometry is appended dynamically (flash=<KiB>KiB jedec=<id>, or
 * flash=ERR when the probe failed): 90 bytes with the 32 MB part / 0x192085
 * (jedec=1646725), 71 bytes on flash=ERR, at most 98 with 32-bit decimals. */
static const char ufl_banner[] =
    "\r\nUFL loader v" UFL_LOADER_VERSION_STR " (zstd+lz4+raw)"
    " ready, uart1 " UFL_UART_BOOT_BAUD_STR " flash=";

static int ufl_flash_ok;
static int ufl_zstd_ok;              /* decoder workspace ready */
static int ufl_cache_ok;             /* core I/D cache enabled */

/* Minimal ASCII helpers for the status lines (no printf in the image); only
 * called from the protocol-safe command boundaries, never from the ISR. */
static void ufl_puts(const char *s)
{
    const uint8_t *p = (const uint8_t *)s;

    while (*p != 0u) {
        ufl_uart_putc(*p++);
    }
}

static void ufl_put_u32(uint32_t v)
{
    char buf[10];
    uint32_t n = 0;

    do {
        buf[n++] = (char)('0' + (v % 10u));
        v /= 10u;
    } while (v != 0u);
    while (n != 0u) {
        ufl_uart_putc((uint8_t)buf[--n]);
    }
}

static void ufl_put_hex32(uint32_t v)
{
    static const char hex[] = "0123456789abcdef";
    uint32_t shift;

    for (shift = 28u;; shift -= 4u) {
        ufl_uart_putc((uint8_t)hex[(v >> shift) & 0xFu]);
        if (shift == 0u) {
            break;
        }
    }
}

static const char *ufl_codec_name(uint32_t codec)
{
    if (codec == UFL_CODEC_RAW) {
        return "raw";
    }
    if (codec == UFL_CODEC_LZ4) {
        return "lz4";
    }
    return "zstd";
}

/* sysmap attributes (SYSMAP CFG bits, see core_rv32.h); same values the
 * Zephyr soc.c / board.c cache map uses */
#define UFL_SYSMAP_WEAK_ORDER      0u
#define UFL_SYSMAP_CACHEABLE_BUF   (SYSMAP_SYSMAPCFG_C_Msk | SYSMAP_SYSMAPCFG_B_Msk)
#define UFL_SYSMAP_STRONG_ORDER    SYSMAP_SYSMAPCFG_SO_Msk

/*
 * Turn the E906 core I/D caches on.  The reset state leaves MHCR.IE/DE clear
 * and the boot ROM's sysmap is not ours; without caches the SRAM-resident
 * zstd decoder only reaches ~1.3 MB/s (round-8 measured ~10 s of the 41 s
 * main image, i.e. ~500 cycles per decoded byte), while the Zephyr BMC
 * firmware runs the same core with I-cache + D-cache (write-back) enabled.
 * Only the loader's own SRAM (0x10000000..0x10140000) becomes cacheable;
 * everything else is strong order, so a speculative instruction fetch can
 * never enter an invalid cacheable region (the E906 errata deadlock needs
 * that plus an AMO instruction, and this loader has neither).  The flash
 * layer moves data through CPU FIFO loads/stores (no DMA) and the UART ISR
 * and main loop are the same core, so a write-back D-cache needs no
 * maintenance.
 *
 * Done in two steps so the boot-time flash init keeps running with the
 * caches off - the state every earlier round was validated in, and the
 * timing DELAY_US()/rom_delay() are calibrated for.  All session-time flash
 * waits are mtime-timed (ufl_flash.c), so they work with the caches on.
 */
static void ufl_cache_prep(void)
{
    uint32_t i;

    /* drop whatever the boot loader left, keeping any dirty data first */
    if (csi_dcache_is_enable()) {
        csi_dcache_clean_invalid();
    }
    csi_dcache_disable();
    csi_icache_disable();

    /* sysmap: [0] ..0x10000000 weak order, [1] SRAM cacheable+bufferable,
     * [2..7] everything above strong order (peripherals, mtime, gaps) */
    csi_sysmap_config_region(0, UFL_SRAM_BASE, UFL_SYSMAP_WEAK_ORDER);
    csi_sysmap_config_region(1, UFL_SRAM_BASE + UFL_SRAM_TOTAL,
                             UFL_SYSMAP_CACHEABLE_BUF);
    for (i = 2u; i < 8u; i++) {
        csi_sysmap_config_region(i, 0xFFFFFFFFu, UFL_SYSMAP_STRONG_ORDER);
    }
}

static void ufl_cache_enable(void)
{
    uint32_t mhcr;

    /* write-back + write-allocate + return stack / branch prediction: the
     * MHCR bits the Zephyr soc_early_init_hook() sequence sets */
    mhcr = __get_MHCR();
    mhcr |= CACHE_MHCR_WB_Msk | CACHE_MHCR_WA_Msk | CACHE_MHCR_RS_Msk |
            CACHE_MHCR_BPE_Msk | CACHE_MHCR_BTB_Msk;
    __set_MHCR(mhcr);

    csi_icache_enable();
    csi_dcache_enable();
    ufl_cache_ok = (csi_icache_is_enable() && csi_dcache_is_enable()) ? 1 : 0;
}

/* session state for the image currently being transferred */
static int ufl_sess_active;
static int ufl_sess_done;            /* END accepted for the last session */
static uint32_t ufl_sess_addr;       /* absolute flash address */
static uint32_t ufl_sess_raw_size;
static uint32_t ufl_sess_codec;
static uint32_t ufl_sess_chunk_raw;  /* raw/LZ4 chunk_raw or zstd chunk_comp */
static uint32_t ufl_sess_raw_crc;
static uint32_t ufl_sess_raw_off;    /* bytes COMMITTED to flash */
static uint32_t ufl_sess_crc;        /* running CRC32 of committed data */
static uint16_t ufl_sess_seq;        /* next expected DATA seq */

/* Deferred "UFL: baud <old> -> <new> (BRR <brr>)" line of a cross-rate
 * SET_BAUD.  The host only switches its own port (direct COM, termios,
 * RFC2217 SET-BAUDRATE) after it has read the SET_BAUD ACK, so a line sent
 * right after the loader's BRR change falls into that switch transient and
 * is dropped (or sampled at the wrong rate).  It is therefore remembered
 * here and printed after the first valid frame arrives at the new rate (and
 * that frame's response went out), i.e. when the host is provably there. */
static int ufl_baud_pending;
static uint32_t ufl_baud_old_rate;
static uint32_t ufl_baud_new_rate;
static uint32_t ufl_baud_new_brr;

static void ufl_reboot(void)
{
    disable_global_irq();
    /* same path as Zephyr SYS_REBOOT_COLD (soc_reboot.c) */
    REG_FIELD_WR(SEC_PMU->RST_SFT, SEC_PMU_RG_RST_FROM_SFT, 0x1);
    csi_core_reset();
    for (;;) {
    }
}

static void send_frame(uint8_t type, uint16_t seq, const uint8_t *payload,
                       uint32_t len)
{
    uint8_t hdr[UFL_HDR_SIZE];

    ufl_hdr_build(hdr, type, 0, seq, len, ufl_crc32_calc(payload, len));
    ufl_uart_write(hdr, UFL_HDR_SIZE);
    if (len) {
        ufl_uart_write(payload, len);
    }
}

static void send_status(uint8_t type, uint16_t seq, uint32_t status)
{
    uint8_t r[UFL_SIMPLE_RSP_LEN];

    ufl_put_le32(r, status);
    send_frame(type, seq, r, sizeof(r));
}

static void send_u32_pair(uint8_t type, uint16_t seq, uint32_t a, uint32_t b)
{
    uint8_t r[8];

    ufl_put_le32(r, a);
    ufl_put_le32(r + 4, b);
    send_frame(type, seq, r, sizeof(r));
}

static void handle_hello(uint16_t seq, const uint8_t *pl, uint32_t len)
{
    uint8_t r[UFL_HELLO_RSP_LEN];

    if ((len != UFL_HELLO_REQ_LEN) || (ufl_get_le32(pl) != UFL_MAGIC)) {
        send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
        return;
    }
    if (ufl_get_le16(pl + 4) != UFL_PROTO_VERSION) {
        send_status(UFL_R_ERR, seq, UFL_ERR_UNSUP);
        return;
    }
    memset(r, 0, sizeof(r));
    ufl_put_le32(r + 0, UFL_MAGIC);
    ufl_put_le16(r + 4, UFL_PROTO_VERSION);
    ufl_put_le16(r + 6, 0);
    ufl_put_le32(r + 8, ufl_flash_ok ? ufl_flash_size() : 0);
    /* unified loader: raw + LZ4 always, zstd when the decoder workspace came
     * up; the cache bit reports whether the core I/D cache is really on */
    ufl_put_le32(r + 12, UFL_CHUNK_RAW);
    ufl_put_le32(r + 16, UFL_ZSTD_CHUNK_COMP_MAX);
    ufl_put_le32(r + 20, UFL_CAP_RAW | UFL_CAP_LZ4 |
                         (ufl_zstd_ok ? UFL_CAP_ZSTD : 0u) |
                         (ufl_cache_ok ? UFL_CAP_CACHE : 0u) |
                         UFL_CAP_SET_BAUD);
    ufl_put_le32(r + 24, UFL_LOADER_VERSION);
    ufl_put_le32(r + 28, ufl_flash_ok ? ufl_flash_jedec() : 0);
    ufl_put_le32(r + 32, ufl_uart_rx_overruns());
    send_frame(UFL_R_HELLO, seq, r, sizeof(r));
}

static void handle_start(uint16_t seq, const uint8_t *pl, uint32_t len)
{
    uint32_t addr, raw_size, codec, chunk_raw, raw_crc;
    uint32_t status = UFL_OK;
    uint8_t r[UFL_START_RSP_LEN];

    if (len != UFL_START_REQ_LEN) {
        send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
        return;
    }
    addr = ufl_get_le32(pl + 0);
    raw_size = ufl_get_le32(pl + 4);
    codec = ufl_get_le32(pl + 8);
    chunk_raw = ufl_get_le32(pl + 12);
    raw_crc = ufl_get_le32(pl + 16);

    if (!ufl_flash_ok) {
        status = UFL_ERR_FLASH;
    } else if ((codec != UFL_CODEC_RAW) && (codec != UFL_CODEC_LZ4) &&
               (codec != UFL_CODEC_ZSTD)) {
        status = UFL_ERR_UNSUP;
    } else if ((codec == UFL_CODEC_ZSTD) && !ufl_zstd_ok) {
        /* decoder workspace failed its boot check: zstd not offered */
        status = UFL_ERR_UNSUP;
    } else if ((addr < UFL_FLASH_BASE) || (raw_size == 0u) ||
               ((addr - UFL_FLASH_BASE) > ufl_flash_size()) ||
               (raw_size > (ufl_flash_size() - (addr - UFL_FLASH_BASE))) ||
               /* the last chunk is erased rounded up to whole 64 KiB blocks,
                * so the padded end has to stay inside the flash too */
               (((raw_size + UFL_FLASH_BLOCK - 1u) & ~(UFL_FLASH_BLOCK - 1u)) >
                (ufl_flash_size() - (addr - UFL_FLASH_BASE)))) {
        status = UFL_ERR_RANGE;
    } else if (((addr - UFL_FLASH_BASE) % UFL_FLASH_BLOCK) != 0u) {
        status = UFL_ERR_ARG;
    } else if (codec == UFL_CODEC_ZSTD) {
        /* chunk_raw carries chunk_comp (compressed bytes per DATA frame): no
         * flash-block relation, capped at UFL_ZSTD_CHUNK_COMP_MAX so a DATA
         * frame stays inside the ring bound asserted in ufl_proto.h; the raw
         * CRC is unknown to the host for a zstd stream (END returns it), so
         * raw_crc32 must be 0 here */
        if ((chunk_raw == 0u) || (chunk_raw > UFL_ZSTD_CHUNK_COMP_MAX) ||
            (raw_crc != 0u)) {
            status = UFL_ERR_ARG;
        }
    } else if (chunk_raw != UFL_CHUNK_RAW) {
        /* raw/LZ4: fixed 32 KiB chunk_raw (divides the 64 KiB flash block and
         * fits the 33 KiB compressed buffer and the 128 KiB RX ring) */
        status = UFL_ERR_ARG;
    }

    if (status == UFL_OK) {
        ufl_sess_active = 1;
        ufl_sess_done = 0;
        ufl_sess_addr = addr;
        ufl_sess_raw_size = raw_size;
        ufl_sess_codec = codec;
        ufl_sess_chunk_raw = chunk_raw;
        ufl_sess_raw_crc = raw_crc;
        ufl_sess_raw_off = 0;
        ufl_sess_seq = 0;
        ufl_sess_crc = ufl_crc32_init();
        if (codec == UFL_CODEC_ZSTD) {
            ufl_zstd_reset();
        }
    }
    ufl_put_le32(r, status);
    ufl_put_le32(r + 4, (status == UFL_OK) ? chunk_raw : 0u);
    send_frame(UFL_R_START, seq, r, sizeof(r));
    if (status == UFL_OK) {
        ufl_puts("UFL: START 0x");
        ufl_put_hex32(addr);
        ufl_puts(" size=");
        ufl_put_u32(raw_size);
        ufl_puts(" codec=");
        ufl_puts(ufl_codec_name(codec));
        ufl_puts("\r\n");
    }
}

/*
 * Commit one flash block: data[0..len), 1 <= len <= UFL_FLASH_BLOCK, at the
 * session's current raw offset.  Erase the 64 KiB block, program 256 B
 * pages, then advance the running CRC and the raw offset.  Both codecs reach
 * here with raw_off 64 KiB aligned and len <= 64 KiB:
 *   - zstd: decoded output is committed in whole UFL_FLASH_BLOCK units (the
 *     tail < 64 KiB at END);
 *   - raw/LZ4: ufl_out_buf accumulates the two 32 KiB chunks of one block
 *     and the block is committed when the second half or the tail arrives.
 * The session only advances after the whole block burned cleanly: on a flash
 * error the block stays pending, raw_off/CRC/seq are unchanged and the host
 * resends the chunk.  The retry re-erases the same block (safe: the whole
 * block is still in ufl_out_buf / re-decoded) and reprograms it, so the
 * erase happens exactly once per committed block on the happy path and never
 * loses the first half of the block.
 */
static int ufl_flash_commit(const uint8_t *data, uint32_t len)
{
    uint32_t flash_off = (ufl_sess_addr - UFL_FLASH_BASE) + ufl_sess_raw_off;
    uint32_t blocks = (len + UFL_FLASH_BLOCK - 1u) / UFL_FLASH_BLOCK;
    uint32_t p;

    if ((len == 0u) || (len > UFL_OUT_BUF_SIZE)) {
        return -1;
    }
    /* raw_off advances in whole 64 KiB units, so every erase offset here is
     * block aligned and the padded end was range-checked in handle_start() */
    for (uint32_t b = 0; b < blocks; b++) {
        if (ufl_flash_erase_block(flash_off + b * UFL_FLASH_BLOCK) != 0) {
            return -1;
        }
    }
    for (p = 0; p < len; p += UFL_FLASH_PAGE) {
        uint32_t n = len - p;

        if (n > UFL_FLASH_PAGE) {
            n = UFL_FLASH_PAGE;
        }
        if (ufl_flash_program_page(flash_off + p, &data[p], n) != 0) {
            return -1;
        }
    }
    ufl_sess_crc = ufl_crc32_update(ufl_sess_crc, data, len);
    ufl_sess_raw_off += len;
    return 0;
}

/* zstd block commit callback (see ufl_zstd.h): returns 0 or non-zero */
static int ufl_zstd_commit(void *arg, const uint8_t *data, uint32_t len)
{
    (void)arg;
    return (ufl_flash_commit(data, len) == 0) ? 0 : -1;
}

static void handle_data(uint16_t seq, uint32_t comp_len)
{
    if (!ufl_sess_active) {
        send_status(UFL_R_ERR, seq, UFL_ERR_STATE);
        return;
    }
    if ((seq != ufl_sess_seq) || (comp_len == 0u)) {
        if ((uint16_t)(seq + 1u) <= ufl_sess_seq) {
            /* duplicate of an already completed chunk: re-acknowledge.  A
             * zstd frame has no fixed raw bytes per DATA chunk, so the zstd
             * path reports the committed raw offset instead of
             * seq * chunk_raw. */
            uint32_t done_off = (ufl_sess_codec == UFL_CODEC_ZSTD) ?
                ufl_sess_raw_off : (uint32_t)seq * ufl_sess_chunk_raw;
            send_u32_pair(UFL_R_DATA_DONE, seq, UFL_OK, done_off);
        } else {
            send_status(UFL_R_ERR, seq, UFL_ERR_SEQ);
        }
        return;
    }
    if (ufl_sess_codec == UFL_CODEC_ZSTD) {
        uint32_t st;

        if (comp_len > ufl_sess_chunk_raw) {
            send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
            return;
        }
        /* ACK before decoding: the decompress + block programming below can
         * take seconds, so the host must be free to keep the UART busy with
         * the next frames (window 3).  out_len is not known yet for a stream
         * slice: DATA_RX reports 0 for zstd. */
        send_u32_pair(UFL_R_DATA_RX, seq, UFL_OK, 0u);
        st = ufl_zstd_feed(ufl_comp_buf, comp_len, ufl_out_buf,
                           UFL_OUT_BUF_SIZE, ufl_sess_raw_size,
                           ufl_zstd_commit, (void *)0);
        if (st == UFL_ZSTD_OK) {
            ufl_sess_seq++;
            send_u32_pair(UFL_R_DATA_DONE, seq, UFL_OK, ufl_sess_raw_off);
        } else {
            /* the stream decoder and the flash are partially advanced, so
             * the session cannot be resumed at this chunk: invalidate it and
             * report the error; the host restarts the image with START */
            ufl_sess_active = 0;
            send_status(UFL_R_ERR, seq,
                        (st == UFL_ZSTD_ERR_FLASH) ? UFL_ERR_FLASH
                                                   : UFL_ERR_DECOMP);
            ufl_puts("UFL: aborted\r\n");
        }
    } else {
        /* raw/LZ4: independent 32 KiB chunks.  Chunk seq covers raw bytes
         * [seq*chunk_raw, ... + out_len) and lands at in_block inside the
         * block buffered in ufl_out_buf.  The block is committed when its
         * second half or the tail arrives. */
        uint32_t base_off = (uint32_t)seq * ufl_sess_chunk_raw;
        uint32_t in_block = base_off % UFL_FLASH_BLOCK;
        uint32_t out_len;
        uint32_t produced = 0;

        if (base_off >= ufl_sess_raw_size) {
            send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
            return;
        }
        out_len = ufl_sess_raw_size - base_off;
        if (out_len > ufl_sess_chunk_raw) {
            out_len = ufl_sess_chunk_raw;
        }
        /* chunk_raw divides the 64 KiB block and the chunks are chunk_raw
         * aligned, so a chunk never crosses a block boundary */
        if ((in_block + out_len) > UFL_FLASH_BLOCK) {
            send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
            return;
        }
        if (ufl_sess_codec == UFL_CODEC_LZ4) {
            if (comp_len > UFL_CHUNK_COMP_MAX) {
                send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
                return;
            }
            if ((ufl_lz4_decompress(ufl_comp_buf, comp_len,
                                    &ufl_out_buf[in_block], out_len,
                                    &produced) != 0) ||
                (produced != out_len)) {
                send_status(UFL_R_ERR, seq, UFL_ERR_DECOMP);
                return;
            }
        } else {
            if (comp_len != out_len) {
                send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
                return;
            }
            memcpy(&ufl_out_buf[in_block], ufl_comp_buf, out_len);
        }
        /* ACK before burning so the host can keep the UART busy with the
         * next chunk while this one is being erased/programmed */
        send_u32_pair(UFL_R_DATA_RX, seq, UFL_OK, out_len);
        if (((in_block + out_len) == UFL_FLASH_BLOCK) ||
            ((base_off + out_len) == ufl_sess_raw_size)) {
            uint32_t block_len = in_block + out_len;

            if (ufl_flash_commit(ufl_out_buf, block_len) != 0) {
                /* block stays pending: seq/raw_off/CRC not advanced, so the
                 * host resends this chunk; the other half is still buffered */
                send_u32_pair(UFL_R_DATA_DONE, seq, UFL_ERR_FLASH,
                              ufl_sess_raw_off);
                return;
            }
        }
        ufl_sess_seq++;
        send_u32_pair(UFL_R_DATA_DONE, seq, UFL_OK, base_off);
    }
}

static void handle_end(uint16_t seq, const uint8_t *pl, uint32_t len)
{
    uint32_t status = UFL_OK;
    uint32_t calc = 0;
    uint32_t raw_off = 0;
    uint32_t expected = 0;
    uint8_t r[UFL_END_RSP_LEN];

    (void)pl;
    if (len != 0u) {
        status = UFL_ERR_ARG;
    } else if (!ufl_sess_active && !ufl_sess_done) {
        status = UFL_ERR_STATE;
    } else if (ufl_sess_codec == UFL_CODEC_ZSTD) {
        /* finalise the stream: the single frame must have ended (last block
         * + XXH64 checksum accepted by the decoder), then flush the short
         * tail block (< 64 KiB) that the feed loop kept in ufl_out_buf.
         * expected is 0 (the host sends raw_crc32 = 0 for zstd and takes
         * calc_crc32 from this answer for VERIFY). */
        if (!ufl_zstd_frame_complete()) {
            status = UFL_ERR_DECOMP;
        } else {
            uint32_t st = ufl_zstd_finish(ufl_out_buf, UFL_OUT_BUF_SIZE,
                                          ufl_zstd_commit, (void *)0);

            if (st == UFL_ZSTD_ERR_FLASH) {
                status = UFL_ERR_FLASH;
            } else if (st != UFL_ZSTD_OK) {
                status = UFL_ERR_DECOMP;
            }
        }
        calc = ufl_crc32_final(ufl_sess_crc);
        raw_off = ufl_sess_raw_off;
        expected = ufl_sess_raw_crc;
        if ((status == UFL_OK) && (raw_off != ufl_sess_raw_size)) {
            status = UFL_ERR_CRC;
        }
        ufl_sess_active = 0;
        ufl_sess_done = 1;
    } else {
        /* raw/LZ4: the host knows the decoded CRC up front (START raw_crc32) */
        calc = ufl_crc32_final(ufl_sess_crc);
        raw_off = ufl_sess_raw_off;
        expected = ufl_sess_raw_crc;
        if ((ufl_sess_raw_off != ufl_sess_raw_size) ||
            (calc != ufl_sess_raw_crc)) {
            status = UFL_ERR_CRC;
        }
        /* the session result stays valid, so a retransmitted END after a lost
         * R_END frame is answered identically instead of ERR_STATE */
        ufl_sess_active = 0;
        ufl_sess_done = 1;
    }
    ufl_put_le32(r + 0, status);
    ufl_put_le32(r + 4, raw_off);
    ufl_put_le32(r + 8, calc);
    ufl_put_le32(r + 12, expected);
    send_frame(UFL_R_END, seq, r, sizeof(r));
    ufl_puts((status == UFL_OK) ? "UFL: END ok raw="
                                : "UFL: END FAIL raw=");
    ufl_put_u32(raw_off);
    ufl_puts(" crc32=");
    ufl_put_hex32(calc);
    ufl_puts("\r\n");
}

static void handle_verify(uint16_t seq, const uint8_t *pl, uint32_t len)
{
    uint32_t addr, size, exp_crc, total;
    uint32_t status = UFL_OK;
    uint32_t calc = 0;
    uint8_t r[UFL_VERIFY_RSP_LEN];

    if (len != UFL_VERIFY_REQ_LEN) {
        send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
        return;
    }
    addr = ufl_get_le32(pl + 0);
    size = ufl_get_le32(pl + 4);
    exp_crc = ufl_get_le32(pl + 8);
    total = size;

    if (!ufl_flash_ok) {
        status = UFL_ERR_FLASH;
    } else if ((addr < UFL_FLASH_BASE) ||
               ((addr - UFL_FLASH_BASE) > ufl_flash_size()) ||
               (size > (ufl_flash_size() - (addr - UFL_FLASH_BASE)))) {
        status = UFL_ERR_RANGE;
    }
    if (status == UFL_OK) {
        uint32_t off = addr - UFL_FLASH_BASE;
        uint32_t crc = ufl_crc32_init();

        /* The readback runs in 2 KiB STIG slices (ufl_flash_read), each one
         * masking interrupts for ~41 us < the 53 us UART FIFO fill time, so
         * arriving bytes are not lost.  Frames that arrive during the whole
         * VERIFY just pile up in the 128 KiB RX ring: the host must not send
         * the next image before it has seen VERIFY_RSP. */
        while (size) {
            uint32_t n = (size > UFL_OUT_BUF_SIZE) ? UFL_OUT_BUF_SIZE : size;

            ufl_flash_read(off, ufl_out_buf, n);
            crc = ufl_crc32_update(crc, ufl_out_buf, n);
            off += n;
            size -= n;
        }
        calc = ufl_crc32_final(crc);
        if (calc != exp_crc) {
            status = UFL_ERR_CRC;
        }
    }
    ufl_put_le32(r + 0, status);
    ufl_put_le32(r + 4, calc);
    ufl_put_le32(r + 8, total);
    send_frame(UFL_R_VERIFY, seq, r, sizeof(r));
    ufl_puts((status == UFL_OK) ? "UFL: VERIFY ok\r\n"
                                : "UFL: VERIFY FAIL\r\n");
}

static void ufl_baud_line_emit(uint32_t old_rate, uint32_t new_rate,
                               uint32_t brr)
{
    ufl_puts("UFL: baud ");
    ufl_put_u32(old_rate);
    ufl_puts(" -> ");
    ufl_put_u32(new_rate);
    ufl_puts(" (BRR ");
    ufl_put_u32(brr);
    ufl_puts(")\r\n");
}

/* Print the deferred SET_BAUD line once, at a protocol-safe boundary: after
 * the binary response of the first valid frame received at the new rate
 * (normally the host's HELLO), or before resetting on a REBOOT. */
static void ufl_print_baud_line(void)
{
    if (!ufl_baud_pending) {
        return;
    }
    ufl_baud_pending = 0;
    ufl_baud_line_emit(ufl_baud_old_rate, ufl_baud_new_rate,
                       ufl_baud_new_brr);
}

static void handle_reboot(uint16_t seq)
{
    send_status(UFL_R_REBOOT, seq, UFL_OK);
    /* a switch notice still pending goes out here too: REBOOT does not
     * return to the main loop, so it would otherwise never be printed */
    ufl_print_baud_line();
    ufl_puts("UFL: rebooting...\r\n");
    /* flush waits for the TX FIFO; the delay lets the host read the ACK and
     * the status line and lets the last byte leave the shift register before
     * the reset pulls the UART down */
    ufl_uart_flush();
    for (volatile uint32_t i = 0; i < 500000u; i++) {
    }
    ufl_reboot();
}

/* SET_BAUD (req: target_baud u32; rsp: status, actual_baud, brr): change the
 * uart1 rate at runtime.  The answer goes out at the CURRENT rate; only when
 * the rate was accepted is the UART switched, right after the ACK has fully
 * left the shift register (ufl_uart_tx_drain).  Refused (ERR_ARG/ERR_STATE)
 * leaves the UART untouched.  Not allowed while a transfer session is open,
 * so no in-flight DATA frame is ever dropped by the reconfiguration.
 *
 * A switch to a DIFFERENT rate does not print its status line here: right
 * after ufl_uart_set_baud() the host is still switching its own port (the
 * RFC2217 server drops bytes while it applies SET-BAUDRATE), so the line is
 * deferred to ufl_print_baud_line() after the first valid frame at the new
 * rate.  A same-rate SET_BAUD has no such transient and prints at once. */
static void handle_set_baud(uint16_t seq, const uint8_t *pl, uint32_t len)
{
    uint32_t target;
    uint32_t brr = 0;
    uint32_t actual = 0;
    uint32_t status = UFL_OK;
    uint8_t r[UFL_SET_BAUD_RSP_LEN];

    if (len != UFL_SET_BAUD_REQ_LEN) {
        send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
        return;
    }
    target = ufl_get_le32(pl);
    if (ufl_sess_active) {
        status = UFL_ERR_STATE;
    } else if (ufl_uart_baud_calc(target, &brr, &actual) != 0) {
        status = UFL_ERR_ARG;
    }
    if (status != UFL_OK) {
        brr = 0;
        actual = 0;
    }
    ufl_put_le32(r + 0, status);
    ufl_put_le32(r + 4, actual);
    ufl_put_le32(r + 8, brr);
    send_frame(UFL_R_SET_BAUD, seq, r, sizeof(r));
    if (status == UFL_OK) {
        uint32_t old_baud = ufl_uart_baud();

        /* a notice still pending from an earlier switch goes out now: this
         * frame arrived at the current rate, so the host is at that rate */
        ufl_print_baud_line();
        ufl_uart_tx_drain();
        ufl_uart_set_baud(brr, actual);
        if (actual == old_baud) {
            /* no rate change: no switch transient, print right away (the
             * ACK above was drained and the TX FIFO reset at the same rate) */
            ufl_baud_line_emit(old_baud, actual, brr);
        } else {
            ufl_baud_old_rate = old_baud;
            ufl_baud_new_rate = actual;
            ufl_baud_new_brr = brr;
            ufl_baud_pending = 1;
        }
    }
}

static void handle_ctrl(uint8_t type, uint16_t seq, const uint8_t *pl,
                        uint32_t len)
{
    switch (type) {
    case UFL_T_HELLO:
        handle_hello(seq, pl, len);
        break;
    case UFL_T_START:
        handle_start(seq, pl, len);
        break;
    case UFL_T_END:
        handle_end(seq, pl, len);
        break;
    case UFL_T_VERIFY:
        handle_verify(seq, pl, len);
        break;
    case UFL_T_REBOOT:
        handle_reboot(seq);
        break;
    case UFL_T_ABORT:
        ufl_sess_active = 0;
        ufl_sess_done = 0;
        send_status(UFL_R_ABORT, seq, UFL_OK);
        ufl_puts("UFL: aborted\r\n");
        break;
    case UFL_T_SET_BAUD:
        handle_set_baud(seq, pl, len);
        break;
    default:
        send_status(UFL_R_ERR, seq, UFL_ERR_UNSUP);
        break;
    }
}

/*
 * The boot ROM opens SEC_IWDG (0x400a1800, "SEC_IWDG Open, time : 32") and
 * never feeds it before jumping to any image, so an image that does not
 * touch the watchdog is reset ~64 s after it starts (32 x 32768 Hz load value
 * at the 16384 Hz the hardware really ticks at - the 32 kHz input clock is
 * divided by two, see the pmu_iwdg clock-frequency comment in the lsqsh_evb
 * overlay).  The loader must be able to wait for the host indefinitely (and
 * a full transfer alone takes 34-37 s), so switch SEC_IWDG off instead of
 * feeding it: feeding would have to cover every wait path (the idle HELLO
 * wait is unbounded) and the flash erase/program/verify loops.
 *
 * Disabling it cannot affect what runs after REBOOT: the boot ROM re-opens
 * SEC_IWDG on every reset, and the Zephyr image switches the ROM's instance
 * off the same way at boot (CONFIG_WDT_DISABLE_AT_BOOT -> wdt_iwdg_ls's
 * iwdt_ls_disable() writes IWDT_CTRL = 0) before arming the PMU watchdog
 * itself (watchdog_feed.c).  IWDT_CTRL bit0 = EN, bit1 = RST_EN.
 */
static void ufl_iwdg_disable(void)
{
    /* the boot ROM left the SEC_IWDG clock gate on; re-assert it (SET/CLR
     * command bits, same sequence as HAL_IWDG_MSP_Init(SEC_IWDG)) */
    SYSC_SEC_PER->PD_PER_CLKG0 = SYSC_SEC_PER_CLKG_SET_IWDT1_MASK;
    SEC_IWDG->IWDT_CTRL = 0u;
}

/* startup.c declares "void main(void)" in its own translation unit (no link
 * time type check) and the sibling SDK examples all use int main(); keep int
 * so -Wall does not emit -Wmain. */
int main(void)
{
    /* stop the boot ROM's SEC_IWDG before anything can take long */
    ufl_iwdg_disable();

    /* boot-time flash/clock init runs with interrupts masked, like the
     * t-head flash algorithm does (HAL operations chosen with MIE == 0) */
    disable_global_irq();
    /* flush/disable the caches and program the sysmap only: ufl_flash_init()
     * below keeps running with the caches off, like the uncached builds it
     * was validated in (its reset/deep-power-down waits are mtime-timed but
     * the SDK's DPLL settle delays are calibrated for the uncached core) */
    ufl_cache_prep();
    ufl_flash_ok = (ufl_flash_init() == 0) ? 1 : 0;
    /* flash init done: turn the caches on for the UART session (decode); the
     * session-time flash waits are mtime-timed (ufl_flash.c) */
    ufl_cache_enable();
    /* zstd decoder workspace is plain SRAM (.bss): init only validates that
     * the static workspace covers a windowLog 19 stream */
    ufl_zstd_ok = (ufl_zstd_init() == 0) ? 1 : 0;
    /* UART BRR depends on the 75 MHz PBUS4 configured by clk_flashx_init();
     * uart1 starts at the boot baud (115200) and SET_BAUD switches it later */
    ufl_uart_init();
    /* boot banner at 115200: version, codecs, boot baud and flash geometry */
    ufl_puts(ufl_banner);
    if (ufl_flash_ok) {
        ufl_put_u32(ufl_flash_size() >> 10);
        ufl_puts("KiB jedec=");
        ufl_put_u32(ufl_flash_jedec());
    } else {
        ufl_puts("ERR");
    }
    ufl_puts("\r\n");
    ufl_uart_flush();
    enable_global_irq();

    for (;;) {
        uint8_t hdr[UFL_HDR_SIZE];
        struct ufl_hdr h;
        uint32_t avail = ufl_uart_rx_avail();
        uint32_t total;

        if (avail < UFL_HDR_SIZE) {
            continue;
        }
        ufl_uart_rx_peek(hdr, UFL_HDR_SIZE);
        if (!ufl_hdr_parse(hdr, &h)) {
            ufl_uart_rx_drop(1);
            continue;
        }
        total = UFL_HDR_SIZE + h.len;
        if (avail < total) {
            /* wait for the rest of the frame; drop one byte and resync if the
             * stream stalls (truncated frame after a line glitch / overrun) */
            uint32_t last_avail = avail;
            uint32_t t0 = UFL_MTIME_LOW;

            while ((avail = ufl_uart_rx_avail()) < total) {
                uint32_t now = UFL_MTIME_LOW;

                if (avail != last_avail) {
                    last_avail = avail;
                    t0 = now;
                } else if ((uint32_t)(now - t0) > UFL_STALL_TICKS) {
                    ufl_uart_rx_drop(1);
                    break;
                }
            }
            if (avail < total) {
                continue;
            }
        }
        if (h.type == UFL_T_DATA) {
            uint32_t crc;

            ufl_uart_rx_drop(UFL_HDR_SIZE);
            crc = ufl_uart_rx_read_crc(ufl_comp_buf, h.len, ufl_crc32_init());
            if (ufl_crc32_final(crc) != h.pcrc) {
                send_status(UFL_R_ERR, h.seq, UFL_ERR_CRC);
                continue;
            }
            handle_data(h.seq, h.len);
        } else {
            uint8_t pl[64];

            if (h.len > sizeof(pl)) {
                ufl_uart_rx_drop(total);
                send_status(UFL_R_ERR, h.seq, UFL_ERR_ARG);
                continue;
            }
            ufl_uart_rx_drop(UFL_HDR_SIZE);
            ufl_uart_rx_read(pl, h.len);
            if (ufl_crc32_calc(pl, h.len) != h.pcrc) {
                send_status(UFL_R_ERR, h.seq, UFL_ERR_CRC);
                continue;
            }
            handle_ctrl(h.type, h.seq, pl, h.len);
            /* the first valid frame at a new rate proves the host switched
             * its port: print the deferred SET_BAUD line after its response.
             * A SET_BAUD frame itself must not print the notice it just
             * recorded (handle_set_baud needs the host to leave its old
             * rate first); REBOOT prints it inside handle_reboot, which
             * never returns here */
            if (h.type != UFL_T_SET_BAUD) {
                ufl_print_baud_line();
            }
        }
    }
}
