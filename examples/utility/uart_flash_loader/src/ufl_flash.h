/*
 * QSPI NOR flash layer for the UART flash loader.
 */
#ifndef UFL_FLASH_H_
#define UFL_FLASH_H_

#include "ufl_proto.h"

/*
 * Initialise the QSPI controller and the flash chip.  Must be called with
 * global interrupts disabled (it is the boot-time init path; the per-command
 * runtime helpers below are safe with interrupts enabled).
 * Returns 0 on success, -1 if the chip does not answer with a JEDEC id.
 */
int ufl_flash_init(void);

uint32_t ufl_flash_size(void);
uint32_t ufl_flash_jedec(void);
int ufl_flash_addr4b(void);

/* offset is relative to UFL_FLASH_BASE (flash address 0), 64 KiB aligned.
 * Returns 0 on success, -1 when the busy bit never clears or the chip
 * reported an erase failure (EP_FAIL). */
int ufl_flash_erase_block(uint32_t offset);

/* offset is relative to UFL_FLASH_BASE, must not cross a 256 byte page.
 * Returns 0 on success, -1 on bad arguments, busy timeout or program
 * failure (EP_FAIL). */
int ufl_flash_program_page(uint32_t offset, const uint8_t *data, uint32_t len);

/* offset is relative to UFL_FLASH_BASE; dst should be 4-byte aligned.
 * Reads in 2 KiB STIG slices so the interrupt-masked part stays shorter
 * than the UART FIFO fill time at 3 Mbaud. */
void ufl_flash_read(uint32_t offset, uint8_t *dst, uint32_t len);

#endif /* UFL_FLASH_H_ */
