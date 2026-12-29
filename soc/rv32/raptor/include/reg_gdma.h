#ifndef REG_GDMA_TYPE_H_
#define REG_GDMA_TYPE_H_
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * GDMA (VCDMA) 寄存器映射，来源 gmda_reg.xlsx / gdma配置.docx。
 * 每通道块 0x80 字节：CTRL/BYTE/STA + LLI 指针组 + LLI 解析寄存器；
 * CH01_CFG/CH23_CFG 各承载两路触发源选择与参考参数（ch0/ch2 低 16 位，
 * ch1/ch3 高 16 位）；地址保护 set/msk 每通道一组。
 */
#define GDMA2_CFG ((reg_gdma_t *)REG_GDMA2_BASE)

typedef struct
{
    /* ---- Global ---- */
    volatile uint32_t DMA_CTRL; //0x0
    volatile uint32_t CH01_CFG; //0x4
    volatile uint32_t CH23_CFG; //0x8
    volatile uint32_t RESERVED_0x0C; //0xc
    volatile uint32_t ARB_STA; //0x10
    volatile uint32_t RESERVED_0x14; //0x14
    volatile uint32_t LLI_EXPT; //0x18
    volatile uint32_t RESERVED_0x1C; //0x1c
    volatile uint32_t AXI_CMD_DLY; //0x20
    volatile uint32_t AXI_OUTSTD_STA; //0x24
    volatile uint32_t RESERVED_0x28[6]; //0x28..0x3c
    volatile uint32_t INT_STA; //0x40
    volatile uint32_t RESERVED_0x44; //0x44
    volatile uint32_t INT_MSK; //0x48
    volatile uint32_t RESERVED_0x4C; //0x4c
    volatile uint32_t INT_TRG; //0x50
    volatile uint32_t RESERVED_0x54[11]; //0x54..0x7c
    /* ---- Port ---- */
    volatile uint32_t PRT_CTRL; //0x80
    volatile uint32_t PRT_CURSTA; //0x84
    volatile uint32_t RESERVED_0x88[14]; //0x88..0xbc
    volatile uint32_t ADDR_STA; //0xc0
    volatile uint32_t RESERVED_0xC4[3]; //0xc4..0xcc
    volatile uint32_t MEM_LOC_LO; //0xd0
    volatile uint32_t MEM_LOC_HI; //0xd4
    volatile uint32_t MEM_REQ_LVL; //0xd8
    volatile uint32_t MEM_USR_LVL; //0xdc
    volatile uint32_t RESERVED_0xE0[8]; //0xe0..0xfc
    /* ---- Channel 0 ---- */
    volatile uint32_t CH0_CTRL; //0x100
    volatile uint32_t CH0_BYTE; //0x104
    volatile uint32_t CH0_STA; //0x108
    volatile uint32_t RESERVED_0x10C[3]; //0x10c..0x114
    volatile uint32_t CH0_LLI_FLP; //0x118
    volatile uint32_t CH0_LLI_LEN; //0x11c
    volatile uint32_t CH0_LLI_WPT; //0x120
    volatile uint32_t CH0_LLI_THD; //0x124
    volatile uint32_t CH0_LLI_RPT; //0x128
    volatile uint32_t CH0_LLI_NLP; //0x12c
    volatile uint32_t CH0_LLI_STA; //0x130
    volatile uint32_t RESERVED_0x134[3]; //0x134..0x13c
    volatile uint32_t CH0_LLI_PARS[4]; //0x140..0x14c
    volatile uint32_t RESERVED_0x150[12]; //0x150..0x17c
    /* ---- Channel 1 ---- */
    volatile uint32_t CH1_CTRL; //0x180
    volatile uint32_t CH1_BYTE; //0x184
    volatile uint32_t CH1_STA; //0x188
    volatile uint32_t RESERVED_0x18C[3]; //0x18c..0x194
    volatile uint32_t CH1_LLI_FLP; //0x198
    volatile uint32_t CH1_LLI_LEN; //0x19c
    volatile uint32_t CH1_LLI_WPT; //0x1a0
    volatile uint32_t CH1_LLI_THD; //0x1a4
    volatile uint32_t CH1_LLI_RPT; //0x1a8
    volatile uint32_t CH1_LLI_NLP; //0x1ac
    volatile uint32_t CH1_LLI_STA; //0x1b0
    volatile uint32_t RESERVED_0x1B4[3]; //0x1b4..0x1bc
    volatile uint32_t CH1_LLI_PARS[4]; //0x1c0..0x1cc
    volatile uint32_t RESERVED_0x1D0[12]; //0x1d0..0x1fc
    /* ---- Channel 2 ---- */
    volatile uint32_t CH2_CTRL; //0x200
    volatile uint32_t CH2_BYTE; //0x204
    volatile uint32_t CH2_STA; //0x208
    volatile uint32_t RESERVED_0x20C[3]; //0x20c..0x214
    volatile uint32_t CH2_LLI_FLP; //0x218
    volatile uint32_t CH2_LLI_LEN; //0x21c
    volatile uint32_t CH2_LLI_WPT; //0x220
    volatile uint32_t CH2_LLI_THD; //0x224
    volatile uint32_t CH2_LLI_RPT; //0x228
    volatile uint32_t CH2_LLI_NLP; //0x22c
    volatile uint32_t CH2_LLI_STA; //0x230
    volatile uint32_t RESERVED_0x234[3]; //0x234..0x23c
    volatile uint32_t CH2_LLI_PARS[4]; //0x240..0x24c
    volatile uint32_t RESERVED_0x250[12]; //0x250..0x27c
    /* ---- Channel 3 ---- */
    volatile uint32_t CH3_CTRL; //0x280
    volatile uint32_t CH3_BYTE; //0x284
    volatile uint32_t CH3_STA; //0x288
    volatile uint32_t RESERVED_0x28C[3]; //0x28c..0x294
    volatile uint32_t CH3_LLI_FLP; //0x298
    volatile uint32_t CH3_LLI_LEN; //0x29c
    volatile uint32_t CH3_LLI_WPT; //0x2a0
    volatile uint32_t CH3_LLI_THD; //0x2a4
    volatile uint32_t CH3_LLI_RPT; //0x2a8
    volatile uint32_t CH3_LLI_NLP; //0x2ac
    volatile uint32_t CH3_LLI_STA; //0x2b0
    volatile uint32_t RESERVED_0x2B4[3]; //0x2b4..0x2bc
    volatile uint32_t CH3_LLI_PARS[4]; //0x2c0..0x2cc
    volatile uint32_t RESERVED_0x2D0[12]; //0x2d0..0x2fc
    /* ---- User Interface ---- */
    volatile uint32_t UI_IDLE; //0x300
    volatile uint32_t RESERVED_0x304[15]; //0x304..0x33c
    /* ---- User Special（每通道一组） ---- */
    volatile uint32_t CH0_LLI_PREV_IT1; //0x340
    volatile uint32_t CH0_LLI_PREV_IT2; //0x344
    volatile uint32_t CH0_DST_ADDR_SET; //0x348
    volatile uint32_t CH0_DST_ADDR_MSK; //0x34c
    volatile uint32_t CH1_LLI_PREV_IT1; //0x350
    volatile uint32_t CH1_LLI_PREV_IT2; //0x354
    volatile uint32_t CH1_DST_ADDR_SET; //0x358
    volatile uint32_t CH1_DST_ADDR_MSK; //0x35c
    volatile uint32_t CH2_LLI_PREV_IT1; //0x360
    volatile uint32_t CH2_LLI_PREV_IT2; //0x364
    volatile uint32_t CH2_DST_ADDR_SET; //0x368
    volatile uint32_t CH2_DST_ADDR_MSK; //0x36c
    volatile uint32_t CH3_LLI_PREV_IT1; //0x370
    volatile uint32_t CH3_LLI_PREV_IT2; //0x374
    volatile uint32_t CH3_DST_ADDR_SET; //0x378
    volatile uint32_t CH3_DST_ADDR_MSK; //0x37c
} reg_gdma_t;

enum GDMA_REG_DMA_CTRL_FIELD
{
    GDMA_DMA_RESET_MASK = (int)0x1,
    GDMA_DMA_RESET_POS = 0,
    GDMA_DMA_GRST_CNT_MASK = (int)0xfe,
    GDMA_DMA_GRST_CNT_POS = 1,
    GDMA_DMA_ADDR_MASK = (int)0xf00,
    GDMA_DMA_ADDR_POS = 8,
};

enum GDMA_REG_CH01_CFG_FIELD
{
    GDMA_CH0_TRG_SEL_MASK = (int)0xff,
    GDMA_CH0_TRG_SEL_POS = 0,
    GDMA_CH0_TRG_EN_MASK = (int)0x100,
    GDMA_CH0_TRG_EN_POS = 8,
    GDMA_CH0_MODE_MASK = (int)0x200,
    GDMA_CH0_MODE_POS = 9,
    GDMA_CH0_PARA_MASK = (int)0x3c00,
    GDMA_CH0_PARA_POS = 10,
    GDMA_CH0_VSEL_MASK = (int)0x4000,
    GDMA_CH0_VSEL_POS = 14,
    GDMA_CH1_TRG_SEL_MASK = (int)0xff0000,
    GDMA_CH1_TRG_SEL_POS = 16,
    GDMA_CH1_TRG_EN_MASK = (int)0x1000000,
    GDMA_CH1_TRG_EN_POS = 24,
    GDMA_CH1_MODE_MASK = (int)0x2000000,
    GDMA_CH1_MODE_POS = 25,
    GDMA_CH1_PARA_MASK = (int)0x3c000000,
    GDMA_CH1_PARA_POS = 26,
    GDMA_CH1_VSEL_MASK = (int)0x40000000,
    GDMA_CH1_VSEL_POS = 30,
};

enum GDMA_REG_CH23_CFG_FIELD
{
    GDMA_CH2_TRG_SEL_MASK = (int)0xff,
    GDMA_CH2_TRG_SEL_POS = 0,
    GDMA_CH2_TRG_EN_MASK = (int)0x100,
    GDMA_CH2_TRG_EN_POS = 8,
    GDMA_CH2_MODE_MASK = (int)0x200,
    GDMA_CH2_MODE_POS = 9,
    GDMA_CH2_PARA_MASK = (int)0x3c00,
    GDMA_CH2_PARA_POS = 10,
    GDMA_CH2_VSEL_MASK = (int)0x4000,
    GDMA_CH2_VSEL_POS = 14,
    GDMA_CH3_TRG_SEL_MASK = (int)0xff0000,
    GDMA_CH3_TRG_SEL_POS = 16,
    GDMA_CH3_TRG_EN_MASK = (int)0x1000000,
    GDMA_CH3_TRG_EN_POS = 24,
    GDMA_CH3_MODE_MASK = (int)0x2000000,
    GDMA_CH3_MODE_POS = 25,
    GDMA_CH3_PARA_MASK = (int)0x3c000000,
    GDMA_CH3_PARA_POS = 26,
    GDMA_CH3_VSEL_MASK = (int)0x40000000,
    GDMA_CH3_VSEL_POS = 30,
};

enum GDMA_REG_LLI_EXPT_FIELD
{
    GDMA_LLI_EXPT_ID_MASK = (int)0x3f,
    GDMA_LLI_EXPT_ID_POS = 0,
    GDMA_LLI_EXPT_ON_MASK = (int)0x100,
    GDMA_LLI_EXPT_ON_POS = 8,
    GDMA_LLI_EXPT_CLR_MASK = (int)0x100,
    GDMA_LLI_EXPT_CLR_POS = 8,
};

enum GDMA_REG_AXI_CMD_DLY_FIELD
{
    GDMA_AXI_R_OUTSTD_MASK = (int)0x1f,
    GDMA_AXI_R_OUTSTD_POS = 0,
    GDMA_AXI_W_OUTSTD_MASK = (int)0x1f00,
    GDMA_AXI_W_OUTSTD_POS = 8,
    GDMA_AXI_CMD_DLY_MASK = (int)0xffff0000,
    GDMA_AXI_CMD_DLY_POS = 16,
};

/* INT_STA 与 INT_MSK 布局相同 */
enum GDMA_REG_INT_STA_FIELD
{
    GDMA_INT_LLI_UDR_MASK = (int)0xf,
    GDMA_INT_LLI_UDR_POS = 0,
    GDMA_INT_DST_PROT_MASK = (int)0xf0,
    GDMA_INT_DST_PROT_POS = 4,
    GDMA_INT_MEM_MASK = (int)0x300,
    GDMA_INT_MEM_POS = 8,
    GDMA_INT_BRESP_ERR_MASK = (int)0x400,
    GDMA_INT_BRESP_ERR_POS = 10,
    GDMA_INT_LLI_DONE_MASK = (int)0x6000,
    GDMA_INT_LLI_DONE_POS = 13,
};

enum GDMA_REG_INT_TRG_FIELD
{
    GDMA_INT_TRG_LLI_UDR_MASK = (int)0xfff,
    GDMA_INT_TRG_LLI_UDR_POS = 0,
    GDMA_INT_TRG_DST_PROT_MASK = (int)0xfff000,
    GDMA_INT_TRG_DST_PROT_POS = 12,
    GDMA_INT_TRG_MEM_MASK = (int)0x3f000000,
    GDMA_INT_TRG_MEM_POS = 24,
};

enum GDMA_REG_PRT_CTRL_FIELD
{
    GDMA_PRT_RESET_MASK = (int)0x1,
    GDMA_PRT_RESET_POS = 0,
    GDMA_PRT_CRST_STA_MASK = (int)0x2,
    GDMA_PRT_CRST_STA_POS = 1,
};

/* CH0~CH3_CTRL 布局相同 */
enum GDMA_REG_CH_CTRL_FIELD
{
    GDMA_CH_ENABLE_MASK = (int)0x1,
    GDMA_CH_ENABLE_POS = 0,
    GDMA_CH_PAUSE_MASK = (int)0x2,
    GDMA_CH_PAUSE_POS = 1,
    GDMA_CH_RBLEN_MASK = (int)0x700,
    GDMA_CH_RBLEN_POS = 8,
    GDMA_CH_WBLEN_MASK = (int)0x7000,
    GDMA_CH_WBLEN_POS = 12,
    GDMA_CH_TRG_NEGEDGE_MASK = (int)0x10000,
    GDMA_CH_TRG_NEGEDGE_POS = 16,
    GDMA_CH_LLI_LIST_MASK = (int)0x1000000,
    GDMA_CH_LLI_LIST_POS = 24,
    GDMA_CH_LLI_PARA_EN_MASK = (int)0x2000000,
    GDMA_CH_LLI_PARA_EN_POS = 25,
};

/* CH0~CH3_BYTE 布局相同 */
enum GDMA_REG_CH_BYTE_FIELD
{
    GDMA_CH_RBYTE_MASK = (int)0xff,
    GDMA_CH_RBYTE_POS = 0,
    GDMA_CH_WBYTE_MASK = (int)0xff0000,
    GDMA_CH_WBYTE_POS = 16,
};

enum GDMA_REG_DST_ADDR_SET_FIELD
{
    GDMA_DST_ADDR_SET_MASK = (int)0xffffff00,
    GDMA_DST_ADDR_SET_POS = 8,
};

enum GDMA_REG_DST_ADDR_MSK_FIELD
{
    GDMA_DST_ADDR_CFG_MASK = (int)0x1,
    GDMA_DST_ADDR_CFG_POS = 0,
    GDMA_DST_ADDR_MSK_MASK = (int)0xffffff00,
    GDMA_DST_ADDR_MSK_POS = 8,
};

enum GDMA_REG_UI_IDLE_FIELD
{
    GDMA_UI_UNPK_IDLE_MASK = (int)0x1,
    GDMA_UI_UNPK_IDLE_POS = 0,
    GDMA_UI_PK_IDLE_MASK = (int)0x2,
    GDMA_UI_PK_IDLE_POS = 1,
    GDMA_UI_VCMD_IDLE_MASK = (int)0x10,
    GDMA_UI_VCMD_IDLE_POS = 4,
};

#ifdef __cplusplus
}
#endif

#endif
