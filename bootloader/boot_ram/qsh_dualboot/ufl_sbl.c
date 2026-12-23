/*
 * SBL-resident UART4 recovery/update service.
 *
 * This is the product-specific half of the QSH UART flash loader.  It reuses
 * the UFL framing, CRC, LZ4 and QSPI STIG layers, but runs inside the normal
 * SBL instead of replacing the SBL at flash address 0.  UART1 remains the BMC
 * console; UART4 (PA12/PA13) carries the binary protocol.
 */
#include <string.h>

#include "platform.h"
#include "cpu.h"
#include "ls_msp_iwdg.h"
#include "log.h"
#include "boot.h"
#include "boot_layout.h"

#include "ufl_proto.h"
#include "ufl_uart.h"
#include "ufl_flash.h"

#define UFL_STALL_TICKS 300000000u

/* The two large transfer buffers live in low SRAM, free while SBL runs.
 * They intentionally have no binary image bytes (NOLOAD in bram.ld). */
static uint8_t ufl_comp_buf[UFL_COMP_BUF_SIZE]
    __attribute__((section(".ufl_buf"), aligned(8)));
static uint8_t ufl_out_buf[UFL_OUT_BUF_SIZE + 8u]
    __attribute__((section(".ufl_buf"), aligned(8)));

static int ufl_flash_ok;

static char sbl_active_slot;
static int sbl_active_valid;
static int sbl_other_valid;

static int ufl_target_valid;
static uint32_t ufl_target_slot;
static int ufl_verify_app;
static int ufl_verify_rofs;
static int ufl_verify_cpu2;

static int ufl_sess_active;
static int ufl_sess_done;
static uint32_t ufl_sess_addr;
static uint32_t ufl_sess_raw_size;
static uint32_t ufl_sess_codec;
static uint32_t ufl_sess_chunk_raw;
static uint32_t ufl_sess_raw_crc;
static uint32_t ufl_sess_raw_off;
static uint32_t ufl_sess_crc;
static uint16_t ufl_sess_seq;

static void ufl_reboot(void)
{
    disable_global_irq();
    REG_FIELD_WR(SEC_PMU->RST_SFT, SEC_PMU_RG_RST_FROM_SFT, 0x1);
    csi_core_reset();
    for (;;) {
    }
}

static void ufl_iwdg_disable(void)
{
    SYSC_SEC_PER->PD_PER_CLKG0 = SYSC_SEC_PER_CLKG_SET_IWDT1_MASK;
    SEC_IWDG->IWDT_CTRL = 0u;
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

static int ufl_slot_is_full(uint32_t slot)
{
    return (slot == UFL_SLOT_FULL_A) || (slot == UFL_SLOT_FULL_B);
}

static uint32_t ufl_boot_slot(uint32_t slot)
{
    return ((slot == UFL_SLOT_B) || (slot == UFL_SLOT_FULL_B))
               ? UFL_SLOT_B : UFL_SLOT_A;
}

static uint32_t ufl_auto_target_slot(int full)
{
    uint32_t slot = (sbl_active_slot == 'b') ? UFL_SLOT_B : UFL_SLOT_A;

    /* Prefer the other slot when the current active slot is valid. If the
     * active slot is invalid, overwriting it is the safe recovery path. */
    if (sbl_active_valid) {
        slot = (slot == UFL_SLOT_A) ? UFL_SLOT_B : UFL_SLOT_A;
    }
    if (full) {
        return (slot == UFL_SLOT_B) ? UFL_SLOT_FULL_B : UFL_SLOT_FULL_A;
    }
    return slot;
}

static void ufl_slot_bases(uint32_t slot, uint32_t *app, uint32_t *rofs)
{
    if (ufl_boot_slot(slot) == UFL_SLOT_B) {
        *app = UFL_FLASH_BASE + BOOT_APP_B_OFFSET;
        *rofs = UFL_FLASH_BASE + BOOT_ROFS_B_OFFSET;
    } else {
        *app = UFL_FLASH_BASE + BOOT_APP_A_OFFSET;
        *rofs = UFL_FLASH_BASE + BOOT_ROFS_A_OFFSET;
    }
}

static uint32_t ufl_slot_cpu2_base(uint32_t slot)
{
    uint32_t app;
    uint32_t rofs;

    ufl_slot_bases(slot, &app, &rofs);
    return app + BOOT_CPU2_OFFSET_IN_APP;
}

static char ufl_slot_char(uint32_t slot)
{
    if (slot == UFL_SLOT_FULL_A) {
        return 'A';
    }
    if (slot == UFL_SLOT_FULL_B) {
        return 'B';
    }
    return (slot == UFL_SLOT_B) ? 'b' : 'a';
}

static char ufl_boot_slot_char(uint32_t slot)
{
    return (ufl_boot_slot(slot) == UFL_SLOT_B) ? 'b' : 'a';
}

static int ufl_range_allowed(uint32_t addr, uint32_t size)
{
    uint32_t app_base;
    uint32_t rofs_base;
    uint32_t padded;
    uint32_t rel;
    uint32_t app_off;
    uint32_t rofs_off;

    if (!ufl_target_valid || !ufl_flash_ok || (addr < UFL_FLASH_BASE)) {
        return 0;
    }

    padded = (size + UFL_FLASH_BLOCK - 1u) & ~(UFL_FLASH_BLOCK - 1u);
    rel = addr - UFL_FLASH_BASE;
    if ((size == 0u) || (padded > ufl_flash_size()) ||
        (rel > ufl_flash_size()) || (padded > ufl_flash_size() - rel)) {
        return 0;
    }

    if (ufl_slot_is_full(ufl_target_slot)) {
        uint32_t full_end;

        ufl_slot_bases(ufl_target_slot, &app_base, &rofs_base);
        app_off = app_base - UFL_FLASH_BASE;
        full_end = (rofs_base - UFL_FLASH_BASE) + BOOT_ROFS_SIZE;

        /* Full-image updates stay inside the selected slot's app/CPU2/rofs
         * span and can never reach the SBL or boot environment partition. */
        if ((rel >= app_off) && (rel < full_end) &&
            (padded <= full_end - rel)) {
            return 1;
        }
        return 0;
    }

    ufl_slot_bases(ufl_target_slot, &app_base, &rofs_base);
    app_off = app_base - UFL_FLASH_BASE;
    rofs_off = rofs_base - UFL_FLASH_BASE;

    if ((rel >= app_off) && (rel - app_off < BOOT_APP_SIZE) &&
        (padded <= BOOT_APP_SIZE - (rel - app_off))) {
        return 1;
    }
    if ((rel >= rofs_off) && (rel - rofs_off < BOOT_ROFS_SIZE) &&
        (padded <= BOOT_ROFS_SIZE - (rel - rofs_off))) {
        return 1;
    }
    return 0;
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
    ufl_put_le32(r + 12, UFL_CHUNK_RAW);
    ufl_put_le32(r + 16, UFL_ZSTD_CHUNK_COMP_MAX);
    ufl_put_le32(r + 20, UFL_CAP_RAW | UFL_CAP_LZ4 |
                                UFL_CAP_SET_BAUD | UFL_CAP_SLOT |
                                UFL_CAP_FULL_IMAGE | UFL_CAP_AUTO_SLOT |
                                UFL_CAP_LAYOUT);
    ufl_put_le32(r + 24, UFL_SBL_LOADER_VERSION);
    ufl_put_le32(r + 28, ufl_flash_ok ? ufl_flash_jedec() : 0);
    ufl_put_le32(r + 32, ufl_uart_rx_overruns());
    send_frame(UFL_R_HELLO, seq, r, sizeof(r));
}

static void handle_layout(uint16_t seq, uint32_t len)
{
    uint8_t r[UFL_LAYOUT_RSP_LEN];
    uint32_t app_a;
    uint32_t app_b;
    uint32_t rofs_a;
    uint32_t rofs_b;

    if (len != UFL_LAYOUT_REQ_LEN) {
        send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
        return;
    }

    ufl_slot_bases(UFL_SLOT_A, &app_a, &rofs_a);
    ufl_slot_bases(UFL_SLOT_B, &app_b, &rofs_b);
    ufl_put_le32(r + 0, UFL_OK);
    ufl_put_le32(r + 4, UFL_FLASH_BASE);
    ufl_put_le32(r + 8, app_a);
    ufl_put_le32(r + 12, app_b);
    ufl_put_le32(r + 16, BOOT_APP_SIZE);
    ufl_put_le32(r + 20, rofs_a);
    ufl_put_le32(r + 24, rofs_b);
    ufl_put_le32(r + 28, BOOT_ROFS_SIZE);
    ufl_put_le32(r + 32, ufl_slot_cpu2_base(UFL_SLOT_A));
    ufl_put_le32(r + 36, ufl_slot_cpu2_base(UFL_SLOT_B));
    ufl_put_le32(r + 40, BOOT_CPU2_SIZE);
    send_frame(UFL_R_LAYOUT, seq, r, sizeof(r));
}

static void handle_target(uint16_t seq, const uint8_t *pl, uint32_t len)
{
    uint32_t requested;
    uint32_t slot;
    char target;
    uint32_t status = UFL_OK;
    uint8_t r[UFL_TARGET_RSP_LEN];

    if (len != UFL_TARGET_REQ_LEN) {
        ufl_put_le32(r, UFL_ERR_ARG);
        ufl_put_le32(r + 4, 0xFFFFFFFFu);
        send_frame(UFL_R_TARGET, seq, r, sizeof(r));
        return;
    }
    requested = ufl_get_le32(pl);
    if (requested == UFL_SLOT_AUTO) {
        slot = ufl_auto_target_slot(0);
    } else if (requested == UFL_SLOT_FULL_AUTO) {
        slot = ufl_auto_target_slot(1);
    } else {
        slot = requested;
    }
    if ((slot != UFL_SLOT_A) && (slot != UFL_SLOT_B) &&
        (slot != UFL_SLOT_FULL_A) && (slot != UFL_SLOT_FULL_B)) {
        status = UFL_ERR_ARG;
    } else if (ufl_sess_active) {
        status = UFL_ERR_STATE;
    } else {
        target = ufl_boot_slot_char(slot);
        if ((target == sbl_active_slot) && sbl_active_valid) {
            status = UFL_ERR_ARG;
        } else {
            ufl_target_slot = slot;
            ufl_target_valid = 1;
            ufl_verify_app = 0;
            ufl_verify_rofs = 0;
            ufl_verify_cpu2 = 0;
            if (ufl_slot_is_full(slot)) {
                LOG_I("UART4 upgrade target full slot %c (active %c)",
                      target, sbl_active_slot);
            } else {
                LOG_I("UART4 upgrade target slot %c (active %c)", target,
                      sbl_active_slot);
            }
        }
    }
    ufl_put_le32(r, status);
    ufl_put_le32(r + 4, (status == UFL_OK) ? ufl_target_slot : 0xFFFFFFFFu);
    send_frame(UFL_R_TARGET, seq, r, sizeof(r));
}

static void handle_start(uint16_t seq, const uint8_t *pl, uint32_t len)
{
    uint32_t addr;
    uint32_t raw_size;
    uint32_t codec;
    uint32_t chunk_raw;
    uint32_t raw_crc;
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

    if (!ufl_target_valid) {
        status = UFL_ERR_STATE;
    } else if (!ufl_flash_ok) {
        status = UFL_ERR_FLASH;
    } else if ((codec != UFL_CODEC_RAW) && (codec != UFL_CODEC_LZ4)) {
        status = UFL_ERR_UNSUP;
    } else if (((addr - UFL_FLASH_BASE) % UFL_FLASH_BLOCK) != 0u) {
        status = UFL_ERR_ARG;
    } else if (chunk_raw != UFL_CHUNK_RAW) {
        status = UFL_ERR_ARG;
    } else if (!ufl_range_allowed(addr, raw_size)) {
        status = UFL_ERR_RANGE;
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
    }
    ufl_put_le32(r, status);
    ufl_put_le32(r + 4, (status == UFL_OK) ? chunk_raw : 0u);
    send_frame(UFL_R_START, seq, r, sizeof(r));
    if (status == UFL_OK) {
        LOG_I("UART4 START slot=%c addr=0x%x size=%u codec=%u",
              ufl_slot_char(ufl_target_slot), addr, raw_size,
              codec);
    }
}

static int ufl_flash_commit(const uint8_t *data, uint32_t len)
{
    uint32_t flash_off = (ufl_sess_addr - UFL_FLASH_BASE) +
                         ufl_sess_raw_off;
    uint32_t blocks = (len + UFL_FLASH_BLOCK - 1u) / UFL_FLASH_BLOCK;
    uint32_t p;

    if ((len == 0u) || (len > UFL_OUT_BUF_SIZE)) {
        return -1;
    }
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

static void handle_data(uint16_t seq, uint32_t comp_len)
{
    uint32_t base_off;
    uint32_t in_block;
    uint32_t out_len;
    uint32_t produced = 0;

    if (!ufl_sess_active) {
        send_status(UFL_R_ERR, seq, UFL_ERR_STATE);
        return;
    }
    if ((seq != ufl_sess_seq) || (comp_len == 0u)) {
        if ((uint16_t)(seq + 1u) <= ufl_sess_seq) {
            send_u32_pair(UFL_R_DATA_DONE, seq, UFL_OK,
                          (uint32_t)seq * ufl_sess_chunk_raw);
        } else {
            send_status(UFL_R_ERR, seq, UFL_ERR_SEQ);
        }
        return;
    }

    base_off = (uint32_t)seq * ufl_sess_chunk_raw;
    in_block = base_off % UFL_FLASH_BLOCK;
    if (base_off >= ufl_sess_raw_size) {
        send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
        return;
    }
    out_len = ufl_sess_raw_size - base_off;
    if (out_len > ufl_sess_chunk_raw) {
        out_len = ufl_sess_chunk_raw;
    }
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

    send_u32_pair(UFL_R_DATA_RX, seq, UFL_OK, out_len);
    if (((in_block + out_len) == UFL_FLASH_BLOCK) ||
        ((base_off + out_len) == ufl_sess_raw_size)) {
        uint32_t block_len = in_block + out_len;

        if (ufl_flash_commit(ufl_out_buf, block_len) != 0) {
            send_u32_pair(UFL_R_DATA_DONE, seq, UFL_ERR_FLASH,
                          ufl_sess_raw_off);
            return;
        }
    }
    ufl_sess_seq++;
    send_u32_pair(UFL_R_DATA_DONE, seq, UFL_OK, base_off);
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
    } else {
        calc = ufl_crc32_final(ufl_sess_crc);
        raw_off = ufl_sess_raw_off;
        expected = ufl_sess_raw_crc;
        if ((ufl_sess_raw_off != ufl_sess_raw_size) ||
            (calc != ufl_sess_raw_crc)) {
            status = UFL_ERR_CRC;
        }
        ufl_sess_active = 0;
        ufl_sess_done = 1;
    }

    ufl_put_le32(r + 0, status);
    ufl_put_le32(r + 4, raw_off);
    ufl_put_le32(r + 8, calc);
    ufl_put_le32(r + 12, expected);
    send_frame(UFL_R_END, seq, r, sizeof(r));
}

static void handle_verify(uint16_t seq, const uint8_t *pl, uint32_t len)
{
    uint32_t addr;
    uint32_t size;
    uint32_t exp_crc;
    uint32_t total;
    uint32_t calc = 0;
    uint32_t status = UFL_OK;
    uint8_t r[UFL_VERIFY_RSP_LEN];

    if (len != UFL_VERIFY_REQ_LEN) {
        send_status(UFL_R_ERR, seq, UFL_ERR_ARG);
        return;
    }

    addr = ufl_get_le32(pl + 0);
    size = ufl_get_le32(pl + 4);
    exp_crc = ufl_get_le32(pl + 8);
    total = size;

    if (!ufl_target_valid) {
        status = UFL_ERR_STATE;
    } else if (!ufl_flash_ok || (addr < UFL_FLASH_BASE) ||
               (size == 0u) || (addr - UFL_FLASH_BASE > ufl_flash_size()) ||
               (size > ufl_flash_size() - (addr - UFL_FLASH_BASE))) {
        status = UFL_ERR_RANGE;
    }

    if (status == UFL_OK) {
        uint32_t off = addr - UFL_FLASH_BASE;
        uint32_t crc = ufl_crc32_init();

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

    if (status == UFL_OK) {
        uint32_t app_base;
        uint32_t rofs_base;
        uint32_t rel = addr - UFL_FLASH_BASE;

        ufl_slot_bases(ufl_target_slot, &app_base, &rofs_base);
        if ((rel == (app_base - UFL_FLASH_BASE)) &&
            (total >= sizeof(imageHeader_t))) {
            ufl_verify_app = 1;
        }
        if ((rel == (rofs_base - UFL_FLASH_BASE)) &&
            (total == BOOT_ROFS_SIZE)) {
            ufl_verify_rofs = 1;
        }
        if ((rel == (ufl_slot_cpu2_base(ufl_target_slot) - UFL_FLASH_BASE)) &&
            (total > 0u) && (total <= BOOT_CPU2_SIZE)) {
            ufl_verify_cpu2 = 1;
        }
    }

    ufl_put_le32(r + 0, status);
    ufl_put_le32(r + 4, calc);
    ufl_put_le32(r + 8, total);
    send_frame(UFL_R_VERIFY, seq, r, sizeof(r));
    if (status == UFL_OK) {
        LOG_I("UART4 VERIFY ok addr=0x%x size=%u", addr, total);
    } else {
        LOG_W("UART4 VERIFY failed addr=0x%x size=%u status=%u",
              addr, total, status);
    }
}

static void handle_commit(uint16_t seq, const uint8_t *pl, uint32_t len)
{
    uint32_t slot;
    uint32_t status = UFL_OK;
    uint32_t app_base;
    uint32_t rofs_base;
    imageHeader_t hdr;
    uint32_t crc;

    if (len != UFL_COMMIT_REQ_LEN) {
        send_status(UFL_R_COMMIT, seq, UFL_ERR_ARG);
        return;
    }
    slot = ufl_get_le32(pl);

    if (!ufl_target_valid || (slot != ufl_target_slot)) {
        status = UFL_ERR_STATE;
    } else if (ufl_sess_active) {
        status = UFL_ERR_STATE;
    } else if (ufl_slot_is_full(ufl_target_slot)) {
        if (!ufl_verify_app || !ufl_verify_rofs) {
            status = UFL_ERR_STATE;
        }
    } else if (!ufl_verify_app && !ufl_verify_rofs && !ufl_verify_cpu2) {
        status = UFL_ERR_STATE;
    } else if (!ufl_flash_ok) {
        status = UFL_ERR_FLASH;
    }

    if (status == UFL_OK) {
        ufl_slot_bases(slot, &app_base, &rofs_base);
        ufl_flash_read(app_base - UFL_FLASH_BASE, (uint8_t *)&hdr,
                       sizeof(hdr));
        crc = ufl_crc32_calc((const uint8_t *)&hdr,
                             sizeof(hdr) - sizeof(uint32_t));
        if ((hdr.test_word[0] != TEST_WORD0) ||
            (hdr.test_word[1] != TEST_WORD1) ||
            (hdr.header_crc != crc) ||
            (hdr.exe_addr != 0u) ||
            (hdr.offset != sizeof(imageHeader_t)) ||
            (hdr.length == 0u) ||
            (hdr.length > (BOOT_APP_SIZE - hdr.offset))) {
            status = UFL_ERR_FLASH;
        }
    }

    if (status == UFL_OK) {
        char boot_slot = ufl_boot_slot_char(slot);

        if (boot_env_commit_slot(boot_slot) != 0) {
            status = UFL_ERR_FLASH;
        } else {
            ufl_verify_app = 0;
            ufl_verify_rofs = 0;
            ufl_verify_cpu2 = 0;
            LOG_I("UART4 COMMIT slot=%c ok",
                  boot_slot);
        }
    }
    send_status(UFL_R_COMMIT, seq, status);
}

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
        brr = 0u;
        actual = 0u;
    }

    ufl_put_le32(r + 0, status);
    ufl_put_le32(r + 4, actual);
    ufl_put_le32(r + 8, brr);
    send_frame(UFL_R_SET_BAUD, seq, r, sizeof(r));
    if (status == UFL_OK) {
        ufl_uart_tx_drain();
        ufl_uart_set_baud(brr, actual);
        LOG_I("UART4 baud -> %u", actual);
    }
}

static void handle_reboot(uint16_t seq)
{
    send_status(UFL_R_REBOOT, seq, UFL_OK);
    ufl_uart_tx_drain();
    for (volatile uint32_t i = 0; i < 1000000u; i++) {
    }
    ufl_reboot();
}

static void handle_ctrl(uint8_t type, uint16_t seq, const uint8_t *pl,
                        uint32_t len)
{
    switch (type) {
    case UFL_T_HELLO:
        handle_hello(seq, pl, len);
        break;
    case UFL_T_LAYOUT:
        handle_layout(seq, len);
        break;
    case UFL_T_TARGET:
        handle_target(seq, pl, len);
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
    case UFL_T_COMMIT:
        handle_commit(seq, pl, len);
        break;
    case UFL_T_REBOOT:
        handle_reboot(seq);
        break;
    case UFL_T_ABORT:
        ufl_sess_active = 0;
        ufl_sess_done = 0;
        send_status(UFL_R_ABORT, seq, UFL_OK);
        break;
    case UFL_T_SET_BAUD:
        handle_set_baud(seq, pl, len);
        break;
    default:
        send_status(UFL_R_ERR, seq, UFL_ERR_UNSUP);
        break;
    }
}

void ufl_sbl_run(char active_slot, int active_valid, int other_valid)
{
    static const uint8_t banner[] =
        "\r\nSBL UART4 UFL ready (raw+lz4)\r\n";

    sbl_active_slot = active_slot;
    sbl_active_valid = active_valid;
    sbl_other_valid = other_valid;

    ufl_iwdg_disable();

    disable_global_irq();
    ufl_flash_ok = (ufl_flash_init() == 0) ? 1 : 0;
    ufl_uart_init();
    enable_global_irq();

    LOG_I("UART4 upgrade mode: active=%c valid=%d/%d",
          active_slot, sbl_active_valid, sbl_other_valid);

    ufl_uart_write(banner, sizeof(banner) - 1u);
    ufl_uart_flush();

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
            crc = ufl_uart_rx_read_crc(ufl_comp_buf, h.len,
                                       ufl_crc32_init());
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
        }
    }
}
