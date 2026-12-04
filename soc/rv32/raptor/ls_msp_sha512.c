#include "ls_msp_sha512.h"
#include "ls_hal_sha512.h"
#include "exception_isr.h"
#include "core_rv32.h"
#include "raptor.h"
#include "reg_cpu0_sys.h"
#include "field_manipulate.h"

void HAL_SHA512_MSP_Init(void)
{
    REG_FIELD_WR(CPU0_SYS_CFG -> CPU0_SYS_CFG_REG1, CPU0_SYS_SHA512_AHB_CLK_CLK_CG0_14, 0x0);
    CPU0_SYS_CFG -> CPU0_SYS_CRG_CPU0_SYS_AHB_CLK_TOP_RST_N_REG0_CLR = 0x4000;
    CPU0_SYS_CFG -> CPU0_SYS_CRG_CPU0_SYS_AHB_CLK_TOP_RST_N_REG0 = 0x4000;
    REG_FIELD_WR(CPU0_SYS_CFG -> CPU0_SYS_CFG_REG1, CPU0_SYS_SHA512_AHB_CLK_CLK_CG0_14, 0x1);
    rv_set_int_isr(CPU_SHA512_IRQn, SHA512_IRQHandler);
    csi_vic_clear_pending_irq(CPU_SHA512_IRQn);
    csi_vic_enable_irq(CPU_SHA512_IRQn);
}

void HAL_SHA512_MSP_DeInit(void)
{
    REG_FIELD_WR(CPU0_SYS_CFG -> CPU0_SYS_CFG_REG1, CPU0_SYS_SHA512_AHB_CLK_CLK_CG0_14, 0x0);
    csi_vic_disable_irq(CPU_SHA512_IRQn);
}