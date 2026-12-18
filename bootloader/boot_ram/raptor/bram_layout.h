/* SPDX-License-Identifier: Apache-2.0 */
#ifndef RAPTOR_BRAM_LAYOUT_H
#define RAPTOR_BRAM_LAYOUT_H

/* Offset of the zephyr application inside the merged boot_ram flash image. */
#define RAPTOR_SECONDARY_IMAGE_OFFSET 0x3000
#define RAPTOR_BOOT_RAM_EXEC_ADDR 0x500000
#define RAPTOR_BOOT_RAM_HEADER_PAD 512

#endif /* RAPTOR_BRAM_LAYOUT_H */
