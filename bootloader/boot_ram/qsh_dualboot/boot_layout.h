#ifndef BOOT_LAYOUT_H_
#define BOOT_LAYOUT_H_

/* QSH flash layout shared by SBL boot selection and SBL UART recovery. */
#define BOOT_FLASH_BASE          0x08000000u

#define BOOT_APP_A_OFFSET        0x00010000u
#define BOOT_APP_B_OFFSET        0x01110000u
#define BOOT_APP_SIZE            0x00CF0000u

#define BOOT_ROFS_A_OFFSET       0x00D00000u
#define BOOT_ROFS_B_OFFSET       0x01E00000u
#define BOOT_ROFS_SIZE           0x00200000u

/* CPU2 lives in the tail of each app slot: app slot offset + 0xBF0000. */
#define BOOT_CPU2_OFFSET_IN_APP  0x00BF0000u
#define BOOT_CPU2_SIZE           0x00100000u

#endif /* BOOT_LAYOUT_H_ */
