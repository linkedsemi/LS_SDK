/*
 * UART1 bring-up + RX ring for the UART flash loader.
 *
 * UART1 (SEC_UART1 @ 0x400A1000) is the board console port (COM4 on the
 * EVB, TX PN04 / RX PN03).  It is clocked from PBUS4 = 75 MHz and boots at
 * 115200 baud (8N1, BRR = 651, 0.006 % error) so a plain 115200 terminal
 * shows the boot banner; the host can switch it at runtime with the
 * SET_BAUD command (up to 3 Mbaud, BRR = 25, 0 % error).
 */
#ifndef UFL_UART_H_
#define UFL_UART_H_

#include "ufl_proto.h"

/* rate the loader starts at and falls back to when no host talks to it */
#define UFL_UART_BOOT_BAUD       115200u
#define UFL_UART_BOOT_BAUD_STR   "115200"
/* nominal PBUS4 clock (fallback if the clock registers read out of range) */
#define UFL_UART_CLK_HZ          75000000u
/* accepted divider rounding error: |actual - target| <= target / 50 (2 %) */
#define UFL_UART_BAUD_TOL_DIV    50u
#define UFL_UART_IRQ_PRIO        3u

/* ACLINT mtime low word (free-running hardware counter, 600 MHz core clock
 * after clk_flashx_init()); shared with the frame stall timer in main.c */
#define UFL_MTIME_LOW_ADDR       0xE000BFF8u
#define UFL_MTIME_LOW            (*(volatile uint32_t *)UFL_MTIME_LOW_ADDR)
#define UFL_MTIME_TICKS_PER_US   600u

void ufl_uart_init(void);
void ufl_uart_putc(uint8_t c);
void ufl_uart_write(const uint8_t *buf, uint32_t len);
void ufl_uart_flush(void);

/* PBUS4 clock derived from the clock registers (75 MHz after the loader's
 * clk_flashx_init()) */
uint32_t ufl_uart_clk(void);

/* Current actual uart1 rate (rounded per BRR; boot rate until SET_BAUD). */
uint32_t ufl_uart_baud(void);

/* Validate a target baud rate: BRR must be 1..65535 and the rounded-divider
 * actual rate (clk / BRR, rounded) may differ by at most 2 %.  Returns 0 and
 * the divider + actual rate on success, -1 when unsupported (nothing is
 * changed). */
int ufl_uart_baud_calc(uint32_t baud, uint32_t *brr_out, uint32_t *actual_out);

/* Wait until everything queued in the TX FIFO, including the last character
 * still in the shift register, has left the UART at the current rate.  Call
 * before changing BRR or resetting the SoC. */
void ufl_uart_tx_drain(void);

/* Switch the UART to the given divider/actual rate.  Interrupts are masked
 * for the reconfiguration, both FIFOs are reset and the RX ring is cleared,
 * so no byte received at the old rate can leak into the new session. */
void ufl_uart_set_baud(uint32_t brr, uint32_t actual_baud);

/* Lock-free single-producer (ISR) / single-consumer (main loop) ring.
 * peek/read/read_crc clamp n to the number of bytes actually available. */
uint32_t ufl_uart_rx_avail(void);
void ufl_uart_rx_peek(uint8_t *dst, uint32_t n);
void ufl_uart_rx_drop(uint32_t n);
void ufl_uart_rx_read(uint8_t *dst, uint32_t n);
uint32_t ufl_uart_rx_read_crc(uint8_t *dst, uint32_t n, uint32_t crc);

/* Error counters packed as (hw_errors << 16) | ring_overruns, each half
 * saturating at 0xFFFF.  ring_overruns: RX ring full; hw_errors: UART SR
 * framing error / break (FE/BI) seen by the ISR while draining the 16-byte
 * hardware FIFO.  Only bits that are error flags in both the manual's SR
 * layout and the SDK's UART_SR_* enum are counted; bit7 is DR (RX data
 * ready) in the manual, so it must not be treated as an error. */
uint32_t ufl_uart_rx_overruns(void);

#endif /* UFL_UART_H_ */
