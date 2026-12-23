/*
 * QSPI NOR flash layer for the UART flash loader.
 *
 * Why we do not call the HAL's hal_flashx_*_page_program()/erase() wrappers:
 * those go through flashx_writing_critical()/FLASH_EXECUTE_* which keep
 * interrupts masked for the whole command *and* the WIP polling loop
 * (0.4..0.6 ms per 256-byte page, ~24 ms per 64 KiB erase).  At 3 Mbaud the
 * 16-byte UART FIFO overflows after 53 us, so that would drop RX bytes.
 *
 * Instead we drive the same QSPI STIG primitives the HAL uses, keeping the
 * interrupt-masked section to the STIG command itself (a few microseconds
 * for a 256-byte quad page program) and polling the busy bit with
 * interrupts enabled in between - exactly what the HAL does internally in
 * hal_flashx_write_status_check().
 */
#include "platform.h"
#include "ls_hal_qspiv2.h"
#include "hal_flash_int.h"
#include "ls_hal_cache.h"
#include "ls_soc_gpio.h"

#include "ufl_flash.h"

static reg_lsqspiv2_t *const qspi = LSQSPIV2;
static uint32_t flash_size_bytes;
static uint32_t flash_jedec_id;
static int flash_addr4b;

/*
 * Status register bits (PY25Q256HB datasheet v1.0, section 10.5 "Read Status
 * Register"): opcode 0x05 returns S7..S0 = SRP0 BP4 BP3 BP2 BP1 BP0 WEL WIP,
 * opcode 0x35 returns S15..S8 = SUS CMP LB3 LB2 LB1 EP_FAIL QE SRP1.
 *
 * There are no P_FAIL/E_FAIL bits in the 0x05 register (S5/S6 are the block
 * protect bits BP3/BP4).  The erase/program fail flag is EP_FAIL (S10, bit 2
 * of the 0x35 byte): it is set when the last program/erase failed or was
 * interrupted (e.g. protected area) and clears on the next successful one.
 */
#define FLASH_SR_WIP        0x01u
#define FLASH_SR_EP_FAIL    0x04u

/*
 * Busy polling: one 1-byte STIG status read plus DELAY_US(2) per iteration.
 * The loop is bounded by an mtime deadline (FLASH_READY_TIMEOUT_US below),
 * not by an iteration count: the unified loader always runs with the core
 * caches on and the wall time of a DELAY_US() iteration depends on the
 * cache state.
 */
#define FLASH_POLL_DELAY_US 2u

/*
 * Cache-independent timing for the unified loader (core caches on).
 *
 * DELAY_US() expands to rv32_delay_asm((us) * 600 / 3, 1): a fixed
 * iteration count calibrated for the uncached core (3 cycles per
 * 2-instruction loop iteration, sub + taken bnez).  With the I/D cache on
 * the 2-instruction loop runs at ~2 cycles/iteration, i.e. its wall time
 * drops to ~2/3 of nominal (and the cycle cost of every other loop changes
 * too).  The two flash recovery waits and the WIP timeout are real-time
 * requirements, so they are measured with the free-running ACLINT mtime
 * (0xE000BFF8) instead:
 *   - 600 MHz core clock after clk_flashx_init() (the same timebase the
 *     UART stall timer in main.c uses; Zephyr runs its system timer from
 *     the same counter with SYS_CLOCK_HW_CYCLES_PER_SEC=600000000 and
 *     divider 0, and its uptime tracks wall clock);
 *   - mtime is a hardware counter, so the cache state cannot change it, and
 *     the sysmap marks everything above the SRAM as strong order, so the
 *     volatile read is never cached.
 * Both waits run after clk_flashx_init(), which is where the 600 MHz clock
 * is established.
 */
#define UFL_MTIME_LOW_ADDR      0xE000BFF8u
#define UFL_MTIME_LOW           (*(volatile uint32_t *)UFL_MTIME_LOW_ADDR)
#define UFL_MTIME_TICKS_PER_US  600u

/* PY25Q256HB: tRESET ~30 us, release-from-deep-power-down tRDPD ~30 us.
 * Measured in real microseconds; the deep-power-down wait keeps a ~33x
 * margin over tRDPD (it was 100 us nominal in the uncached build and would
 * shrink to ~67 us with the I-cache on). */
#define FLASH_RESET_DELAY_US    500u
#define FLASH_RDPD_DELAY_US     1000u

/*
 * WIP wait bound in real time (us, converted to mtime ticks):
 *   - 64 KiB block erase: typ 0.15 s, max 1.2 s (cmu610_flash validation
 *     params; recommended timeout 2.5 s)
 *   - 256 B page program: typ 0.25 ms, max 2.4 ms
 *   - write status register: max 12 ms
 * 3 s is 2.5x the worst-case erase and >1000x the worst-case page program,
 * and still a bounded wait: a dead or stuck part returns -1 after 3 s.
 * The deadline is evaluated on a 32-bit mtime difference, so it must stay
 * below the 2^32 tick wrap (7.16 s at 600 MHz).
 */
#define FLASH_READY_TIMEOUT_US  3000000u
_Static_assert(FLASH_READY_TIMEOUT_US < 7000000u,
               "flash timeout must stay inside the 32-bit mtime wrap");

static void flash_delay_us(uint32_t us)
{
    uint32_t t0 = UFL_MTIME_LOW;
    uint32_t ticks = us * UFL_MTIME_TICKS_PER_US;

    while ((uint32_t)(UFL_MTIME_LOW - t0) < ticks) {
    }
}

/* readback slice: STIG masks interrupts for the whole transfer, 2048 B at
 * 4 bit/byte and 200 MHz QSPI clock is ~41 us < 53 us FIFO fill at 3 Mbaud */
#define FLASH_READ_CHUNK    2048u

static void flash_wr_enable(void)
{
    lsqspiv2_stg_send_command(qspi, WRITE_ENABLE_OPCODE);
}

static int flash_wait_ready(void)
{
    uint8_t sr;
    /* cache-independent deadline (see the timing note above) */
    uint32_t t0 = UFL_MTIME_LOW;

    for (;;) {
        lsqspiv2_stg_read_register(qspi, READ_STATUS_REGISTER_0_OPCODE, &sr, 1);
        if ((sr & FLASH_SR_WIP) == 0u) {
            return 0;
        }
        if ((uint32_t)(UFL_MTIME_LOW - t0) >=
            (FLASH_READY_TIMEOUT_US * UFL_MTIME_TICKS_PER_US)) {
            return -1;
        }
        DELAY_US(FLASH_POLL_DELAY_US);
    }
}

/* The last program/erase reported a failure (sticky until the next success). */
static int flash_check_ep_fail(void)
{
    uint8_t sr2 = 0;

    lsqspiv2_stg_read_register(qspi, READ_STATUS_REGISTER_1_OPCODE, &sr2, 1);
    return (sr2 & FLASH_SR_EP_FAIL) ? -1 : 0;
}

static int flash_write_status(uint16_t st)
{
    /* whole-word FIFO source: the STG FIFO writer reads 4 bytes from the
     * buffer even for a 2-byte register write */
    uint32_t v = st;

    flash_wr_enable();
    lsqspiv2_stg_write_register(qspi, WRITE_STATUS_REGISTER_OPCODE,
                                (uint8_t *)&v, 2);
    return flash_wait_ready();
}

int ufl_flash_init(void)
{
    uint32_t backup;
    uint8_t id[3] = {0, 0, 0};
    uint8_t sr0 = 0, sr1 = 0, sr2 = 0;

    /* turn off the XIP cache first, like the t-head flash algorithm does */
    lscache_cache_disable();

    pinmux_hal_flashx_quad_init((void *)qspi);

    /* same init sequence as hal_flashx_init() */
    backup = lsqspiv2_backup_offset_get(qspi, 0);
    lsqspiv2_init(qspi);
    (void)lsqspiv2_backup_offset_set(qspi, backup);
    lsqspiv2_direct_quad_read_config(qspi, false);

    /* DPLL 600M / AHB 300M / QSPI 200M + PBUS4 75M; then QSPI DAC config */
    clk_flashx_init((void *)qspi);

    lsqspiv2_stg_send_command(qspi, RESET_EN_OPCODE);
    lsqspiv2_stg_send_command(qspi, RESET_OPCODE);
    /* real-time waits (mtime), independent of the cache state */
    flash_delay_us(FLASH_RESET_DELAY_US);
    lsqspiv2_stg_send_command(qspi, RELEASE_FROM_DEEP_POWER_DOWN_OPCODE);
    flash_delay_us(FLASH_RDPD_DELAY_US);

    /* quad enable (status register 1 bit 1) */
    lsqspiv2_stg_read_register(qspi, READ_STATUS_REGISTER_1_OPCODE, &sr1, 1);
    if ((sr1 & 0x02u) == 0u) {
        lsqspiv2_stg_read_register(qspi, READ_STATUS_REGISTER_0_OPCODE, &sr0, 1);
        if (flash_write_status((uint16_t)(((uint16_t)sr1 << 8) |
                                          (uint16_t)sr0 | 0x0200u)) != 0) {
            return -1;
        }
    }

    lsqspiv2_stg_read_register(qspi, READ_IDENTIFICATION_OPCODE, id, 3);
    if ((id[0] == 0u) || (id[1] == 0u) || (id[2] == 0u) || (id[2] > 0x1Fu)) {
        return -1;
    }
    flash_size_bytes = 2u << (id[2] - 1u);
    flash_addr4b = (flash_size_bytes > (16u << 20)) ? 1 : 0;
    flash_jedec_id = (uint32_t)id[0] | ((uint32_t)id[1] << 8) |
                     ((uint32_t)id[2] << 16);

    /* unlock (clear block protect bits) if the status registers are locked */
    lsqspiv2_stg_read_register(qspi, READ_STATUS_REGISTER_0_OPCODE, &sr0, 1);
    lsqspiv2_stg_read_register(qspi, READ_STATUS_REGISTER_1_OPCODE, &sr1, 1);
    lsqspiv2_stg_read_register(qspi, READ_STATUS_REGISTER_2_OPCODE, &sr2, 1);
    if ((sr1 & (uint8_t)~0xBFu) || (sr0 & (uint8_t)~0x83u)) {
        if (flash_write_status((uint16_t)(((uint16_t)(sr1 & 0xBFu) << 8) |
                                          (uint16_t)(sr0 & 0x83u))) != 0) {
            return -1;
        }
    }
    return 0;
}

uint32_t ufl_flash_size(void)
{
    return flash_size_bytes;
}

uint32_t ufl_flash_jedec(void)
{
    return flash_jedec_id;
}

int ufl_flash_addr4b(void)
{
    return flash_addr4b;
}

int ufl_flash_erase_block(uint32_t offset)
{
    uint8_t a[8] = {0, 0, 0, 0, 0, 0, 0, 0};

    if (flash_addr4b) {
        a[0] = (uint8_t)(offset >> 24);
        a[1] = (uint8_t)(offset >> 16);
        a[2] = (uint8_t)(offset >> 8);
        a[3] = (uint8_t)offset;
        flash_wr_enable();
        lsqspiv2_stg_write_register(qspi, BLOCK_64K_ERASE4B_OPCODE, a, 4);
    } else {
        a[0] = (uint8_t)(offset >> 16);
        a[1] = (uint8_t)(offset >> 8);
        a[2] = (uint8_t)offset;
        flash_wr_enable();
        lsqspiv2_stg_write_register(qspi, BLOCK_64K_ERASE_OPCODE, a, 3);
    }
    if (flash_wait_ready() != 0) {
        return -1;
    }
    return flash_check_ep_fail();
}

int ufl_flash_program_page(uint32_t offset, const uint8_t *data, uint32_t len)
{
    struct lsqspiv2_stg_cfg cfg;
    uint8_t opcode = flash_addr4b ? QUAD_PAGE_PROGRAM4B_OPCODE
                                  : QUAD_PAGE_PROGRAM_OPCODE;

    if ((len == 0u) || (len > UFL_FLASH_PAGE) || (data == 0)) {
        return -1;
    }
    cfg.ctrl.sw_en = 1;
    cfg.ctrl.sw_cyc = flash_addr4b ? 39 : 31;
    cfg.ctrl.mw_en = 0;
    cfg.ctrl.mw_cyc = 0;
    cfg.ctrl.mw_wid = QUAD_WIRE;
    cfg.ctrl.hz_cyc = 0;
    cfg.ctrl.reserved0 = 0;
    cfg.ctrl.reserved1 = 0;
    cfg.ctrl.reserved2 = 0;
    cfg.ctrl.reserved3 = 0;
    cfg.ctrl.reserved4 = 0;

    if (flash_addr4b) {
        cfg.ca_high = ((uint32_t)opcode << 24) | ((offset >> 8) & 0x00FFFFFFu);
        cfg.ca_low = offset << 24;
    } else {
        cfg.ca_high = ((uint32_t)opcode << 24) | (offset & 0x00FFFFFFu);
        cfg.ca_low = 0;
    }

    cfg.dat_ctrl.dat_en = 1;
    cfg.dat_ctrl.dat_bytes = (uint32_t)(len - 1u);
    cfg.dat_ctrl.dat_dir = WRITE_TO_FLASH;
    cfg.dat_ctrl.dat_offset = (uint32_t)data & 0x3u;
    cfg.dat_ctrl.reserved0 = 0;
    cfg.dat_ctrl.reserved1 = 0;
    cfg.dat_ctrl.reserved2 = 0;
    cfg.data = (uint8_t *)(uintptr_t)data;

    flash_wr_enable();
    lsqspiv2_stg_read_write(qspi, &cfg);
    if (flash_wait_ready() != 0) {
        return -1;
    }
    return flash_check_ep_fail();
}

void ufl_flash_read(uint32_t offset, uint8_t *dst, uint32_t len)
{
    struct lsqspiv2_stg_cfg cfg;
    uint8_t opcode = flash_addr4b ? QUAD_IO_READ4B_OPCODE
                                  : QUAD_IO_READ_OPCODE;

    if ((len == 0u) || (dst == 0)) {
        return;
    }
    cfg.ctrl.sw_en = 1;
    cfg.ctrl.sw_cyc = 7;
    cfg.ctrl.mw_en = 1;
    cfg.ctrl.mw_cyc = flash_addr4b ? 13 : 11;
    cfg.ctrl.mw_wid = QUAD_WIRE;
    cfg.ctrl.hz_cyc = 4;
    cfg.ctrl.reserved0 = 0;
    cfg.ctrl.reserved1 = 0;
    cfg.ctrl.reserved2 = 0;
    cfg.ctrl.reserved3 = 0;
    cfg.ctrl.reserved4 = 0;
    cfg.dat_ctrl.dat_en = 1;
    cfg.dat_ctrl.dat_dir = READ_FROM_FLASH;
    cfg.dat_ctrl.dat_offset = (uint32_t)dst & 0x3u;
    cfg.dat_ctrl.reserved0 = 0;
    cfg.dat_ctrl.reserved1 = 0;
    cfg.dat_ctrl.reserved2 = 0;

    while (len) {
        uint32_t n = (len > FLASH_READ_CHUNK) ? FLASH_READ_CHUNK : len;

        if (flash_addr4b) {
            cfg.ca_high = ((uint32_t)opcode << 24) |
                          ((offset >> 8) & 0x00FFFFFFu);
            cfg.ca_low = offset << 24;
        } else {
            cfg.ca_high = ((uint32_t)opcode << 24) | (offset & 0x00FFFFFFu);
            cfg.ca_low = 0;
        }
        cfg.dat_ctrl.dat_bytes = n - 1u;
        cfg.data = dst;
        lsqspiv2_stg_read_write(qspi, &cfg);
        dst += n;
        offset += n;
        len -= n;
    }
}
