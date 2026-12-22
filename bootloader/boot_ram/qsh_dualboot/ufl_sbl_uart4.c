/*
 * UART4 (DesignWare 16550) backend for the SBL UART recovery service.
 *
 * The normal BMC console stays on UART1 (APB-UART).  UART4 is the second
 * serial port wired to the board's USB-UART connector (PA12/PA13, FUNC4), so the
 * upgrade protocol can run without taking over the BMC console.
 */
#include <string.h>

#include "platform.h"
#include "cpu.h"
#include "exception_isr.h"
#include "ls_msp_uart.h"
#include "ls_soc_gpio.h"
#include "reg_dwuart_type.h"
#include "reg_sysc_app_per.h"

#include "ufl_uart.h"

#define UFL_DWUART4 ((reg_dwuart_t *)APP_DWUART4_ADDR)

/* DesignWare 16550 register bits (CMU610 user manual, 16550-UART). */
#define UFL_DW_LSR_DR          0x01u
#define UFL_DW_LSR_EOB_MASK    0x1Eu
#define UFL_DW_LCR_DLAB        0x80u
#define UFL_DW_LCR_8N1         0x03u
#define UFL_DW_IER_ERBFI       0x01u
#define UFL_DW_IER_ELSI        0x04u
#define UFL_DW_FCR_FIFO        0x01u
#define UFL_DW_FCR_RCVRCLR     0x02u
#define UFL_DW_FCR_XMITCLR     0x04u
#define UFL_DW_IIR_ID_MASK     0x07u
#define UFL_DW_IIR_BUSY        0x07u
#define UFL_DW_USR_BUSY        0x01u
#define UFL_DW_USR_TFNF        0x02u
#define UFL_DW_USR_TFE         0x04u

static uint8_t ufl_rx_ring[UFL_RING_SIZE]
    __attribute__((section(".ufl_buf"), aligned(8)));
static volatile uint32_t ufl_rx_head;
static volatile uint32_t ufl_rx_tail;
static volatile uint32_t ufl_rx_overrun;
static volatile uint32_t ufl_hw_overrun;
static uint32_t ufl_uart_cur_baud = UFL_UART_BOOT_BAUD;

uint32_t ufl_uart_clk(void)
{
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

/*
 * 16550 baud = serial_clk / (16 * divisor), with the 4-bit fractional DLF
 * register making the divisor = DLL + DLH * 256 + DLF / 16.  Encode the
 * divisor in the same units as UFL_UART's old BRR field:
 *
 *   brr = (integer_divisor << 4) | fractional_divisor
 *
 * For example, 75 MHz / 3 Mbaud gives 25 = (1 << 4) | 9:
 * DLL=1, DLH=0, DLF=9, divisor=1.5625, baud=3,000,000.
 */
int ufl_uart_baud_calc(uint32_t baud, uint32_t *brr_out, uint32_t *actual_out)
{
    uint32_t clk = ufl_uart_clk();
    uint32_t div16;
    uint32_t int_div;
    uint32_t frac;
    uint32_t actual;
    uint32_t diff;

    if (baud == 0u) {
        return -1;
    }

    /* round(serial_clk / baud) == round(16 * divisor) */
    div16 = (clk + (baud / 2u)) / baud;
    int_div = div16 >> 4;
    frac = div16 & 0x0Fu;
    if ((int_div == 0u) || (int_div > 0xFFFFu)) {
        return -1;
    }

    actual = (clk + (div16 / 2u)) / div16;
    diff = (actual > baud) ? (actual - baud) : (baud - actual);
    if ((actual == 0u) || (diff > (baud / UFL_UART_BAUD_TOL_DIV))) {
        return -1;
    }

    *brr_out = (int_div << 4) | frac;
    *actual_out = actual;
    return 0;
}

static void ufl_uart4_set_divisor(uint32_t brr)
{
    reg_dwuart_t *u = UFL_DWUART4;
    uint32_t int_div = brr >> 4;
    uint32_t frac = brr & 0x0Fu;

    u->LCR = UFL_DW_LCR_DLAB;
    u->RBR_THR_DLL = int_div & 0xFFu;
    u->DLH_IER = (int_div >> 8) & 0xFFu;
    u->DLF = frac;
    u->LCR = UFL_DW_LCR_8N1;
    DELAY_US(10);
}

static void ufl_uart4_isr(void)
{
    reg_dwuart_t *u = UFL_DWUART4;
    uint32_t iir = u->IIR_FCR;
    uint32_t hw_err = 0u;

    for (;;) {
        uint32_t lsr = u->LSR;
        uint8_t b;
        uint32_t h;

        if (lsr & UFL_DW_LSR_EOB_MASK) {
            hw_err = 1u;
        }
        if ((lsr & UFL_DW_LSR_DR) == 0u) {
            break;
        }

        b = (uint8_t)u->RBR_THR_DLL;
        h = ufl_rx_head;
        if ((uint32_t)(h - ufl_rx_tail) < UFL_RING_SIZE) {
            ufl_rx_ring[h & UFL_RING_MASK] = b;
            __asm__ volatile("" ::: "memory");
            ufl_rx_head = h + 1u;
        } else if (ufl_rx_overrun < 0xFFFFu) {
            ufl_rx_overrun++;
        }
    }

    if ((iir & UFL_DW_IIR_ID_MASK) == UFL_DW_IIR_BUSY) {
        (void)u->USR;
    }
    if (hw_err && (ufl_hw_overrun < 0xFFFFu)) {
        ufl_hw_overrun++;
    }
}

void ufl_uart_init(void)
{
    reg_dwuart_t *u = UFL_DWUART4;
    uint32_t brr;
    uint32_t actual;

    /* UART4 is in the APP peripheral clock/reset domain. */
    SYSC_APP_PER->PD_PER_CLKG1 = SYSC_APP_PER_CLKG_CLR_UART4_MASK;
    SYSC_APP_PER->PD_PER_SRST1 = SYSC_APP_PER_SRST_CLR_UART4_N_MASK;
    SYSC_APP_PER->PD_PER_SRST1 = SYSC_APP_PER_SRST_SET_UART4_N_MASK;
    SYSC_APP_PER->PD_PER_CLKG1 = SYSC_APP_PER_CLKG_SET_UART4_MASK;

    /*
     * Match the board pinctrl: PA12 = UART4 TX (FUNC4),
     * PA13 = UART4 RX (FUNC4).  The Zephyr pinctrl driver configures the
     * pads for their peripheral function and selects FUNC4 through
     * pinmux_cfg_pin_func_alt().
     */
    io_pull_write(PA12, IO_PULL_DISABLE);
    io_cfg_disable_input(PA12);
    io_cfg_disable_output(PA12);
    pinmux_cfg_pin_func_alt(PA12, PINMUX_FUNC4, 0);

    io_pull_write(PA13, IO_PULL_DISABLE);
    io_cfg_input_pure(PA13);
    io_cfg_disable_output(PA13);
    pinmux_cfg_pin_func_alt(PA13, PINMUX_FUNC4, 0);

    u->DLH_IER = 0u;
    u->IIR_FCR = UFL_DW_FCR_FIFO | UFL_DW_FCR_RCVRCLR |
                 UFL_DW_FCR_XMITCLR;
    u->MCR = 0u;

    if (ufl_uart_baud_calc(UFL_UART_BOOT_BAUD, &brr, &actual) != 0) {
        /* 75 MHz / 115200 = 651 = (40 << 4) | 11. */
        brr = 651u;
        actual = 115207u;
    }
    ufl_uart4_set_divisor(brr);
    ufl_uart_cur_baud = actual;

    rv_set_int_isr(UART4_IRQN, ufl_uart4_isr);
    csi_vic_set_prio(UART4_IRQN, UFL_UART_IRQ_PRIO);
    csi_vic_clear_pending_irq(UART4_IRQN);
    csi_vic_enable_irq(UART4_IRQN);
    u->DLH_IER = UFL_DW_IER_ERBFI | UFL_DW_IER_ELSI;
}

void ufl_uart_putc(uint8_t c)
{
    reg_dwuart_t *u = UFL_DWUART4;

    while ((u->USR & UFL_DW_USR_TFNF) == 0u) {
    }
    u->RBR_THR_DLL = c;
}

void ufl_uart_write(const uint8_t *buf, uint32_t len)
{
    while (len--) {
        ufl_uart_putc(*buf++);
    }
}

void ufl_uart_flush(void)
{
    reg_dwuart_t *u = UFL_DWUART4;

    while ((u->USR & UFL_DW_USR_TFE) == 0u) {
    }
}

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
    us = (10u * 1000000u) / baud + 1u;
    t0 = UFL_MTIME_LOW;
    while (((uint32_t)(UFL_MTIME_LOW - t0) < (us * UFL_MTIME_TICKS_PER_US)) &&
           (guard++ < 1000000u)) {
    }
}

void ufl_uart_set_baud(uint32_t brr, uint32_t actual_baud)
{
    reg_dwuart_t *u = UFL_DWUART4;
    uint32_t guard = 100000u;

    disable_global_irq();
    u->DLH_IER = 0u;
    while ((u->USR & UFL_DW_USR_BUSY) && (guard != 0u)) {
        guard--;
    }
    u->IIR_FCR = UFL_DW_FCR_FIFO | UFL_DW_FCR_RCVRCLR |
                 UFL_DW_FCR_XMITCLR;
    ufl_uart4_set_divisor(brr);
    ufl_rx_head = 0u;
    ufl_rx_tail = 0u;
    csi_vic_clear_pending_irq(UART4_IRQN);
    u->DLH_IER = UFL_DW_IER_ERBFI | UFL_DW_IER_ELSI;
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
        n = avail;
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
    return (ufl_hw_overrun << 16) | ufl_rx_overrun;
}
