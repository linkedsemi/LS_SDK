/*
 * pll_demo.h
 * ==========
 * CMU910 SoC 时钟 bring-up demo —— 「基地址 + 偏移地址」寄存器访问方式。
   *
 * 覆盖两部分：
 *   1) PLL 配置（TOP_DIG_APB_CFG 模块，基地址 0xa0014000）
 *   2) e906/c908 的 CPU 时钟配置 + 使能（CPU0_SYS_CFG 模块，基地址 0x01300000）
      *
 * 将原 SDK 中以「结构体指针 + 位域宏」访问寄存器的方式：
 *   REG_FIELD_WR(TOP_DIG_CFG->APLL_CTL0, TOP_DIG_APLL_XXX, val)
 *   REG_FIELD_WR(CPU0_SYS_CFG->CPU1_SYS_CFG_REG2, CPU1_SYS_XXX, val)
 * 改写为「基地址 + 偏移地址」的裸寄存器访问：
 *   field32_wr(PLL_TOP_DIG_BASE, PLL_APLL_CTL0_OFFSET, POS, MASK, val)
 *   field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CFG_REG2_OFFSET, POS, MASK, val)
    *
 * 基地址来源：
 *   _reg_base_addr.h : REG_TOP_DIG_APB_CFG_BASE = 0xa0014000
 *                      REG_CPU0_SYS_CFG_BASE    = 0x01300000
 *   addr_map.h       : TOP_DIG_APB_CFG_L        = 0xa0014000
 *                      CPU0_SYS_CFG_L           = 0x01300000
    */

#ifndef PLL_DEMO_H
#define PLL_DEMO_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* ============================ 通用寄存器访问原语 ============================ */
static inline uint32_t reg32_rd(uint32_t base, uint32_t offset)
{
    return *(volatile uint32_t *)(uintptr_t)(base + offset);
}

static inline void reg32_wr(uint32_t base, uint32_t offset, uint32_t val)
{
    *(volatile uint32_t *)(uintptr_t)(base + offset) = val;
}

/* 位域写（读-改-写） */
static inline void field32_wr(uint32_t base, uint32_t offset, uint32_t pos, uint32_t mask, uint32_t val)
{
    uint32_t reg = reg32_rd(base, offset);
    reg = (reg & ~mask) | ((val << pos) & mask);
    reg32_wr(base, offset, reg);
}

/* 位域读 */
static inline uint32_t field32_rd(uint32_t base, uint32_t offset, uint32_t pos, uint32_t mask)
{
    return (reg32_rd(base, offset) & mask) >> pos;
}

/* ============================================================================
 * 一、PLL 配置（TOP_DIG_APB_CFG）
 * ========================================================================== */
   #define PLL_TOP_DIG_BASE          0xa0014000u   /* TOP_DIG_APB_CFG 模块基地址 */

/* 寄存器偏移（字节） */
#define PLL_APLL_CTL0_OFFSET      0x38u
#define PLL_APLL_CTL1_OFFSET      0x3cu
#define PLL_BPLL_CTL0_OFFSET      0x40u
#define PLL_BPLL_CTL1_OFFSET      0x44u
#define PLL_CPLL_CTL0_OFFSET      0x48u
#define PLL_CPLL_CTL1_OFFSET      0x4cu
#define PLL_DPLL_CTL0_OFFSET      0x50u
#define PLL_DPLL_CTL1_OFFSET      0x54u
#define PLL_VPLL_CTL0_OFFSET      0x58u
#define PLL_VPLL_CTL1_OFFSET      0x5cu

/* CTL0 位域（APLL/BPLL/CPLL/DPLL/VPLL 布局一致） */
#define PLL_CTL0_CLKDIV1_POS      1u
#define PLL_CTL0_CLKDIV1_MASK     0x0000000Eu   /* bits[3:1]   3 bit */
#define PLL_CTL0_CLKDIV2_POS      4u
#define PLL_CTL0_CLKDIV2_MASK     0x00000070u   /* bits[6:4]   3 bit */
#define PLL_CTL0_CLKDIVPD_POS     7u
#define PLL_CTL0_CLKDIVPD_MASK    0x00000080u
#define PLL_CTL0_CLKPHASEPD_POS   8u
#define PLL_CTL0_CLKPHASEPD_MASK  0x00000100u
#define PLL_CTL0_PD_POS           9u
#define PLL_CTL0_PD_MASK          0x00000200u   /* 1: 掉电, 0: 使能 */
#define PLL_CTL0_REFDIV_POS       10u
#define PLL_CTL0_REFDIV_MASK      0x0000fc00u   /* bits[15:10]  6 bit */
#define PLL_CTL0_V2I_PD_POS       16u
#define PLL_CTL0_V2I_PD_MASK      0x00010000u
#define PLL_CTL0_FRPD_POS         17u
#define PLL_CTL0_FRPD_MASK        0x00020000u   /* 小数分频器掉电 */
#define PLL_CTL0_VCO_OUT_PD_POS   18u
#define PLL_CTL0_VCO_OUT_PD_MASK  0x00040000u
#define PLL_CTL0_FBDIV_INT_POS    19u
#define PLL_CTL0_FBDIV_INT_MASK   0x7ff80000u   /* bits[30:19]  12 bit */
#define PLL_CTL0_LOCK_POS         31u
#define PLL_CTL0_LOCK_MASK        0x80000000u   /* 只读：1 = 已锁定 */

/* CTL1 位域 */
#define PLL_CTL1_FBDIV_FRA_POS    0u
#define PLL_CTL1_FBDIV_FRA_MASK   0x00ffffffu   /* bits[23:0]   24 bit 小数分频分子 */
#define PLL_CTL1_REF_CLK_SEL_POS  24u           /* 仅 VPLL_CTL1 */
#define PLL_CTL1_REF_CLK_SEL_MASK 0x0f000000u   /* bits[27:24]  4 bit 参考时钟选择 */

/* PLL 模块便捷封装（固定 base = PLL_TOP_DIG_BASE） */
static inline uint32_t pll_reg_read(uint32_t offset) { return reg32_rd(PLL_TOP_DIG_BASE, offset); }
static inline void     pll_reg_write(uint32_t offset, uint32_t val) { reg32_wr(PLL_TOP_DIG_BASE, offset, val); }
static inline void     pll_field_wr(uint32_t offset, uint32_t pos, uint32_t mask, uint32_t val)
                        { field32_wr(PLL_TOP_DIG_BASE, offset, pos, mask, val); }
static inline uint32_t pll_field_rd(uint32_t offset, uint32_t pos, uint32_t mask)
                        { return field32_rd(PLL_TOP_DIG_BASE, offset, pos, mask); }

/* ============================================================================
 * 二、e906 / c908 CPU 时钟（CPU0_SYS_CFG）
 *    c908 的时钟配置寄存器位于 CPU0_SYS_CFG 空间（由 e906 管理核配置）
 * ========================================================================== */
   #define CPU0_SYS_CFG_BASE         0x01300000u

/* e906 (cpu0) 自身时钟寄存器偏移 */
#define CPU0_SYS_CFG_REG1_OFFSET  0x178u   /* AHB 时钟：源选择 + 分频 + 门控 */
#define CPU0_SYS_CFG_REG2_OFFSET  0x17cu   /* APB_SYS0 */
#define CPU0_SYS_CFG_REG3_OFFSET  0x180u   /* APB_SYS1 */
#define CPU0_SYS_CFG_REG4_OFFSET  0x184u   /* APB_SYS2 */
#define CPU0_SYS_CFG_REG5_OFFSET  0x188u   /* APB_SYS3 */

/* c908 (cpu1) 时钟寄存器偏移（位于 CPU0_SYS_CFG 空间） */
#define CPU1_SYS_CFG_REG1_OFFSET  0x190u   /* AHB 时钟 */
#define CPU1_SYS_CFG_REG2_OFFSET  0x194u   /* PLL_CPU + AXI 时钟 */
#define CPU1_SYS_CFG_REG3_OFFSET  0x198u   /* APB 时钟 */

/* 时钟源选择字段（one-hot，写 1<<(src-1)）
 *   SW3：3 选 1（AHB/APB）      SW4：4 选 1（c908 PLL_CPU） */
     #define CLK_SW3_POS               1u
     #define CLK_SW3_MASK              0x000000feu
     #define CLK_SW4_POS               1u
     #define CLK_SW4_MASK              0x000003feu

/* 分频字段 DIV0_DIV4（4 bit）：div = N -> 实际分频 = N+1 */
#define CLK_DIV_POS               8u
#define CLK_DIV_MASK              0x00000f00u
#define CPU1_PLL_DIV_POS          10u
#define CPU1_PLL_DIV_MASK         0x00003c00u
#define CPU1_AXI_DIV_POS          15u
#define CPU1_AXI_DIV_MASK         0x00078000u

/* ---- c908_boot() 相关寄存器偏移（CPU0_SYS_CFG 空间） ---- */
#define CPU1_SYS_CRG_PIC_CLK_TOP_RST_N_REG0_OFFSET                 0x150u
#define CPU1_SYS_CRG_CPU1_SYS_PLL_CPU_CLK_TOP_RST_N_REG0_OFFSET    0x160u
#define CPU1_SYS_CRG_CPU1_SYS_APB_CLK_TOP_RST_N_REG0_OFFSET        0x168u
#define IP_SOFT_RST_N_REG0_OFFSET                                  0x170u
#define CPU1_SYS_PIC_CLK_REG0_OFFSET                               0x18cu
#define CPU_SYS_SOFT_APB_BASE_L_OFFSET                             0x19cu
#define CPU_SYS_SOFT_APB_BASE_H_OFFSET                             0x1a0u
#define CPU_SYS_SOFT_CORE0_RVBA_L_OFFSET                           0x1a8u

/* ---- c908_boot() 相关（CPU1_SYS_CFG 空间） ---- */
#define CPU1_SYS_CFG_BASE         0x60500000u
#define DDR_SYS_CFG_REG2_OFFSET   0x27cu
#define DDR_SYS_AXI_SRAM_CG_POS   13u
#define DDR_SYS_AXI_SRAM_CG_MASK  0x2000u

/* CPU1_SYS_PIC_CLK_REG0 字段 */
#define PIC_CLK_REG0_POS          0u
#define PIC_CLK_REG0_MASK         0x1u
#define PIC_CLK_DEGLITCH_SW2_POS  1u
#define PIC_CLK_DEGLITCH_SW2_MASK 0x3eu
#define PIC_CLK_DIV_POS           6u
#define PIC_CLK_DIV_MASK          0x3c0u

/* CPU1_SYS_CFG_REG3 中 C908_CACHE_APB 门控（bit29） */
#define CPU1_C908_CACHE_APB_CG_POS  29u
#define CPU1_C908_CACHE_APB_CG_MASK 0x20000000u

/* c908 CORE0~3 EMA 寄存器偏移（CPU1_SYS_CFG 空间） */
#define CORE0_EMA0_OFFSET  0x3a8u
#define CORE0_EMA1_OFFSET  0x3acu
#define CORE0_EMA2_OFFSET  0x3b0u
#define CORE1_EMA0_OFFSET  0x3b4u
#define CORE1_EMA1_OFFSET  0x3b8u
#define CORE1_EMA2_OFFSET  0x3bcu
#define CORE2_EMA0_OFFSET  0x3c0u
#define CORE2_EMA1_OFFSET  0x3c4u
#define CORE2_EMA2_OFFSET  0x3c8u
#define CORE3_EMA0_OFFSET  0x3ccu
#define CORE3_EMA1_OFFSET  0x3d0u
#define CORE3_EMA2_OFFSET  0x3d4u

/* boot_type 取值（与 sys_drv.h 一致） */
#define BOOT_AXI_SRAM  0
#define BOOT_DDR       1

/* ============================ 对外 API ============================ */
/* ---- PLL 配置 ---- */
void apll_div(int sel);                        /* APLL，sel ∈ {1200,1333,1250,800} MHz */
void bpll_en(void);                            /* BPLL 使能（PD=0） */
void cpll_en(void);                            /* CPLL 使能（PD=0） */
void dpll_en(int sel);                         /* DPLL，sel ∈ {0=1325MHz, 1=700MHz, 2=600MHz, 3=800MHz} */
void vpll_div(int sel, int ref_clk_sel);       /* VPLL，ref_clk_sel ∈ {25,148,74,37,18,24} */
void pll_en_full(int apll_div_sel, int vpll_div_sel,
                 int vpll_ref_clk_sel, int dpll_div_sel);  /* 全 PLL + 等锁定（与 pll_div.h 签名一致） */
void pll_en(int apll_div_sel, int vpll_div_sel);          /* = pll_en_full(a,v,25,0) */

/* ---- e906 (cpu0) 时钟 ---- */
/* src 取值: ahb/apb 1=24M/25M, 2=333M, 3=400M；div=N -> /(N+1) */
void e906_clk_cfg(uint32_t ahb_src, uint32_t apb0_src, uint32_t apb1_src,
                  uint32_t apb2_src, uint32_t apb3_src,
                  uint32_t ahb_div, uint32_t apb0_div, uint32_t apb1_div,
                  uint32_t apb2_div, uint32_t apb3_div);
/* enable1/2/3 = 1 时打开对应时钟域的门控（AHB / APB0+APB1 / APB2+APB3） */
void e906_clk_enable(uint32_t enable1, uint32_t enable2, uint32_t enable3);

/* ---- c908 (cpu1) 时钟 ---- */
/* pll_src: 1=24M, 2=800M, 3=1000M(1G), 4=1200M；ahb/apb src 同 e906 */
void c908_clk_cfg(uint32_t pll_src, uint32_t ahb_src, uint32_t apb_src,
                  uint32_t pll_div, uint32_t axi_div, uint32_t ahb_div, uint32_t apb_div);
/* enable1 = PLL_CPU/AXI/AHB 域门控；enable2 = APB 域门控 */
void c908_clk_enable(uint32_t enable1, uint32_t enable2);

/* c908 两种频率分配 demo */
void c908_clk_800m(void);   /* pll_src=2 -> PLL 800M / AXI 266M / AHB 400M / APB 333M */
void c908_clk_1g(void);     /* pll_src=3 -> PLL 1G   / AXI 333M / AHB 400M / APB 333M */
void c908_800m_demo(void);  /* = c908_clk_800m() + c908_clk_enable(1,1) */
void c908_1g_demo(void);    /* = c908_clk_1g()   + c908_clk_enable(1,1) */

/* ---- c908 复位释放 + 启动（等价 sys_drv.c 的 c908_boot） ---- */
/* weak：与 SDK sys_drv.c 的同名 c908_boot 共存时让位（避免链接重复符号），
 * 若需强制走本 demo 的实现，去掉 weak 并移除 sys_drv.c 中的 c908_boot。 */
   __attribute__((weak)) void c908_boot(uint32_t boot_type);   /* boot_type ∈ {BOOT_AXI_SRAM, BOOT_DDR} */

/* 完整时钟 bring-up：PLL -> 总线时钟 -> 门控 -> c908 复位释放 */
void cmu910_clk_bringup_lock(void);    /* lock=1 本地窗口，c908 跑 1G */
void cmu910_clk_bringup_800m_lock(void); /* lock=1 本地窗口，c908 跑 800M */

/* 将 DDR/PERIPH/PIPE/TOP_DIG 的配置窗口切到各子系统本地窗口 */
void cmu910_sys_cfg_lock(void);

#ifdef __cplusplus
}
#endif

#endif /* PLL_DEMO_H */
