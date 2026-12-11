EXTERN(boot_ram_start)
g_boot_media_env = 0x00601050;
aliBoot_verifyFlow = 0x0040975e;
aliBoot_decryptFlow = 0x00409aac;
aliBoot_nonsecure = 0x00409dca;
ali_image_hash_generate = 0x0040920c;
boot_verify_flow = 0x0040900a;
boot_decryptFlow = 0x0040911e;
boot_nonsecure = 0x00408f92;
boot_otpv2_read = 0x0040a8de;
otp_cfg = 0x00600e5c;
memset = 0x0040bb64;
goto_next = 0x0040a192;
log_en = 0x00600650;
log_output_fn = 0x0060064c;
boot_io_read = 0x0040a8d0;
per_func1_enable = 0x00400494;
__riscv_save_12 = 0x0040ba18;
__riscv_save_11 = 0x0040ba20;
__riscv_save_10 = 0x0040ba20;
__riscv_save_9 = 0x0040ba20;
__riscv_save_8 = 0x0040ba20;
__riscv_save_4 = 0x0040ba2e;
__riscv_save_5 = 0x0040ba2e;
__riscv_save_6 = 0x0040ba2e;
__riscv_save_7 = 0x0040ba2e;
__riscv_save_0 = 0x0040ba48;
__riscv_save_1 = 0x0040ba48;
__riscv_save_2 = 0x0040ba48;
__riscv_save_3 = 0x0040ba48;
__riscv_restore_12 = 0x0040ba54;
__riscv_restore_10 = 0x0040ba58;
__riscv_restore_11 = 0x0040ba58;
__riscv_restore_9 = 0x0040ba58;
__riscv_restore_8 = 0x0040ba58;
__riscv_restore_4 = 0x0040ba62;
__riscv_restore_5 = 0x0040ba62;
__riscv_restore_6 = 0x0040ba62;
__riscv_restore_7 = 0x0040ba62;
__riscv_restore_0 = 0x0040ba6c;
__riscv_restore_1 = 0x0040ba6c;
__riscv_restore_2 = 0x0040ba6c;
__riscv_restore_3 = 0x0040ba6c;
SECTIONS
{
    .text 0x00500000:
    {
        *(.text.boot_ram_start)
        *(.text* .rodata*)
        /* Exported to the application as an absolute symbol; nothing inside
           boot_ram references it, so keep it from --gc-sections. */
        KEEP(*(.text.ssi_flash_quad_read_internal_async))
        __boot_ram_end__ = .;
    }
    .bss 0x501ff0(NOLOAD):
    {
        *(.bss.ssi_read_init)
        *(.bss.ssi_read_deinit)
        *(.bss.ssi_read_async)
        *(.bss.secure_mode)
        *(.bss.ali_mode)
    }
}
