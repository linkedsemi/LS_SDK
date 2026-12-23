/*
 * uart_flash_loader project (CMU610 EVB / LSQSH, bare-metal).
 *
 * Pure protocol definitions shared by the loader and host-side unit tests.
 * No SDK dependencies: this file must also compile with a host compiler.
 *
 * Wire format (all integers little-endian):
 *
 *   +0  u32 sync   0x5A5AA5A5 (bytes A5 A5 5A 5A)
 *   +4  u8  type
 *   +5  u8  flags  (must be 0)
 *   +6  u16 seq
 *   +8  u32 len    payload length, 0..UFL_MAX_PAYLOAD
 *   +12 u32 hcrc   CRC32 over bytes [4..11] (type, flags, seq, len)
 *   +16 u32 pcrc   CRC32 over payload[0..len)
 *   +20 u8  payload[len]
 */
#ifndef UFL_PROTO_H_
#define UFL_PROTO_H_

#include <stdint.h>

#define UFL_PROTO_VERSION   1u

/* Loader image version reported in HELLO.loader_ver and the boot banner.
 * 1.0.10: same wire protocol, caps and unified raw + LZ4 + zstd image as
 * 1.0.9.  Only the "UFL: baud <old> -> <new> (BRR <brr>)" status line of a
 * cross-rate SET_BAUD moves: it is no longer printed right after the switch
 * (where the host / RFC2217 server is still changing its own port rate and
 * drops it) but after the first valid frame received at the new rate, once
 * that frame's response has been sent.  Same-rate SET_BAUD still prints it
 * immediately (no switch transient).
 * 1.0.9: same wire protocol and unified raw + LZ4 + zstd image as 1.0.8, plus
 * short ASCII status lines at protocol-safe boundaries (boot banner with
 * flash geometry, SET_BAUD switch, START/END/VERIFY/REBOOT/ABORT).  The host
 * parser skips non-frame bytes and resyncs on A5 A5 5A 5A, so binary frames,
 * CRCs, state machine and timing are unchanged.
 * 1.0.8: single unified loader - raw + LZ4 + zstd in ONE image.  The 964,352 B
 * zstd decoder workspace, a 128 KiB RX ring, a 33 KiB compressed buffer and
 * the 64 KiB output block share the SRAM below the stack; raw/LZ4 use 32 KiB
 * chunks accumulated into whole 64 KiB flash blocks, zstd streams 32 KiB
 * compressed slices as before.  The separate codec=lz4 / codec=zstd images
 * of 1.0.7 and earlier no longer exist. */
#define UFL_LOADER_VERSION      0x0001000Au
#define UFL_LOADER_VERSION_STR  "0x0001000A"

/* SBL-integrated UART4 recovery service.  It uses the same wire framing and
 * raw/LZ4 transfer commands, with additional slot-aware commands. */
#define UFL_SBL_LOADER_VERSION      0x00020004u
#define UFL_SBL_LOADER_VERSION_STR  "0x00020004"

/* ASCII "UFL1" on the wire -> 0x314C4655 little-endian */
#define UFL_MAGIC           0x314C4655u
/* bytes on the wire: A5 A5 5A 5A */
#define UFL_FRAME_SYNC      0x5A5AA5A5u

#define UFL_HDR_SIZE        20u
#define UFL_HDR_SYNC_OFS    0u
#define UFL_HDR_TYPE_OFS    4u
#define UFL_HDR_FLAGS_OFS   5u
#define UFL_HDR_SEQ_OFS     6u   /* u16 seq */
#define UFL_HDR_LEN_OFS     8u
#define UFL_HDR_HCRC_OFS    12u
#define UFL_HDR_PCRC_OFS    16u
#define UFL_HCRC_LEN        8u   /* bytes [type .. len] */

/* flash geometry (QSPI NOR, offsets are relative to UFL_FLASH_BASE) */
#define UFL_FLASH_BASE      0x08000000u
#define UFL_FLASH_PAGE      256u
#define UFL_FLASH_SECTOR    4096u
#define UFL_FLASH_BLOCK     65536u

/*
 * Unified chunk geometry (must match the host tool, see ufl_proto.py).
 *
 * raw/LZ4: chunk_raw = 32 KiB (UFL_CHUNK_RAW).  It divides the 64 KiB erase
 *   block, so the session accumulates two chunks in ufl_out_buf and commits
 *   one whole 64 KiB block (erase once) when the second half - or the tail -
 *   arrives.  One LZ4 block per chunk; the worst compressed size is
 *   LZ4_compressBound(32768) = 32,912 B (UFL_CHUNK_COMP_MAX).
 * zstd: the DATA payloads are consecutive slices of ONE frame, chunk_comp =
 *   1..UFL_ZSTD_CHUNK_COMP_MAX (32 KiB).
 * The compressed input buffer (33 KiB) holds the worst DATA payload of both
 * codecs and the 128 KiB RX ring holds UFL_RX_WINDOW (3) worst-case frames.
 */
#define UFL_CHUNK_RAW       32768u
#define UFL_LZ4_BOUND(n)    ((n) + ((n) / 255u) + 16u)
#define UFL_CHUNK_COMP_MAX  UFL_LZ4_BOUND(UFL_CHUNK_RAW) /* 32912 */
#define UFL_ZSTD_CHUNK_COMP_MAX   32768u
#define UFL_COMP_BUF_SIZE         33792u   /* 33 KiB */
#define UFL_OUT_BUF_SIZE          65536u   /* one 64 KiB flash block */
#define UFL_RING_SIZE             131072u  /* 128 KiB, power of 2 */
#define UFL_MAX_PAYLOAD     UFL_COMP_BUF_SIZE
#define UFL_RING_MASK       (UFL_RING_SIZE - 1u)

/*
 * zstd streaming codec (UFL_CODEC_ZSTD).
 *
 * The DATA payloads are consecutive slices of ONE zstd frame, not independent
 * chunks.  START semantics for this codec:
 *   raw_size   = zstd frame contentSize (the decoded image size)
 *   chunk_raw  = chunk_comp: max compressed bytes carried by one DATA frame
 *                (host default 32 KiB; 1..UFL_ZSTD_CHUNK_COMP_MAX, no 64 KiB
 *                alignment requirement - it never reaches the flash layer)
 *   raw_crc32  = must be 0: the host cannot know the decoded CRC up front;
 *                END returns the CRC it computed over the decoded stream
 * END additionally requires the single frame to be complete (last block +
 * XXH64 checksum verified by the decoder) and the decoded size to equal
 * raw_size.  The decoder window is capped at windowLog 19 (512 KiB).
 *
 * Memory: the static decoder workspace for windowLog 19 is 964,232 B
 * (ZSTD_DCtx 46,664 + 128 KiB inBuff + 768 KiB outBuff; reserve 964,352 B).
 * It lives in SRAM (.bss, ufl_zstd.c) - a PSRAM workspace decoded at only
 * ~0.8 MB/s through the small APP cache and cost ~14.6 s for main+rofs.
 */
#define UFL_ZSTD_WINDOW_LOG       19u
#define UFL_ZSTD_WINDOW_SIZE      (1u << UFL_ZSTD_WINDOW_LOG)
/* ZSTD_DStream workspace for window 512 KiB (rv32, ZSTD_DECODER_INTERNAL_
 * BUFFER=16384): DCtx 46,664 + 128 KiB inBuff + 768 KiB outBuff (window +
 * 2 blocks + wildcopy) = 964,232 B, 120 B margin.  Checked at boot by
 * ufl_zstd_init(). */
#define UFL_ZSTD_WORKSPACE_SIZE   964352u

/* Host flow-control window: how many DATA chunks the host may have in flight
 * (sent, no DATA_DONE seen yet).  The loader does not enforce it - the host
 * is the flow-control master - but the RX ring is sized for it. */
#define UFL_RX_WINDOW       3u
/* worst-case DATA frame on the wire: 20-byte header + a full comp buffer */
#define UFL_FRAME_MAX       (UFL_HDR_SIZE + UFL_COMP_BUF_SIZE)

_Static_assert(UFL_RING_SIZE >= (UFL_RX_WINDOW * UFL_FRAME_MAX),
               "UFL_RING_SIZE too small for UFL_RX_WINDOW frames");
_Static_assert(UFL_FRAME_MAX >= (UFL_HDR_SIZE + UFL_ZSTD_CHUNK_COMP_MAX),
               "UFL_FRAME_MAX must cover a zstd DATA frame");
_Static_assert(UFL_COMP_BUF_SIZE >= UFL_CHUNK_COMP_MAX,
               "comp buffer must hold the worst-case LZ4 chunk");
_Static_assert(UFL_COMP_BUF_SIZE >= UFL_ZSTD_CHUNK_COMP_MAX,
               "comp buffer must hold a zstd DATA slice");
_Static_assert((UFL_CHUNK_RAW > 0u) && (UFL_CHUNK_RAW <= UFL_FLASH_BLOCK) &&
               ((UFL_FLASH_BLOCK % UFL_CHUNK_RAW) == 0u),
               "chunk_raw must divide the 64 KiB flash block");
_Static_assert(UFL_OUT_BUF_SIZE >= UFL_FLASH_BLOCK,
               "out buffer must hold one 64 KiB flash block");

/*
 * SRAM map of the unified build (link_script_qsh_loader.txt): RAM
 * 0x10000000..0x10140000 (1.25 MiB total); the top 8 KiB is the stack, so
 * UFL_SRAM_SIZE (1,302,528 B) is available for text+data+bss.
 * ufl_cache_prep()/ufl_cache_enable() mark exactly
 * UFL_SRAM_BASE..UFL_SRAM_BASE+UFL_SRAM_TOTAL cacheable in the core sysmap,
 * the rest strong order.  The link fails when text+data+bss overflow it; this
 * pins the static side of the budget against accidental growth:
 *
 *   zstd decoder workspace (ufl_zstd_ws)   964,352
 *   RX ring (ufl_rx_ring)                  131,072
 *   compressed buffer (ufl_comp_buf)        33,792
 *   output buffer (ufl_out_buf) + 8             65,544
 *   state + drivers (UFL_STATE_BUDGET)           2,048
 *   text + rodata + data (UFL_TEXT_BUDGET)      73,728  (measured ~70.5 KiB)
 *   ----------------------------------------------------------------
 *   total                                  1,270,536 of 1,302,528 (31,992 free)
 *
 * Check this assert before adding any code: only ~31 KiB of SRAM is free.
 */
#define UFL_SRAM_BASE        0x10000000u
#define UFL_SRAM_TOTAL       0x140000u
#define UFL_SRAM_SIZE         (UFL_SRAM_TOTAL - 8192u)
#define UFL_TEXT_BUDGET      73728u
#define UFL_STATE_BUDGET     2048u
_Static_assert(UFL_SRAM_SIZE == (0x140000u - 8192u),
               "UFL_SRAM_SIZE must match the link script");
_Static_assert((UFL_ZSTD_WORKSPACE_SIZE + UFL_RING_SIZE + UFL_COMP_BUF_SIZE +
                UFL_OUT_BUF_SIZE + 8u + UFL_STATE_BUDGET +
                UFL_TEXT_BUDGET) <= UFL_SRAM_SIZE,
               "unified loader exceeds the SRAM below STACK");

/* request types (host -> loader) */
#define UFL_T_HELLO         0x01u
#define UFL_T_START         0x02u
#define UFL_T_DATA          0x03u
#define UFL_T_END           0x04u
#define UFL_T_VERIFY        0x05u
#define UFL_T_REBOOT        0x06u
#define UFL_T_ABORT         0x07u
#define UFL_T_SET_BAUD      0x08u
#define UFL_T_TARGET        0x09u
#define UFL_T_COMMIT        0x0Au
#define UFL_T_LAYOUT        0x0Bu

/* response types (loader -> host).  These are NOT "request type | 0x80":
 * DATA has two answers (RX ack and burn done) and END/ABORT use 0x86/0x89
 * to stay clear of the other codes, so every value is listed explicitly.
 * SET_BAUD uses 0x8A because 0x08 | 0x80 would collide with REBOOT. */
#define UFL_R_HELLO         0x81u
#define UFL_R_START         0x82u
#define UFL_R_DATA_RX       0x83u
#define UFL_R_DATA_DONE     0x84u
#define UFL_R_END           0x86u
#define UFL_R_VERIFY        0x87u
#define UFL_R_REBOOT        0x88u
#define UFL_R_ABORT         0x89u
#define UFL_R_SET_BAUD      0x8Au
#define UFL_R_TARGET        0x8Bu
#define UFL_R_COMMIT        0x8Cu
#define UFL_R_LAYOUT        0x8Du
#define UFL_R_ERR           0x8Fu

/* codecs and capability bits (the single loader offers all three codecs;
 * zstd only when the decoder workspace came up) */
#define UFL_CODEC_RAW       0u
#define UFL_CODEC_LZ4       1u
#define UFL_CODEC_ZSTD      2u
#define UFL_CAP_RAW         0x1u
#define UFL_CAP_LZ4         0x2u
#define UFL_CAP_ZSTD        0x4u
/* the loader's core I/D cache is enabled (advertised only when MHCR reads
 * back both IE and DE set) */
#define UFL_CAP_CACHE       0x8u
/* runtime baud negotiation: SET_BAUD is accepted (the loader boots at 115200,
 * see UFL_UART_BOOT_BAUD in ufl_uart.h) */
#define UFL_CAP_SET_BAUD    0x10u
/* SBL recovery service: TARGET + COMMIT with A/B range enforcement. */
#define UFL_CAP_SLOT        0x20u
/* SBL recovery service: FULL TARGET flashes the selected A/B slot
 * app/CPU2/rofs span while preserving the SBL and boot environment. */
#define UFL_CAP_FULL_IMAGE  0x40u
/* SBL recovery service: omitted TARGET slot is resolved on the SBL using the
 * current active-slot and validity state. */
#define UFL_CAP_AUTO_SLOT   0x80u
/* SBL recovery service: LAYOUT returns the exact app/rofs/CPU2 layout
 * compiled into this SBL so the host does not duplicate flash addresses. */
#define UFL_CAP_LAYOUT      0x100u

/* status codes (first u32 of every response payload) */
#define UFL_OK              0u
#define UFL_ERR_CRC         1u
#define UFL_ERR_SEQ         2u
#define UFL_ERR_STATE       3u
#define UFL_ERR_ARG         4u
#define UFL_ERR_DECOMP      5u
#define UFL_ERR_FLASH       6u
#define UFL_ERR_BUSY        7u
#define UFL_ERR_RANGE       8u
#define UFL_ERR_UNSUP       9u

/* payload layouts */
/* HELLO req:  magic u32, version u16, reserved u16 */
#define UFL_HELLO_REQ_LEN   8u
/* HELLO rsp:  magic u32, version u16, reserved u16, flash_size u32,
 *             chunk_raw_max u32, chunk_comp_max u32, caps u32,
 *             loader_ver u32, flash_id u32, err_counts u32
 *             where err_counts = (hw_errors << 16) | ring_overruns, both
 *             halves saturating at 0xFFFF (hw_errors counts the UART SR
 *             FE/BI flags the ISR saw while draining the 16-byte FIFO).
 *             chunk_raw_max = UFL_CHUNK_RAW (raw/LZ4 chunk_raw, 32768);
 *             chunk_comp_max = UFL_ZSTD_CHUNK_COMP_MAX (zstd chunk_comp,
 *             32768; the LZ4 worst-case payload UFL_CHUNK_COMP_MAX = 32912
 *             is internal).  caps: RAW | LZ4 | (ZSTD when the decoder
 *             workspace came up) | (CACHE when the core cache is on) |
 *             SET_BAUD. */
#define UFL_HELLO_RSP_LEN   36u
/* START req:  addr u32, raw_size u32, codec u32, chunk_raw u32, raw_crc32 u32 */
#define UFL_START_REQ_LEN   20u
/* START rsp:  status u32, chunk_raw u32 */
#define UFL_START_RSP_LEN   8u
/* DATA rsp (RX):   status u32, out_len u32 */
#define UFL_DATA_RX_LEN     8u
/* DATA rsp (DONE): status u32, raw_off u32 */
#define UFL_DATA_DONE_LEN   8u
/* END rsp:    status u32, total_raw u32, calc_crc32 u32, expected_crc32 u32 */
#define UFL_END_RSP_LEN     16u
/* VERIFY req: addr u32, size u32, expected_crc32 u32 */
#define UFL_VERIFY_REQ_LEN  12u
/* VERIFY rsp: status u32, calc_crc32 u32, size u32 */
#define UFL_VERIFY_RSP_LEN  12u
/* simple rsp (REBOOT/ABORT/ERR): status u32 */
#define UFL_SIMPLE_RSP_LEN  4u
/* SET_BAUD req: target_baud u32 */
#define UFL_SET_BAUD_REQ_LEN 4u
/* SET_BAUD rsp: status u32, actual_baud u32, brr u32 (0/0 on error) */
#define UFL_SET_BAUD_RSP_LEN 12u
/* TARGET req: slot/target u32 (A/B/full/auto); COMMIT req: resolved target */
#define UFL_TARGET_REQ_LEN   4u
#define UFL_TARGET_RSP_LEN   8u   /* status u32, resolved target u32 */
#define UFL_COMMIT_REQ_LEN   4u
#define UFL_SLOT_A           0u
#define UFL_SLOT_B           1u
#define UFL_SLOT_FULL_A      2u
#define UFL_SLOT_FULL_B      3u
#define UFL_SLOT_AUTO        4u
#define UFL_SLOT_FULL_AUTO   5u
/* LAYOUT req: empty. */
#define UFL_LAYOUT_REQ_LEN   0u
/* LAYOUT rsp: status u32, flash_base u32,
 *             app_a u32, app_b u32, app_size u32,
 *             rofs_a u32, rofs_b u32, rofs_size u32,
 *             cpu2_a u32, cpu2_b u32, cpu2_size u32.
 * Addresses are absolute and come from boot_layout.h, the same table used
 * for boot selection and START/VERIFY range checks. */
#define UFL_LAYOUT_RSP_LEN   44u

struct ufl_hdr {
    uint8_t type;
    uint8_t flags;
    uint16_t seq;
    uint32_t len;
    uint32_t pcrc;
};

static inline uint16_t ufl_get_le16(const uint8_t *p)
{
    return (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
}

static inline uint32_t ufl_get_le32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static inline void ufl_put_le16(uint8_t *p, uint16_t v)
{
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
}

static inline void ufl_put_le32(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
}

/* CRC-32/ISO-HDLC helpers (ufl_crc32.c) */
uint32_t ufl_crc32_init(void);
uint32_t ufl_crc32_update(uint32_t crc, const uint8_t *data, uint32_t len);
uint32_t ufl_crc32_final(uint32_t crc);
uint32_t ufl_crc32_calc(const uint8_t *data, uint32_t len);

/* Build a frame header.  pcrc must be the CRC32 of the payload. */
void ufl_hdr_build(uint8_t out[UFL_HDR_SIZE], uint8_t type, uint8_t flags,
                   uint16_t seq, uint32_t len, uint32_t pcrc);

/* Validate sync, flags, hcrc and length bound.  Returns 1 when valid. */
int ufl_hdr_parse(const uint8_t in[UFL_HDR_SIZE], struct ufl_hdr *hdr);

/* LZ4 block decoder (ufl_lz4.c): returns 0 on success, -1 on error. */
int ufl_lz4_decompress(const uint8_t *src, uint32_t src_len,
                       uint8_t *dst, uint32_t dst_cap, uint32_t *dst_len);

#endif /* UFL_PROTO_H_ */
