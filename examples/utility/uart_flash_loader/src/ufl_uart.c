/*
 * UART1 (console / COM4) driver for the UART flash loader.
 *
 * 3 Mbaud means one byte every 3.33 us and the 16-byte hardware FIFO fills
 * in 53 us, so RX must be interrupt driven and the ISR must drain the whole
 * FIFO in one shot.  The flash layer guarantees that its only long interrupt
 * masked section is the short STIG page-program / status command itself
 * (a few microseconds); WIP polling happens with interrupts enabled.
 */
#include <string.h>

#include "platform.h"
#include "exception_isr.h"
#include "ls_ll_uart.h"
#include "ls_msp_uart.h"
#include "ls_soc_gpio.h"
#include "cpu.h"

#include "ufl_uart.h"

static uint8_t ufl_rx_ring[UFL_RING_SIZE];
static volatile uint32_t ufl_rx_head;   /* written by ISR only */
static volatile uint32_t ufl_rx_tail;   /* written by main loop only */
static volatile uint32_t ufl_rx_overrun;   /* ring full (software) */
static volatile uint32_t ufl_hw_overrun;   /* UART SR FE/BI flags (FIFO) */
static uint32_t ufl_uart_cur_baud = UFL_UART_BOOT_BAUD;  /* actual rate */

/*
 * SR error bits (SR @0x20).  Two sources disagree on the low byte:
 *
 *  - CMU610 user manual 3.16 (see knowledge validation-params.md §21.3):
 *    [0]CTS [1]DSR [2]DCD [3]FE [4]BI [5]OE [6]PE [7]DR [9]TFNF [10]TFE
 *    [11]RFNE [12]RFF [13]DBG_DET;
 *  - the SDK's UART_SR_* enum (reg_uart_type.h), which lays bits 0..7 out
 *    like the 16550/DW LSR (DR/OE/PE/FE/BI/TBEM/TEMT/RFE) and only agrees
 *    with the manual on bits 9..12 (TFNF/TFE/RFNE/RFF).
 *
 * bit7 is the dangerous one: per the manual it is DR (RX data ready), i.e.
 * it reads 1 on every iteration that drains the RX FIFO, so counting
 * UART_SR_RFE(0x80) made hw_errors fire on every RX interrupt of an error
 * free link and hide the real signal.
 *
 * Only framing errors and breaks are counted: FE (bit3) and BI (bit4) are
 * errors in both layouts, so the counter cannot false-positive on a normal
 * DR state and does not depend on which layout is correct.  A byte lost in
 * the 16-byte hardware FIFO still shows up either way: the ring-full
 * counter catches the software side and a dropped byte breaks the frame CRC
 * so the protocol retransmits the chunk.  The ISR samples the bits on every
 * SR read the drain loop does, so a status read that clears them cannot
 * hide anything.
 */
#define UFL_UART_SR_ERR_MASK (UART_SR_FE | UART_SR_BI)

uint32_t ufl_uart_clk(void)
{
    /*
     * After clk_flashx_init() the clock tree is 600 MHz DPLL / HBUS / PBUS4.
     * PBUS4 divider fields give 600 MHz / (DIV+1) / (SEL+1) = 75 MHz; derive
     * the divider from the registers so a different boot clock does not
     * silently corrupt the baud rate.
     */
    uint32_t div_hbus = REG_FIELD_RD(SYSC_SEC_AWO->PD_AWO_CLK_CTRL1,
                                     SYSC_SEC_AWO_CLK_DIV_HBUS) + 1u;
    uint32_t div_pbus4 = REG_FIELD_RD(SYSC_SEC_AWO->PD_AWO_CLK_CTRL1,
                                      SYSC_SEC_AWO_CLK_SEL_PBUS4) + 1u;
    uint32_t clk = 600000000u / (div_hbus * div_pbus4);

    if ((clk < 1000000u) || (clk > 150000000u)) {
        clk = UFL_UART_CLK_HZ;
    }
    return clk;
}

uint32_t ufl_uart_baud(void)
{
    return ufl_uart_cur_baud;
}

/* rounded divisor: round(clk / baud) = ((clk << 4) / baud + 8) >> 4 */
static uint32_t ufl_uart_brr_for(uint32_t clk, uint32_t baud)
{
    return ((clk << 4) / baud + 8u) >> 4;
}

int ufl_uart_baud_calc(uint32_t baud, uint32_t *brr_out, uint32_t *actual_out)
{
    uint32_t clk = ufl_uart_clk();
    uint32_t brr;
    uint32_t actual;
    uint32_t diff;

    if (baud == 0u) {
        return -1;
    }
    /* clk <= 150 MHz, so clk << 4 fits in 32 bits */
    brr = ufl_uart_brr_for(clk, baud);
    if ((brr == 0u) || (brr > 65535u)) {
        return -1;
    }
    actual = (clk + (brr >> 1)) / brr;
    diff = (actual > baud) ? (actual - baud) : (baud - actual);
    if ((actual == 0u) || (diff > (baud / UFL_UART_BAUD_TOL_DIV))) {
        return -1;
    }
    *brr_out = brr;
    *actual_out = actual;
    return 0;
}

void ufl_uart1_isr(void)
{
    reg_uart_t *u = (reg_uart_t *)UART1;
    uint32_t ifm = u->IFM;

    if (ifm & UART_IT_RXRD) {
        uint32_t hw_err = 0;

        u->ICR = UART_IT_RXRD;
        for (;;) {
            uint32_t sr = u->SR;
            uint32_t h;
            uint8_t b;

            if (sr & UFL_UART_SR_ERR_MASK) {
                hw_err = 1;
            }
            if ((sr & UART_SR_RFNE) == 0u) {
                break;
            }
            h = ufl_rx_head;
            b = (uint8_t)u->RBR;
            if ((uint32_t)(h - ufl_rx_tail) < UFL_RING_SIZE) {
                ufl_rx_ring[h & UFL_RING_MASK] = b;
                __asm__ volatile("" ::: "memory");
                ufl_rx_head = h + 1u;
            } else {
                ufl_rx_overrun++;
            }
        }
        if (hw_err) {
            ufl_hw_overrun++;
        }
    } else {
        u->ICR = ifm;
    }
}

void ufl_uart_init(void)
{
    reg_uart_t *u = (reg_uart_t *)UART1;
    uint32_t brr;
    uint32_t actual;

    /* clock gate + reset, same sequence as HAL_UART_MSP_Init(UART1) */
    SYSC_SEC_PER->PD_PER_CLKG0 = SYSC_SEC_PER_CLKG_CLR_UART1_MASK;
    SYSC_SEC_PER->PD_PER_SRST0 = SYSC_SEC_PER_SRST_CLR_UART1_N_MASK;
    SYSC_SEC_PER->PD_PER_SRST0 = SYSC_SEC_PER_SRST_SET_UART1_N_MASK;
    SYSC_SEC_PER->PD_PER_CLKG0 = SYSC_SEC_PER_CLKG_SET_UART1_MASK;

    /* TX PN04, RX PN03 (matches the uart1_tx_pn04/uart1_rx_pn03 pinctrl) */
    pinmux_uart1_init(PN04, PN03);

    u->IER = 0;
    u->MCR = 0;
    u->RTOR = 0;

    /* boot baud (115200): the host starts here and switches with SET_BAUD */
    if (ufl_uart_baud_calc(UFL_UART_BOOT_BAUD, &brr, &actual) != 0) {
        brr = ufl_uart_brr_for(ufl_uart_clk(), UFL_UART_BOOT_BAUD);
        actual = UFL_UART_BOOT_BAUD;
    }
    REG_FIELD_WR(u->LCR, UART_LCR_BRWEN, 1);
    u->BRR = brr;
    REG_FIELD_WR(u->LCR, UART_LCR_BRWEN, 0);
    ufl_uart_cur_baud = actual;

    /* FIFO on, 1-byte RX trigger (interrupt per byte burst, ~3 % CPU) */
    u->FCR = UART_FCR_TFRST_MASK | UART_FCR_RFRST_MASK | UART_FCR_FIFOEN_MASK;

    /* 8N1, RX enabled, baud register write disabled */
    u->LCR = FIELD_BUILD(UART_LCR_DLS, 3) | FIELD_BUILD(UART_LCR_STOP, 0) |
             FIELD_BUILD(UART_LCR_PARITY, 0) | FIELD_BUILD(UART_LCR_MSB, 0) |
             FIELD_BUILD(UART_LCR_RXEN, 1) | FIELD_BUILD(UART_LCR_BRWEN, 0);

    rv_set_int_isr(UART1_IRQN, ufl_uart1_isr);
    csi_vic_set_prio(UART1_IRQN, UFL_UART_IRQ_PRIO);
    csi_vic_clear_pending_irq(UART1_IRQN);
    csi_vic_enable_irq(UART1_IRQN);
    u->IER = UART_IT_RXRD;
}

void ufl_uart_putc(uint8_t c)
{
    reg_uart_t *u = (reg_uart_t *)UART1;

    while ((u->SR & UART_SR_TFNF) == 0u) {
    }
    u->TBR = c;
}

void ufl_uart_write(const uint8_t *buf, uint32_t len)
{
    while (len--) {
        ufl_uart_putc(*buf++);
    }
}

void ufl_uart_flush(void)
{
    reg_uart_t *u = (reg_uart_t *)UART1;

    /* bit10 = TX FIFO empty in both SR layouts (manual "TFE", SDK enum
     * "TFEM"); bit6 is "TFE" only in the manual but "TEMT" (and PE in the
     * manual) in the SDK enum, so it must not be polled here.  The caller
     * keeps a delay before resetting the SoC so the last byte shifts out. */
    while ((u->SR & UART_SR_TFEM) == 0u) {
    }
}

/* iteration bound for the mtime wait below: if mtime ever stopped counting
 * this keeps the call bounded (~tens of ms on the strong-order read) instead
 * of hanging before the UART can answer */
#define UFL_TX_DRAIN_GUARD  1000000u

void ufl_uart_tx_drain(void)
{
    uint32_t baud = ufl_uart_cur_baud;
    uint32_t us;
    uint32_t t0;
    uint32_t guard = 0u;

    ufl_uart_flush();
    if (baud == 0u) {
        baud = UFL_UART_BOOT_BAUD;
    }
    /* after the FIFO is empty the last byte is still in the shift register:
     * wait one 10-bit character time (+1 us) at the current rate, measured
     * with mtime so the cache state cannot change it */
    us = (10u * 1000000u) / baud + 1u;
    t0 = UFL_MTIME_LOW;
    while (((uint32_t)(UFL_MTIME_LOW - t0) < (us * UFL_MTIME_TICKS_PER_US)) &&
           (guard++ < UFL_TX_DRAIN_GUARD)) {
    }
}

void ufl_uart_set_baud(uint32_t brr, uint32_t actual_baud)
{
    reg_uart_t *u = (reg_uart_t *)UART1;

    /* mask interrupts: the RX ISR must not push old-rate residue into the
     * ring between the ring reset and the new BRR taking effect.  Called from
     * the main loop only, so MIE was set and is restored at the end. */
    disable_global_irq();
    u->IER = 0u;
    REG_FIELD_WR(u->LCR, UART_LCR_BRWEN, 1);
    u->BRR = brr;
    REG_FIELD_WR(u->LCR, UART_LCR_BRWEN, 0);
    /* drop old-rate RX/TX FIFO contents and bytes still queued in the ring */
    u->FCR = UART_FCR_TFRST_MASK | UART_FCR_RFRST_MASK | UART_FCR_FIFOEN_MASK;
    ufl_rx_head = 0u;
    ufl_rx_tail = 0u;
    u->ICR = UART_IT_RXRD;
    csi_vic_clear_pending_irq(UART1_IRQN);
    u->IER = UART_IT_RXRD;
    ufl_uart_cur_baud = actual_baud;
    enable_global_irq();
}

uint32_t ufl_uart_rx_avail(void)
{
    uint32_t head = ufl_rx_head;

    __asm__ volatile("" ::: "memory");
    return head - ufl_rx_tail;
}

void ufl_uart_rx_peek(uint8_t *dst, uint32_t n)
{
    uint32_t avail = ufl_uart_rx_avail();
    uint32_t start;
    uint32_t first;

    if (n > avail) {
        n = avail;      /* defensive: callers normally check avail first */
    }
    if (n == 0u) {
        return;
    }
    start = ufl_rx_tail & UFL_RING_MASK;
    first = UFL_RING_SIZE - start;
    __asm__ volatile("" ::: "memory");
    if (first > n) {
        first = n;
    }
    memcpy(dst, &ufl_rx_ring[start], first);
    if (n > first) {
        memcpy(dst + first, &ufl_rx_ring[0], n - first);
    }
}

void ufl_uart_rx_drop(uint32_t n)
{
    uint32_t avail = ufl_uart_rx_avail();

    if (n > avail) {
        n = avail;
    }
    ufl_rx_tail += n;
}

void ufl_uart_rx_read(uint8_t *dst, uint32_t n)
{
    uint32_t avail = ufl_uart_rx_avail();

    if (n > avail) {
        n = avail;
    }
    ufl_uart_rx_peek(dst, n);
    __asm__ volatile("" ::: "memory");
    ufl_rx_tail += n;
}

uint32_t ufl_uart_rx_read_crc(uint8_t *dst, uint32_t n, uint32_t crc)
{
    uint32_t avail = ufl_uart_rx_avail();

    if (n > avail) {
        n = avail;
    }
    ufl_uart_rx_peek(dst, n);
    __asm__ volatile("" ::: "memory");
    ufl_rx_tail += n;
    return ufl_crc32_update(crc, dst, n);
}

uint32_t ufl_uart_rx_overruns(void)
{
    uint32_t ring = ufl_rx_overrun;
    uint32_t hw = ufl_hw_overrun;

    if (ring > 0xFFFFu) {
        ring = 0xFFFFu;
    }
    if (hw > 0xFFFFu) {
        hw = 0xFFFFu;
    }
    return (hw << 16) | ring;
}
