#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include "reg_ssiv2_type.h"
#include "ls_msp_ssiv2.h"
#include "field_manipulate.h"
#include "platform.h"
#include "otp_config.h"
#include "log.h"
#include "ls_soc_gpio.h"
#include "ls_hal_ssiv2.h"
#include "common.h"
#include "soc_clk.h"
#include "ls_msp_uart.h"
#include "bram_layout.h"
#include "reg_sysc_awo.h"
#include "reg_cpu1_sys.h"

#define LOG_DWUART  DWUART12

#define MODE_PIN_MEDIA      PBB00
#define MODE_PIN_SECURE     PBB04
#define MODE_PIN_DWUART     PF06
#define MODE_PIN_ALI        PF02

#define BOOT_FLASH_PART_A_ADDR      (0x0)

#define BOOT_PARTITION_REG (*(volatile uint32_t*)0xA0000010)
#define STARTUP_PART_FLAG_MASK          (0xF)
#define ERROR_CODE_OK 0


#define SSI_FLASH_ADDR_INSTR_TRANS_FORMAT 0
#define SSI_FLASH_WAIT_CYCLES       8
#define SSI_FLASH_INST_LEN          2
#define SSI_FLASH_ADDR_LEN          8
#define SSI_FLASH_QUAD_READ_OPCODE  0x6c /* 1-1-4, 4-byte address */
#define SSI_FLASH_BAUDR_SCKDV       2u    /* sclk = ssi_clk / (2 * SCKDV) */
#define SSI_FLASH_AWLEN             7u    /* 8 AXI beats per burst */
#define SSI_FLASH_RX_RAMPLE_DELAY   5u


/*
 * Pin function / input enable / drive strength for FWSPI and SPI0/1/2.
 * SYSC_AWO_CFG has no pinctrl provider on this platform, so configure the
 * registers directly here:
 *   bank = port / 4, lane = port % 4, bit = lane * 8 + pin.
 *   bank 5 (PU06/07)          -> FWSPI_DAT[2:3]          0x000000c0
 *   bank 7 (PBB00..07)        -> FWSPI + SPI0/1 CS0      0x0000ff00
 *   bank 3 (PN00..07/PO00..07/PP00..06) -> SPI0/1/2      0x7fffff00
 */
#define SPI_PIN_BANK5_MASK          0x000000c0u
#define SPI_PIN_BANK7_MASK          0x0000ff00u
#define SPI_PIN_BANK3_MASK          0x7fffff00u
#define SPI_IE_BANK5_MASK           0x000000c0u /* PU06/07 FWSPI_DAT[2:3] */
#define SPI_IE_BANK7_MASK           0x00003000u /* PBB04/05 FWSPI_DAT[0:1] */
#define SPI_IE_BANK3_MASK           0x3c1e1e00u /* PN01..04/PO01..04/PP02..05 */

static void spi_io_max_drive(uint32_t bank, uint32_t mask)
{
    SYSC_AWO_CFG->IO_DS0[bank] |= mask;
    SYSC_AWO_CFG->IO_DS1[bank] |= mask;
    SYSC_AWO_CFG->IO_DS2[bank] |= mask;
    SYSC_AWO_CFG->IO_DS3[bank] |= mask;
}

static void spi_pin_init(void)
{
    SYSC_AWO_CFG->IO_FUNC1_EN[5] |= SPI_PIN_BANK5_MASK;
    SYSC_AWO_CFG->IO_FUNC1_EN[7] |= SPI_PIN_BANK7_MASK;
    SYSC_AWO_CFG->IO_FUNC1_EN[3] |= SPI_PIN_BANK3_MASK;

    SYSC_AWO_CFG->IE[5] |= SPI_IE_BANK5_MASK;
    SYSC_AWO_CFG->IE[7] |= SPI_IE_BANK7_MASK;
    SYSC_AWO_CFG->IE[3] |= SPI_IE_BANK3_MASK;

    /* Maximum drive needs all four DS0..DS3 bits (BootROM only sets DS3). */
    spi_io_max_drive(5, SPI_PIN_BANK5_MASK);
    spi_io_max_drive(7, SPI_PIN_BANK7_MASK);
    spi_io_max_drive(3, SPI_PIN_BANK3_MASK);
}

static void spi_ss_in_init(void)
{
    /*
     * Override the SSI master core's SS_IN_N input in CPU1_SYS_CFG.
     * A low SS_IN_N is treated as master contention and transfers never
     * start, so select the software value 1 (deasserted, hardware CS) for
     * all controllers.  SPI2 has an extra mux: SOFT_SPI2_SS_IN_SEL bit2
     * must select SOFT_SPI2_SS_IN_N instead of the pad.
     */
    CPU1_SYS_CFG->SOFT_FWSPI_SS_IN_N |= 1u;
    CPU1_SYS_CFG->SOFT_SPI0_SS_IN_N |= 1u;
    CPU1_SYS_CFG->SOFT_SPI1_SS_IN_N |= 1u;
    CPU1_SYS_CFG->SOFT_SPI2_SS_IN_N |= 1u;
    CPU1_SYS_CFG->SOFT_SPI2_SS_IN_SEL |= 0x4u;
}

enum BOOT_START_FROM
{
    BOOT_START_FROM_FLASH1_A = 0,
    BOOT_START_FROM_FLASH1_B,
    BOOT_START_FROM_FLASH1,
    BOOT_START_FROM_FLASH2,
    BOOT_START_FROM_EMMC_A,
    BOOT_START_FROM_EMMC_B,
    BOOT_START_FROM_DWUART,
};

typedef struct boot_media_env{
    uint32_t reg;
    uint32_t base_offset;
    uint8_t cs;
    void (*init)(struct boot_media_env *env, uint8_t flow, uint32_t base_offset);
    void (*read)(struct boot_media_env *env, uint32_t offset, uint8_t *buf, uint32_t size);
} boot_media_env_t;

typedef struct entryParam
{
    uint32_t offset;
    uint32_t size;
    uint32_t exe_addr;
} entryParam_t;

extern boot_media_env_t g_boot_media_env;
extern struct boot_otp otp_cfg;
int aliBoot_decryptFlow(entryParam_t *entry);
int aliBoot_nonsecure(entryParam_t *entry);
int aliBoot_verifyFlow();
void ali_image_hash_generate(uint8_t *addr, uint32_t length);
bool boot_verify_flow();
bool boot_decryptFlow(uint32_t *exe_addr);
bool boot_nonsecure(uint32_t *exe_addr);
void boot_otpv2_read(uint32_t offset, uint32_t *data, uint32_t length);
bool boot_io_read(uint16_t pin);
__attribute__((__noreturn__)) void goto_next(void *exe_addr);
void *ssi_read_init;
void *ssi_read_deinit;
void *ssi_read_async;
bool ali_mode;
bool secure_mode;

uint8_t get_part_start()
{
    return READ_REG(BOOT_PARTITION_REG) & STARTUP_PART_FLAG_MASK;
}

void ssi_flash_quad_read_deinit(reg_axi_ssi_t *reg)
{
    reg->ddress_block.SSIENR = 0;
    reg->ddress_block.DMACR = 0;
}

void ssi_flash_quad_read_init(reg_axi_ssi_t *reg)
{

    reg->ddress_block.SSIENR = 0;

    reg->ddress_block.CTRLR0 = FIELD_BUILD(CTRLR0_TMOD, 2 /* RX only / SPI read */)
      | FIELD_BUILD(CTRLR0_SPI_FRF, 2 /* quad SPI frame format */) | FIELD_BUILD(CTRLR0_DFS, 7 );

    reg->ddress_block.BAUDR = SSI_FLASH_BAUDR_SCKDV<<1;

    reg->ddress_block.DMACR = FIELD_BUILD(DMACR_AINC, 1) | FIELD_BUILD(DMACR_IDMAE, 1 /* internal DMA enable */)
      | FIELD_BUILD(DMACR_ATW, 2 /* 4-byte AXI transfer width */);

    reg->ddress_block.SPI_CTRLR0 = FIELD_BUILD(SPI_CTRLR0_CLK_STRETCH_EN, 1)
      | FIELD_BUILD(SPI_CTRLR0_WAIT_CYCLES, SSI_FLASH_WAIT_CYCLES) | FIELD_BUILD(SPI_CTRLR0_INST_L, SSI_FLASH_INST_LEN)
      | FIELD_BUILD(SPI_CTRLR0_ADDR_L, SSI_FLASH_ADDR_LEN) | FIELD_BUILD(SPI_CTRLR0_TRANS_TYPE, SSI_FLASH_ADDR_INSTR_TRANS_FORMAT);

    reg->ddress_block.RX_SAMPLE_DELAY = SSI_FLASH_RX_RAMPLE_DELAY;

    reg->ddress_block.AXIAWLEN = FIELD_BUILD(AXIAWLEN_AWLEN, SSI_FLASH_AWLEN);

    reg->ddress_block2.AXIAR1 = 0u;

    reg->ddress_block2.SPIDR = FIELD_BUILD(SPIDR_SPI_INST, SSI_FLASH_QUAD_READ_OPCODE);

}

void ssi_flash_quad_read_internal_async(reg_axi_ssi_t *reg, uint8_t slave_select, uint32_t offset, void *data, uint16_t length_minus_1)
{
    reg->ddress_block2.AXIAR0 = (uint32_t)data;

    reg->ddress_block2.SPIAR = offset;

    reg->ddress_block.CTRLR1 = length_minus_1;

    reg->ddress_block.SER = slave_select;

    reg->ddress_block.SSIENR = 1u;
}

void ssi_flash_quad_read_internal(reg_axi_ssi_t *reg, uint8_t slave_select, uint32_t offset, void *data, uint16_t length_minus_1)
{
    ssi_flash_quad_read_internal_async(reg,slave_select,offset,data,length_minus_1);
    while(reg->ddress_block.SSIENR);
}

void ssi_flash_quad_read(reg_axi_ssi_t *reg, uint8_t slave_select, uint32_t offset, void *data,uint32_t length)
{
    while(length > 0x10000) {
        ssi_flash_quad_read_internal(reg, slave_select, offset, data, 0xffff);
        length -= 0x10000;
        offset += 0x10000;
        data = (void *)((uintptr_t)data + 0x10000);
    }
    if(length) {
        ssi_flash_quad_read_internal(reg, slave_select, offset, data, ROUND_UP(length,4) - 1);
    }
}

static void init(struct boot_media_env *env,uint8_t flow, uint32_t base_offset)
{
    env->reg = REG_FWSPI_BASE;
    env->cs = (flow == BOOT_START_FROM_FLASH2) ? SLAVE2 : SLAVE1;
    env->base_offset = base_offset;
    ssi_flash_quad_read_init((void *)env->reg);
}

static void quad_read(struct boot_media_env *env, uint32_t offset, uint8_t *buf, uint32_t size)
{
    ssi_flash_quad_read((void *)env->reg,env->cs,env->base_offset + offset, (void *)buf,size);
}

static uint8_t boot_flow_get()
{
    uint8_t boot_part = get_part_start();
    uint8_t flow;
    if(!otp_cfg.startup_param.is_dual_flash)
    {
        switch(boot_part)
        {
        case 0x1:
            flow = BOOT_START_FROM_FLASH1_A;
        break;
        case 0x3:
            flow = BOOT_START_FROM_FLASH1_B;
        break;
        case 0x7:
            flow = BOOT_START_FROM_FLASH1_A;
        break;
        case 0xf:
            flow = BOOT_START_FROM_FLASH1_B;
        break;
        default:
            while(1);
        break;
        }
    }else
    {
        switch(boot_part)
        {
        case 0x1:
            flow = BOOT_START_FROM_FLASH1;
        break;
        case 0x3:
            flow = BOOT_START_FROM_FLASH2;
        break;
        case 0x7:
            flow = BOOT_START_FROM_FLASH1;
        break;
        case 0xf:
            flow = BOOT_START_FROM_FLASH2;
        break;
        default:
            while(1);
        break;
        }
    }
    if ((flow == BOOT_START_FROM_FLASH1_B) && !otp_cfg.startup_param.bkp_enable)
        flow = BOOT_START_FROM_FLASH1_A;
    if ((flow == BOOT_START_FROM_EMMC_B) && !otp_cfg.startup_param.bkp_enable)
        flow = BOOT_START_FROM_EMMC_A;
    if ((flow == BOOT_START_FROM_FLASH2) && !otp_cfg.startup_param.bkp_enable)
        flow = BOOT_START_FROM_FLASH1;
    return flow;
}

static uint32_t get_image_offset(uint8_t flow)
{
    uint32_t offset;
    switch (flow)
    {
    case BOOT_START_FROM_FLASH1_A:
    case BOOT_START_FROM_FLASH1:
    case BOOT_START_FROM_FLASH2:
    case BOOT_START_FROM_EMMC_A:
        offset = BOOT_FLASH_PART_A_ADDR;
        break;
    case BOOT_START_FROM_FLASH1_B:
    case BOOT_START_FROM_EMMC_B:
        offset = otp_cfg.startup_param.bkp_flash_offset;
        break;
    default:
        while (1) ;
        break;
    }
    return offset + RAPTOR_SECONDARY_IMAGE_OFFSET;
}


static void boot_flow(bool ali_mode, bool secure_mode, uint8_t flow)
{
    int return_val;
    entryParam_t entry;
    uint32_t exe_addr;
    uint32_t base_offset = get_image_offset(flow);
    g_boot_media_env.init(&g_boot_media_env, flow, base_offset);
    if (secure_mode)
    {
        if (ali_mode)
        {
            return_val = aliBoot_verifyFlow();
            if (return_val != ERROR_CODE_OK)
            {
                LOG_I("VerifyFlow error_code:%d", return_val);
                return;
            }

            return_val = aliBoot_decryptFlow(&entry);
            if (return_val != ERROR_CODE_OK)
            {
                LOG_I("DecryptFlow error_code:%d", return_val);
                return;
            }
            ali_image_hash_generate((uint8_t *)entry.exe_addr, entry.size);
            exe_addr = entry.exe_addr;
        }
        else
        {
            if (!boot_verify_flow())
                return;

            if (!boot_decryptFlow(&exe_addr))
                return;
        }
    }
    else
    {
        if (ali_mode)
        {
            return_val = aliBoot_nonsecure(&entry);
            if(return_val != ERROR_CODE_OK)
            {
                LOG_I("Nonsecure error_code:%d", return_val);
                return;
            }
            ali_image_hash_generate((uint8_t *)entry.exe_addr, entry.size);
            exe_addr = entry.exe_addr;
        }
        else
        {
            if (!boot_nonsecure(&exe_addr))
                return;
        }
    }

	uint32_t value = __get_MSTATUS();
	MODIFY_REG(value, 0x6000, 0x2000);
	__set_MSTATUS(value);//enable fpu
	value = __get_MHCR();
	value |= (CACHE_MHCR_WB_Msk | CACHE_MHCR_WA_Msk | CACHE_MHCR_RS_Msk
		| CACHE_MHCR_BPE_Msk | CACHE_MHCR_BTB_Msk | CACHE_MHCR_DE_Msk
		| CACHE_MHCR_IE_Msk);
	__set_MHCR(value);

    goto_next((void *)exe_addr);
}

void boot_ram_start()
{
    __disable_irq();
    while(LOG_DWUART->USR & DWUART_BUSY_MASK);
    soc_clk_bringup_lock();
    spi_pin_init();
    CPU1_SYS_CFG->FWSPI_SSI_CLK_CLK_DEGLITCH_SW3_REG = 0x4;
    CPU1_SYS_CFG->FWSPI_SSI_CLK_CLK_CG0_REG = 0x1;
    spi_ss_in_init();
    REG_FIELD_WR(LOG_DWUART->LCR, DWUART_DLAB, 1);
    LOG_DWUART->DLF = 0;
    LOG_DWUART->RBR_THR_DLL = 108;
    LOG_DWUART->DLH_IER = 0;
    REG_FIELD_WR(LOG_DWUART->LCR, DWUART_DLAB, 0);
    LOG_I("enter boot ram\n");
    boot_otpv2_read(0x0, (uint32_t *)&otp_cfg, sizeof(otp_cfg)/sizeof(uint32_t));
    uint8_t flow = boot_flow_get();
    ali_mode = boot_io_read(MODE_PIN_ALI) || otp_cfg.startup_param.ali_mode_enable;
    secure_mode = boot_io_read(MODE_PIN_SECURE) || otp_cfg.startup_param.secure_enable;
    ssi_read_init = ssi_flash_quad_read_init;
    ssi_read_deinit = ssi_flash_quad_read_deinit;
    ssi_read_async = ssi_flash_quad_read_internal_async;
    g_boot_media_env.init = init;
    g_boot_media_env.read = quad_read;
    boot_flow(ali_mode, secure_mode, flow);
    while(1);
}
