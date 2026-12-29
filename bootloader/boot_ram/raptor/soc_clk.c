/*
 * soc_clk.c
 * =========
 * Raptor SoC PLL 与系统时钟配置。
 *
 * 所有寄存器通过模块结构体指针访问；局部字段修改统一使用 MODIFY_REG()。
 * 分频参数（FRPD / REFDIV / FBDIV_INT / CLKDIV1 / CLKDIV2）与原
 * driver/pll_div.c 保持一致。
 */

#include <stddef.h>
#include <stdint.h>
#include "soc_clk.h"

/* ============================================================================

 * 依赖内联所需寄存器头（不再 include "sys_drv.h"）。
 * 这里直接包含各寄存器定义头，并本地定义 CFG 结构体指针宏，使本文件只依赖
 * reg_inc 下的寄存器头 / _reg_base_addr.h / field_manipulate.h，不依赖
 * driver/ 下的 sys_drv.h 及其 18 个 driver API 头。寄存器均通过模块结构体
 * 指针访问，局部字段使用 MODIFY_REG() 修改。
 * ========================================================================== */
#include "field_manipulate.h"
#include "reg_base_addr.h"
#include "reg_cpu0_sys.h"
#include "reg_cpu1_sys.h"
#include "reg_ddr_sys.h"
#include "reg_pipe_sys.h"
#include "reg_periph_sys.h"
#include "reg_top_dig.h"
#include "reg_ana_periph_sys.h"

#define DDR_DATA_RATE_1600M 0
#define DDR_DATA_RATE_2400M 1
#define DDR_DATA_RATE_2666M 0
#define DDR_DATA_RATE_2800M 0
#define DDR_DATA_RATE_3200M 0

/* CFG 结构体指针宏（与 reg_chip.h 中定义一致；用 #ifndef 防止与软件侧同名冲突） */
#ifndef CPU0_SYS_CFG
#define CPU0_SYS_CFG           ((reg_cpu0_sys_t *)   (REG_CPU0_SYS_CFG_BASE))
#endif
#ifndef CPU1_SYS_CFG
#define CPU1_SYS_CFG           ((reg_cpu1_sys_t *)   (REG_CPU1_SYS_CFG_BASE))
#endif
#ifndef PIPE_SYS_CFG
#define PIPE_SYS_CFG           ((reg_pipe_sys_t *)   (REG_PIPE_SYS_CFG_BASE))
#endif
#ifndef DDR_SYS_CFG
#define DDR_SYS_CFG            ((reg_ddr_sys_t *)   (REG_DDR_SYS_CFG_BASE))
#endif
#ifndef PERIPH_SYS_CFG
#define PERIPH_SYS_CFG         ((reg_periph_sys_t *)   (REG_PERIPH_SYS_CFG_BASE))
#endif
#ifndef TOP_DIG_CFG
#define TOP_DIG_CFG            ((reg_top_dig_t *)   (REG_TOP_DIG_APB_CFG_BASE))
#endif
#ifndef ANA_PERIPH_SYS_CFG
#define ANA_PERIPH_SYS_CFG     ((reg_ana_periph_sys_t *)   (REG_TOP_SYS_CFG1_ANA_PERIPH_BASE))
#endif

/* ============================ 分频配置表 ============================ */

typedef struct {
    int      key;         /* 调用方传入的 sel（APLL/VPLL 为 MHz，DPLL 为 0~3 索引） */
    uint32_t frpd;
    uint32_t refdiv;
    uint32_t fbdiv_int;
    uint32_t clkdiv1;
    uint32_t clkdiv2;
} pll_div_cfg_t;

typedef struct {
    int      ref_clk_sel; /* VPLL 参考时钟（MHz） */
    int      key;         /* 目标输出（MHz）；-1 表示该参考时钟下的默认档 */
    uint32_t frpd;
    uint32_t refdiv;
    uint32_t fbdiv_int;
    uint32_t clkdiv1;
    uint32_t clkdiv2;
} vpll_div_cfg_t;

#define VPLL_KEY_DEFAULT  (-1)

#define PLL_CTL0_CLKDIV1_POS      1U
#define PLL_CTL0_CLKDIV1_MASK     0x0000000EU
#define PLL_CTL0_CLKDIV2_POS      4U
#define PLL_CTL0_CLKDIV2_MASK     0x00000070U
#define PLL_CTL0_PD_POS           9U
#define PLL_CTL0_PD_MASK          0x00000200U
#define PLL_CTL0_REFDIV_POS       10U
#define PLL_CTL0_REFDIV_MASK      0x0000FC00U
#define PLL_CTL0_FRPD_POS         17U
#define PLL_CTL0_FRPD_MASK        0x00020000U
#define PLL_CTL0_FBDIV_INT_POS    19U
#define PLL_CTL0_FBDIV_INT_MASK   0x7FF80000U
#define PLL_CTL0_LOCK_MASK        0x80000000U

#define CLK_SW3_POS               1U
#define CLK_SW3_MASK              0x000000FEU
#define CLK_SW4_POS               1U
#define CLK_SW4_MASK              0x000003FEU
#define CLK_DIV_POS               8U
#define CLK_DIV_MASK              0x00000F00U
#define CPU1_PLL_DIV_POS          10U
#define CPU1_PLL_DIV_MASK         0x00003C00U
#define CPU1_AXI_DIV_POS          15U
#define CPU1_AXI_DIV_MASK         0x00078000U

/* 把一组分频参数写入某个 PLL 的 CTL0（读-改-写，最后 PD=0 使能） */
static void pll_apply_div(volatile uint32_t *ctl0, uint32_t frpd, uint32_t refdiv,
                          uint32_t fbdiv_int, uint32_t clkdiv1, uint32_t clkdiv2)
{
    MODIFY_REG(*ctl0,
               PLL_CTL0_FRPD_MASK |
               PLL_CTL0_REFDIV_MASK |
               PLL_CTL0_FBDIV_INT_MASK |
               PLL_CTL0_CLKDIV1_MASK |
               PLL_CTL0_CLKDIV2_MASK,
               (frpd << PLL_CTL0_FRPD_POS) |
               (refdiv << PLL_CTL0_REFDIV_POS) |
               (fbdiv_int << PLL_CTL0_FBDIV_INT_POS) |
               (clkdiv1 << PLL_CTL0_CLKDIV1_POS) |
               (clkdiv2 << PLL_CTL0_CLKDIV2_POS));
    MODIFY_REG(*ctl0, PLL_CTL0_PD_MASK, 0U);  /* 使能 */
}

/* ============================ APLL ============================ */
/* sel ∈ {1200, 1333, 1250, 800} MHz */
static const pll_div_cfg_t apll_table[] = {
    /* key,   frpd, refdiv, fbdiv_int, clkdiv1, clkdiv2 */
    { 1200,   1,    1,      0x30,      1,       1 },
    { 1333,   1,    1,      0x35,      1,       1 },
    { 1250,   1,    1,      0x32,      1,       1 },
    {  800,   1,    1,      0x20,      1,       1 },
};

static const pll_div_cfg_t *pll_div_lookup(const pll_div_cfg_t *tbl, size_t n, int key)
{
    size_t i;
    for (i = 0; i < n; i++) {
        if (tbl[i].key == key) {
            return &tbl[i];
        }
    }
    return NULL;
}

static void apll_div(int sel)
{
    const pll_div_cfg_t *c = pll_div_lookup(apll_table,
                                            sizeof(apll_table) / sizeof(apll_table[0]),
                                            sel);
    if (c != NULL) {
        pll_apply_div(&TOP_DIG_CFG->APLL_CTL0, c->frpd, c->refdiv,
                      c->fbdiv_int, c->clkdiv1, c->clkdiv2);
    }
    /* sel 不匹配时不动作，与原 pll_div.c 行为一致 */
}

/* ============================ BPLL / CPLL ============================ */
static void bpll_en(void)
{
    MODIFY_REG(TOP_DIG_CFG->BPLL_CTL0, PLL_CTL0_PD_MASK, 0U);
}

static void cpll_en(void)
{
    MODIFY_REG(TOP_DIG_CFG->CPLL_CTL0, PLL_CTL0_PD_MASK, 0U);
}

/* ============================ DPLL ============================ */
/* sel ∈ {0 = 1325MHz, 1 = 700MHz, 2 = 600MHz, 3 = 800MHz}

 * 数值逐条对齐原 driver/pll_div.c 的 dpll_en()（pll_div.c:55-84），未做改动。 */
   static const pll_div_cfg_t dpll_table[] = {
    /* key, frpd, refdiv, fbdiv_int, clkdiv1, clkdiv2 */
    { 0,     1,    1,      0x35,      1,       1 },   /* 1325 MHz（25M×53/1/1） */
    { 1,     1,    1,      0x38,      2,       1 },   /* 700 MHz（25M×56/2/1） */
    { 2,     1,    1,      0x30,      2,       1 },   /* 600 MHz（25M×48/2/1） */
    { 3,     1,    1,      0x20,      1,       1 },   /* 800 MHz（25M×32/1/1，DDR4-1600） */
   };

static void dpll_en(int sel)
{
    const pll_div_cfg_t *c = pll_div_lookup(dpll_table,
                                            sizeof(dpll_table) / sizeof(dpll_table[0]),
                                            sel);
    if (c != NULL) {
        pll_apply_div(&TOP_DIG_CFG->DPLL_CTL0, c->frpd, c->refdiv,
                      c->fbdiv_int, c->clkdiv1, c->clkdiv2);
    }
}

/* ============================ VPLL ============================ */
/* key = -1 的条目为该参考时钟下的默认档（sel 未命中时使用，默认 297MHz） */
static const vpll_div_cfg_t vpll_table[] = {
    /* ref_clk_sel, key,   frpd, refdiv, fbdiv_int, clkdiv1, clkdiv2 */

    /* ---- 参考时钟 25 MHz ---- */
    { 25, 297,           1, 5,     0x129, 1, 5 },
    { 25, 891,           1, 5,     0x164, 2, 1 },
    { 25,  25,           1, 1,     0x23,  5, 7 },
    { 25,  40,           1, 1,     0x20,  5, 4 },
    { 25,  75,           1, 8,     0x1e0, 5, 4 },
    { 25,  80,           1, 1,     0x20,  5, 2 },
    { 25, 148,           1, 5,     0x129, 5, 2 },
    { 25, 150,           1, 8,     0x1e0, 5, 2 },
    { 25, 445,           1, 5,     0x164, 2, 2 },
    { 25, 240,           1, 1,     0x60,  2, 5 },
    { 25, VPLL_KEY_DEFAULT, 1, 5,  0x129, 1, 5 },  /* 默认 297 MHz */

    /* ---- 参考时钟 148.5 MHz ---- */
    { 148, 891,          1, 3,     0x12,  1, 1 },
    { 148, 445,          1, 3,     0x12,  1, 2 },
    { 148, 297,          1, 3,     0x12,  1, 3 },
    { 148, 148,          1, 3,     0x12,  3, 2 },
    { 148,  80,          1, 0x21,  0x140, 3, 6 },
    { 148,  40,          1, 4,     0x35,  7, 7 },
    { 148,  25,          1, 4,     0x21,  7, 7 },
    { 148, 240,          1, 0x21,  0x140, 2, 3 },
    { 148, 200,          1, 0xa,   0x1e0, 2, 3 },
    { 148, VPLL_KEY_DEFAULT, 1, 3,  0x12,  1, 3 },  /* 默认 297 MHz */

    /* ---- 参考时钟 74.25 MHz ---- */
    { 74, 891,           1, 2,     0x18,  1, 1 },
    { 74, 445,           1, 2,     0x18,  1, 2 },
    { 74, 297,           1, 2,     0x18,  1, 3 },
    { 74, 148,           1, 2,     0x18,  3, 2 },
    { 74,  80,           1, 0x1b,  0x123, 2, 5 },
    { 74,  40,           1, 0x1b,  0x123, 4, 5 },
    { 74,  25,           1, 2,     0x21,  7, 7 },
    { 74, 240,           1, 0xb,   0x140, 3, 3 },
    { 74, VPLL_KEY_DEFAULT, 1, 2,   0x18,  1, 3 },  /* 默认 297 MHz */

    /* ---- 参考时钟 37.125 MHz ---- */
    { 37, 891,           1, 1,     0x18,  1, 1 },
    { 37, 445,           1, 1,     0x18,  1, 2 },
    { 37, 297,           1, 1,     0x18,  1, 3 },
    { 37, 148,           1, 1,     0x18,  3, 2 },
    { 37,  80,           1, 1,     0x4b,  5, 7 },
    { 37,  40,           1, 9,     0x153, 5, 7 },
    { 37,  25,           1, 8,     0xbd,  5, 7 },
    { 37, 240,           1, 0xb,   0x1f4, 1, 7 },
    { 37, VPLL_KEY_DEFAULT, 1, 1,   0x18,  1, 3 },  /* 默认 297 MHz */

    /* ---- 参考时钟 18.5625 MHz ---- */
    { 18, 891,           1, 1,     0x30,  1, 1 },
    { 18, 445,           1, 1,     0x30,  1, 2 },
    { 18, 297,           1, 1,     0x30,  1, 3 },
    { 18, 148,           1, 1,     0x30,  3, 2 },
    { 18,  80,           1, 7,     0x12e, 2, 5 },
    { 18,  40,           1, 3,     0x13d, 7, 7 },
    { 18,  25,           1, 6,     0x18c, 7, 7 },
    { 18, 240,           1, 7,     0x21d, 2, 3 },
    { 18, VPLL_KEY_DEFAULT, 1, 1,   0x30,  1, 3 },  /* 默认 297 MHz */

    /* ---- 参考时钟 24 MHz ---- */
    { 24, 297,           1, 5,     0x1e7, 4, 2 },
    { 24, 891,           1, 0xf,   0x224, 1, 1 },
    { 24,  25,           1, 0xa,   0x171, 6, 6 },
    { 24,  40,           1, 1,     0x29,  5, 5 },
    { 24,  75,           1, 2,     0x7b,  5, 4 },
    { 24,  80,           1, 1,     0x52,  5, 5 },
    { 24, 148,           1, 0xb,   0x218, 4, 2 },
    { 24, 150,           1, 1,     0x7b,  5, 4 },
    { 24, 445,           1, 5,     0x112, 1, 3 },
    { 24, 240,           1, 5,     0x127, 2, 3 },
    { 24, VPLL_KEY_DEFAULT, 1, 5,   0x1e7, 4, 2 },  /* 默认 297 MHz */
};

static const vpll_div_cfg_t *vpll_lookup(int ref_clk_sel, int key)
{
    size_t i;
    const vpll_div_cfg_t *dflt = NULL;
    size_t n = sizeof(vpll_table) / sizeof(vpll_table[0]);

    for (i = 0; i < n; i++) {
        if (vpll_table[i].ref_clk_sel != ref_clk_sel) {
            continue;
        }
        if (vpll_table[i].key == key) {
            return &vpll_table[i];
        }
        if (vpll_table[i].key == VPLL_KEY_DEFAULT) {
            dflt = &vpll_table[i];
        }
    }
    return dflt;  /* 若该参考时钟也不存在，返回 NULL，调用方不动作 */
}

static void vpll_div(int sel, int ref_clk_sel)
{
    const vpll_div_cfg_t *c = vpll_lookup(ref_clk_sel, sel);
    if (c != NULL) {
        pll_apply_div(&TOP_DIG_CFG->VPLL_CTL0, c->frpd, c->refdiv,
                      c->fbdiv_int, c->clkdiv1, c->clkdiv2);
    }
}

/* ============================ 锁定等待 ============================ */
#define PLL_LOCK_POLL_MAX  1000000u   /* 最大轮询次数，防止 PLL 未锁定时死等 */

static int pll_wait_lock(volatile uint32_t *ctl0)
{
    uint32_t cnt = 0;
    while (!(*ctl0 & PLL_CTL0_LOCK_MASK)) {
        if (++cnt > PLL_LOCK_POLL_MAX) {
            return -1;   /* 超时未锁定 */
        }
    }
    return 0;
}

/* ============================ 全 PLL 配置 ============================ */
static void pll_en_full(int apll_div_sel, int vpll_div_sel, int vpll_ref_clk_sel, int dpll_div_sel)
{
    apll_div(apll_div_sel);
    bpll_en();
    cpll_en();
    dpll_en(dpll_div_sel);
    vpll_div(vpll_div_sel, vpll_ref_clk_sel);

    /* 等锁定（带超时保护，避免死等；返回值忽略，签名与 pll_div.h 的 void 保持一致） */
    (void)pll_wait_lock(&TOP_DIG_CFG->APLL_CTL0);
    (void)pll_wait_lock(&TOP_DIG_CFG->BPLL_CTL0);
    (void)pll_wait_lock(&TOP_DIG_CFG->CPLL_CTL0);
    (void)pll_wait_lock(&TOP_DIG_CFG->VPLL_CTL0);
    (void)pll_wait_lock(&TOP_DIG_CFG->DPLL_CTL0);
}

/* ============================================================================
 * e906 / c908 CPU 时钟配置（CPU0_SYS_CFG）
 * ========================================================================== */

/* ============================ e906 (cpu0) ============================ */
static void e906_clk_cfg(uint32_t ahb_src, uint32_t apb0_src, uint32_t apb1_src,
                         uint32_t apb2_src, uint32_t apb3_src,
                         uint32_t ahb_div, uint32_t apb0_div, uint32_t apb1_div,
                         uint32_t apb2_div, uint32_t apb3_div)
{
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG1, CLK_SW3_MASK | CLK_DIV_MASK,
               (((1U << (ahb_src - 1)) | 0x18U) << CLK_SW3_POS) |
               (ahb_div << CLK_DIV_POS));
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG2, CLK_SW3_MASK | CLK_DIV_MASK,
               (((1U << (apb0_src - 1)) | 0x18U) << CLK_SW3_POS) |
               (apb0_div << CLK_DIV_POS));
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG3, CLK_SW3_MASK | CLK_DIV_MASK,
               (((1U << (apb1_src - 1)) | 0x18U) << CLK_SW3_POS) |
               (apb1_div << CLK_DIV_POS));
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG4, CLK_SW3_MASK | CLK_DIV_MASK,
               (((1U << (apb2_src - 1)) | 0x18U) << CLK_SW3_POS) |
               (apb2_div << CLK_DIV_POS));
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG5, CLK_SW3_MASK | CLK_DIV_MASK,
               (((1U << (apb3_src - 1)) | 0x18U) << CLK_SW3_POS) |
               (apb3_div << CLK_DIV_POS));
}

/* ============================ c908 (cpu1) ============================ */
static void c908_clk_cfg(uint32_t pll_src, uint32_t ahb_src, uint32_t apb_src,
                         uint32_t pll_div, uint32_t axi_div, uint32_t ahb_div, uint32_t apb_div)
{
    /* PLL_CPU + AXI (REG2) */
    MODIFY_REG(CPU0_SYS_CFG->CPU1_SYS_CFG_REG2,
               CLK_SW4_MASK | CPU1_PLL_DIV_MASK | CPU1_AXI_DIV_MASK,
               ((1U << (pll_src - 1)) << CLK_SW4_POS) |
               (pll_div << CPU1_PLL_DIV_POS) |
               (axi_div << CPU1_AXI_DIV_POS));
    /* AHB (REG1) */
    MODIFY_REG(CPU0_SYS_CFG->CPU1_SYS_CFG_REG1, CLK_SW3_MASK | CLK_DIV_MASK,
               ((1U << (ahb_src - 1)) << CLK_SW3_POS) |
               (ahb_div << CLK_DIV_POS));
    /* APB (REG3) */
    MODIFY_REG(CPU0_SYS_CFG->CPU1_SYS_CFG_REG3, CLK_SW3_MASK | CLK_DIV_MASK,
               ((1U << (apb_src - 1)) << CLK_SW3_POS) |
               (apb_div << CLK_DIV_POS));
}

/* ============================ c908 频点配置 ============================ */
#if C908_CLK_1GHZ_ENABLE
static void c908_clk_target(void)
{
    /* PLL 1000M / AXI 333M(=1000/3) / AHB 400M / APB 333M */
    c908_clk_cfg(3, 3, 2, 0, 2, 0, 0);
}
#else
static void c908_clk_target(void)
{
    /* PLL 800M / AXI 400M(=800/2) / AHB 400M / APB 333M */
    c908_clk_cfg(2, 3, 2, 0, 1, 0, 0);
}
#endif

/* ============================================================================

 * 依赖内联：以下函数原位于 driver/sys_drv.c 与各子系统 driver，
 * 为让软件仅凭 soc_clk.c/.h 即可链接 soc_clk_bringup_lock()，
 * 将其实现原样复制于此，全部改为 static 并加 pll_demo_ 前缀，
 * 寄存器写 / 位域 / 数值 / 执行顺序与源实现逐条一致，原注释保留。
 * 来源：
 * sys_drv.c        : ip_clk_source_cfg / ip_clk_gate_cfg / open_all_ip_clk
 * ddr_sys_drv.c    : ddr_sys_clk_cfg / ddr_sys_clk_enable
 * periph_sys_drv.c : periph_sys_clk_cfg / periph_sys_clk_enable
 * pipe_sys_drv.c   : pipe_sys_clk_cfg / pipe_sys_clk_enable
 * dig_top_sys_drv.c: dig_top_sys_clk_cfg / dig_top_sys_clk_enable
 * cpu1_sys_drv.c   : cpu1_sys_clk_enable
 * ========================================================================== */

/* 前置声明：ip_clk_gate_cfg 在定义之前调用下列子系统门控 helper */
static void pll_demo_cpu1_sys_clk_enable(uint32_t enable1, uint32_t enable2);
/* lock=1 本地窗口路径：直接写各子系统本地窗口寄存器 */
static void pll_demo_periph_sys_clk_enable_lock(uint32_t enable1, uint32_t enable2);
static void pll_demo_pipe_sys_clk_enable_lock(uint32_t enable);
static void pll_demo_ddr_sys_clk_enable_lock(uint32_t enable);
static void pll_demo_dig_top_sys_clk_enable_lock(uint32_t enable);

/* ==== inlined from driver/sys_drv.c (renamed, static) ==== */
/*

 * pll_demo_ip_clk_source_cfg()  (static, Phase 1)

 * ============================================================================

 * 逐 IP 配置“时钟源选择 + 分频”（DEGLITCH_SW2/3/4 + DIV0_*），不写任何门控。
   *

 * 仅供 pll_demo_open_all_ip_clk() / set_all_ip_clk_open() 内部复用。

 * 严格不写总线级选源/分频（cpu0/cpu1 *_sys_clk_cfg、e906_clk_cfg、c908 频点），

 * 也不写 CPU1 PLL 源，故调用后不会改变 bringup 的 800M 频点。

 * ============================================================================
 */
static void pll_demo_ip_clk_source_cfg(void)
{
    /* ---- CPU0 独立 IP 选源/分频 ---- */
    CPU0_SYS_CFG->WDT0_LRC_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    CPU0_SYS_CFG->CTEST_SPI_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    CPU0_SYS_CFG->WDT6_LRC_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    CPU0_SYS_CFG->LTPI0_SCM_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    CPU0_SYS_CFG->LTPI0_HPM_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    CPU0_SYS_CFG->LTPI1_SCM_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    CPU0_SYS_CFG->LTPI1_HPM_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    CPU0_SYS_CFG->RTC_CLK_CLK_DEGLITCH_SW2_REG = 0x1;  /* clk_cpll_32k (32000 Hz) */
    CPU0_SYS_CFG->OTP_XTL_CLK_CLK_DEGLITCH_SW2_REG = 0x1;
    CPU0_SYS_CFG->TIM_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    CPU0_SYS_CFG->LPC0_CLK_CLK_DEGLITCH_SW4_REG = 0x1;
    CPU0_SYS_CFG->LPC1_CLK_CLK_DEGLITCH_SW4_REG = 0x1;
    /* SD IP 选源/分频（CG0 门控见 pll_demo_ip_clk_gate_cfg） */
    CPU0_SYS_CFG->SD_CORE_CLK_CLK_DEGLITCH_SW3_REG = 0x4;
    CPU0_SYS_CFG->SD_CORE_CLK_CLK_DIV0_DIV2_REG = 0x0;
    CPU0_SYS_CFG->SD_CCLK_TX_CLK_CLK_DEGLITCH_SW2_REG = 0x1;
    MODIFY_REG(CPU0_SYS_CFG->SD0_REG1, CPU0_SYS_SD_TX_CLK_INV_SEL_MASK,
               0x1U << CPU0_SYS_SD_TX_CLK_INV_SEL_POS);
    CPU0_SYS_CFG->SD_CCLK_RX_CLK_CLK_DEGLITCH_SW3_REG = 0x1;
    CPU0_SYS_CFG->SD_CCLK_TX_CLK_CLK_DIV0_DIV10_REG = 0x0;
    CPU0_SYS_CFG->SD_CCLK_RX_CLK_CLK_DIV0_DIV10_REG = 0x0;
    CPU0_SYS_CFG->SD_TM_CLK_CLK_DEGLITCH_SW3_REG = 0x4;
    CPU0_SYS_CFG->SD_TM_CLK_CLK_DIV0_DIV8_REG = 0x0;

    /* ---- PIPE 独立 IP 选源/分频 ---- */
    PIPE_SYS_CFG->PCIE0_PCLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->PCIE1_PCLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->VP0_INT_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->VP0_VDAC_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->VP0_OUT_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->VP1_INT_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->VP1_VDAC_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->VP1_OUT_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->EMMC_CCLK_TX_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->WDT3_LRC_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PIPE_SYS_CFG->EMMC_CORE_CLK_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->EMMC_TM_CLK_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->EMMC_CCLK_RX_CLK_CLK_DEGLITCH_SW3_REG = 0x2;
    PIPE_SYS_CFG->CLK_SGETH1_TX_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->CLK_SGETH1_RX_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->CLK_SGETH1_125_TX_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->CLK_SGETH1_125_RX_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->CLK_SGETH2_TX_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->CLK_SGETH2_RX_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->CLK_SGETH2_125_TX_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->CLK_SGETH2_125_RX_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->PHY_LNK_CLK_TX_CLK_DEGLITCH_SW3_REG = 0x4;
    PIPE_SYS_CFG->PCIE0_AUXCLK_CLK_DEGLITCH_SW4_REG = 0x1;
    PIPE_SYS_CFG->PCIE1_AUXCLK_CLK_DEGLITCH_SW4_REG = 0x1;

    /* ---- PERIPH 独立 IP 选源/分频 ---- */
    PERIPH_SYS_CFG->USB300_SUSPEND_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PERIPH_SYS_CFG->USB300_SSPHY_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PERIPH_SYS_CFG->USB301_SUSPEND_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PERIPH_SYS_CFG->USB301_SSPHY_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PERIPH_SYS_CFG->WDT4_LRC_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PERIPH_SYS_CFG->USB200_REF_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PERIPH_SYS_CFG->USB201_REF_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PERIPH_SYS_CFG->VIRTUAL_USB0_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PERIPH_SYS_CFG->VIRTUAL_USB1_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    PERIPH_SYS_CFG->CLK_ETH0_RX_CLK_DEGLITCH_SW3_REG = 0x4;
    PERIPH_SYS_CFG->CLK_ETH1_RX_CLK_DEGLITCH_SW3_REG = 0x4;
    PERIPH_SYS_CFG->CLK_ETH0_RMII_RCLKI_CLK_DEGLITCH_SW3_REG = 0x4;
    PERIPH_SYS_CFG->CLK_ETH1_RMII_RCLKI_CLK_DEGLITCH_SW3_REG = 0x4;
    PERIPH_SYS_CFG->CLK_ETH0_TX_CLK_DEGLITCH_SW4_REG = 0x1;
    PERIPH_SYS_CFG->CLK_ETH1_TX_CLK_DEGLITCH_SW4_REG = 0x1;
    PERIPH_SYS_CFG->USB200_UTMI_CLK_CLK_DEGLITCH_SW4_REG = 0x1;
    PERIPH_SYS_CFG->USB201_UTMI_CLK_CLK_DEGLITCH_SW4_REG = 0x1;
    PERIPH_SYS_CFG->USB300_UTMI_CLK_CLK_DEGLITCH_SW4_REG = 0x1;
    PERIPH_SYS_CFG->USB301_UTMI_CLK_CLK_DEGLITCH_SW4_REG = 0x1;

    /* ---- DDR 独立 IP 选源/分频 ---- */
    DDR_SYS_CFG->CLK_DDRMC_REF_CLK_DEGLITCH_SW2_REG = 0x12;
    DDR_SYS_CFG->WDT2_LRC_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
    DDR_SYS_CFG->CLK_DDRPHY_4X_IN_CLK_DEGLITCH_SW4_REG = 0x1;
    DDR_SYS_CFG->CLK_DDRPHY_1X_IN_CLK_DEGLITCH_SW4_REG = 0x1;
    DDR_SYS_CFG->CLK_DDRMC_CLK_DEGLITCH_SW4_REG = 0x1;
    DDR_SYS_CFG->CLK_DDRMC_D2_CLK_DEGLITCH_SW4_REG = 0x1;

    /* ---- TOP 独立 IP 选源/分频 ---- */
    TOP_DIG_CFG->WDT5_LRC_CLK_CLK_DEGLITCH_SW2_REG = 0x12;
}

/* ==== inlined from driver/sys_drv.c (renamed, static) ==== */
/*

 * pll_demo_ip_clk_gate_cfg()  (static, Phase 2)

 * ============================================================================

 * 打开全片 IP 时钟门控：CPU0 REG1~5 门控位 + 5 个子系统 helper +

 * 98 个独立 *_CG0_REG + ANA_PERIPH USB PHY refclk ×5 + NIST_TRNG 单次置 1。

 * 仅写门控位，不写任何选源/分频。调用前应已完成 pll_demo_ip_clk_source_cfg()。

 * ============================================================================
 */
static void pll_demo_ip_clk_gate_cfg(void)
{
    uint32_t mask;

    /* ---- CPU0_SYS_CFG_REG1：AHB 域 IP 门控（21 位，bit0~20） ---- */
    mask = CPU0_SYS_AHB_CLK_CLK_CG0_0_MASK |
           CPU0_SYS_DMA0_AHB_CLK_CLK_CG0_1_MASK |
           CPU0_SYS_ROM_AHB_CLK_CLK_CG0_2_MASK |
           CPU0_SYS_SRAM0_AHB_CLK_CLK_CG0_3_MASK |
           CPU0_SYS_PTEST_AHB_CLK_CLK_CG0_4_MASK |
           CPU0_SYS_ESPI0_AHB_CLK_CLK_CG0_5_MASK |
           CPU0_SYS_ESPI1_AHB_CLK_CLK_CG0_6_MASK |
           CPU0_SYS_CPUE906_AHB_CLK_CLK_CG0_7_MASK |
           CPU0_SYS_CPUE906_AHB_DEBUG_CLK_CLK_CG0_8_MASK |
           CPU0_SYS_LPC0_AHB_CLK_CLK_CG0_9_MASK |
           CPU0_SYS_LPC1_AHB_CLK_CLK_CG0_10_MASK |
           CPU0_SYS_LTPI0_HPM_AHB_CLK_CLK_CG0_11_MASK |
           CPU0_SYS_LTPI1_HPM_AHB_CLK_CLK_CG0_12_MASK |
           CPU0_SYS_SRAM2_AHB_CLK_CLK_CG0_13_MASK |
           CPU0_SYS_SHA512_AHB_CLK_CLK_CG0_14_MASK |
           CPU0_SYS_SHA256_AHB_CLK_CLK_CG0_15_MASK |
           CPU0_SYS_OTFAD_AES_AHB_CLK_CLK_CG0_16_MASK |
           CPU0_SYS_NIST_TRNG_AHB_CLK_CLK_CG0_17_MASK |
           CPU0_SYS_OTBN_AHB_CLK_CLK_CG0_18_MASK |
           CPU0_SYS_OTP_AHB_CLK_CLK_CG0_19_MASK |
           CPU0_SYS_SD_AHB_CLK_CLK_CG0_20_MASK;
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG1, mask, mask);

    /* ---- CPU0_SYS_CFG_REG2：APB_SYS0 域 IP 门控（17 位） ---- */
    mask = CPU0_SYS_APB_SYS0_CLK_CLK_CG0_0_MASK |
           CPU0_SYS_CPU0_CFG_APB_CLK_CLK_CG0_1_MASK |
           CPU0_SYS_WDT0_APB_CLK_CLK_CG0_2_MASK |
           CPU0_SYS_PECI0_APB_CLK_CLK_CG0_3_MASK |
           CPU0_SYS_OTBN_OTP_APB_CLK_CLK_CG0_4_MASK |
           CPU0_SYS_I3C0_APB_CLK_CLK_CG0_5_MASK |
           CPU0_SYS_I3C1_APB_CLK_CLK_CG0_6_MASK |
           CPU0_SYS_I3C2_APB_CLK_CLK_CG0_7_MASK |
           CPU0_SYS_I3C3_APB_CLK_CLK_CG0_8_MASK |
           CPU0_SYS_I3C4_APB_CLK_CLK_CG0_9_MASK |
           CPU0_SYS_I3C5_APB_CLK_CLK_CG0_10_MASK |
           CPU0_SYS_I3C6_APB_CLK_CLK_CG0_11_MASK |
           CPU0_SYS_I3C7_APB_CLK_CLK_CG0_12_MASK |
           CPU0_SYS_JTAGM0_APB_CLK_CLK_CG0_13_MASK |
           CPU0_SYS_LTPI0_APB_CLK_CLK_CG0_14_MASK |
           CPU0_SYS_PECI1_APB_CLK_CLK_CG0_15_MASK |
           CPU0_SYS_OTBN_EDN_APB_CLK_CLK_CG0_16_MASK;
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG2, mask, mask);

    /* ---- CPU0_SYS_CFG_REG3：APB_SYS1 域 IP 门控（16 位） ---- */
    mask = CPU0_SYS_APB_SYS1_CLK_CLK_CG0_0_MASK |
           CPU0_SYS_LTPI1_APB_CLK_CLK_CG0_1_MASK |
           CPU0_SYS_I3C8_APB_CLK_CLK_CG0_2_MASK |
           CPU0_SYS_I3C9_APB_CLK_CLK_CG0_3_MASK |
           CPU0_SYS_I3C10_APB_CLK_CLK_CG0_4_MASK |
           CPU0_SYS_I3C11_APB_CLK_CLK_CG0_5_MASK |
           CPU0_SYS_I3C12_APB_CLK_CLK_CG0_6_MASK |
           CPU0_SYS_I3C13_APB_CLK_CLK_CG0_7_MASK |
           CPU0_SYS_I3C14_APB_CLK_CLK_CG0_8_MASK |
           CPU0_SYS_I3C15_APB_CLK_CLK_CG0_9_MASK |
           CPU0_SYS_I2C12_APB_CLK_CLK_CG0_10_MASK |
           CPU0_SYS_I2C13_APB_CLK_CLK_CG0_11_MASK |
           CPU0_SYS_I2C14_APB_CLK_CLK_CG0_12_MASK |
           CPU0_SYS_I2C15_APB_CLK_CLK_CG0_13_MASK |
           CPU0_SYS_SGPIO_MST0_APB_CLK_CLK_CG0_14_MASK |
           CPU0_SYS_SGPIO_MST1_APB_CLK_CLK_CG0_15_MASK;
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG3, mask, mask);

    /* ---- CPU0_SYS_CFG_REG4：APB_SYS2 域 IP 门控（10 位） ---- */
    mask = CPU0_SYS_APB_SYS2_CLK_CLK_CG0_0_MASK |
           CPU0_SYS_UART8_APB_CLK_CLK_CG0_1_MASK |
           CPU0_SYS_UART9_APB_CLK_CLK_CG0_2_MASK |
           CPU0_SYS_UART10_APB_CLK_CLK_CG0_3_MASK |
           CPU0_SYS_UART11_APB_CLK_CLK_CG0_4_MASK |
           CPU0_SYS_JTAGM1_APB_CLK_CLK_CG0_5_MASK |
           CPU0_SYS_SGPIO_SLV_APB_CLK_CLK_CG0_6_MASK |
           CPU0_SYS_LTPI0_CTRL_APB_CLK_CLK_CG0_7_MASK |
           CPU0_SYS_LTPI1_CTRL_APB_CLK_CLK_CG0_8_MASK |
           CPU0_SYS_WDT6_APB_CLK_CLK_CG0_9_MASK;
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG4, mask, mask);

    /* ---- CPU0_SYS_CFG_REG5：APB_SYS3 域 IP 门控（17 位） ---- */
    mask = CPU0_SYS_APB_SYS3_CLK_CLK_CG0_0_MASK |
           CPU0_SYS_PWM_APB_CLK_CLK_CG0_1_MASK |
           CPU0_SYS_CAP_APB_CLK_CLK_CG0_2_MASK |
           CPU0_SYS_ADTIM0_APB_CLK_CLK_CG0_3_MASK |
           CPU0_SYS_ADTIM1_APB_CLK_CLK_CG0_4_MASK |
           CPU0_SYS_TIM_APB_CLK_CLK_CG0_5_MASK |
           CPU0_SYS_OTP_CYP_APB_CLK_CLK_CG0_6_MASK |
           CPU0_SYS_RTC_APB_CLK_CLK_CG0_7_MASK |
           CPU0_SYS_LTPI0_HPM_APB_CLK_CLK_CG0_8_MASK |
           CPU0_SYS_LTPI1_HPM_APB_CLK_CLK_CG0_9_MASK |
           CPU0_SYS_CAN_APB_CLK_CLK_CG0_10_MASK |
           CPU0_SYS_CALC_CRC_APB_CLK_CLK_CG0_11_MASK |
           CPU0_SYS_CALC_APB_CLK_CLK_CG0_12_MASK |
           CPU0_SYS_CRYPT_APB_CLK_CLK_CG0_13_MASK |
           CPU0_SYS_CALC_SM4_APB_CLK_CLK_CG0_14_MASK |
           CPU0_SYS_SGPIO_MONITOR_APB_CLK_CLK_CG0_15_MASK |
           CPU0_SYS_SGPIO_MONITOR1_APB_CLK_CLK_CG0_16_MASK;
    MODIFY_REG(CPU0_SYS_CFG->CPU0_SYS_CFG_REG5, mask, mask);

    /* ---- 5 个子系统 helper（总线 + 各 IP + CFG_APB 门控） ---- */
    pll_demo_cpu1_sys_clk_enable(1, 1);      /* CPU1 AHB/AXI/APB + C908_APB + CPU1_CFG_APB */
    pll_demo_periph_sys_clk_enable_lock(1, 1);
    pll_demo_pipe_sys_clk_enable_lock(1);
    pll_demo_ddr_sys_clk_enable_lock(1);
    pll_demo_dig_top_sys_clk_enable_lock(1);

    /* ---- CPU0 独立 IP 时钟 CG0（34 个） ---- */
    CPU0_SYS_CFG->WDT0_LRC_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->CTEST_SPI_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->LPC0_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->LPC1_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C0_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C1_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C2_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C3_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C4_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C5_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C6_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C7_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C8_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C9_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C10_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C11_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C12_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C13_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C14_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->I3C15_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->WDT6_LRC_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->LTPI0_SCM_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->LTPI0_HPM_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->CLK_LTPI0_LVDS_200M_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->LTPI1_SCM_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->LTPI1_HPM_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->CLK_LTPI1_LVDS_200M_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->RTC_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->OTP_XTL_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->TIM_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->SD_CORE_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->SD_CCLK_TX_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->SD_CCLK_RX_CLK_CLK_CG0_REG = 0x1;
    CPU0_SYS_CFG->SD_TM_CLK_CLK_CG0_REG = 0x1;

    /* ---- PIPE 独立 IP 时钟 CG0（24 个） ---- */
    PIPE_SYS_CFG->PCIE0_PCLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->PCIE0_AUXCLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->PCIE1_PCLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->PCIE1_AUXCLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->VP0_INT_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->VP0_VDAC_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->VP0_OUT_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->VP1_INT_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->VP1_VDAC_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->VP1_OUT_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->EMMC_CORE_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->EMMC_CCLK_TX_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->EMMC_TM_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->EMMC_CCLK_RX_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->WDT3_LRC_CLK_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->CLK_SGETH1_TX_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->CLK_SGETH1_RX_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->CLK_SGETH1_125_TX_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->CLK_SGETH1_125_RX_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->CLK_SGETH2_TX_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->CLK_SGETH2_RX_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->CLK_SGETH2_125_TX_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->CLK_SGETH2_125_RX_CLK_CG0_REG = 0x1;
    PIPE_SYS_CFG->PHY_LNK_CLK_TX_CLK_CG0_REG = 0x1;

    /* ---- PERIPH 独立 IP 时钟 CG0（21 个） ---- */
    PERIPH_SYS_CFG->CLK_ETH0_TX_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->CLK_ETH1_TX_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->CLK_ETH0_RX_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->CLK_ETH1_RX_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->CLK_ETH0_RMII_RCLKI_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->CLK_ETH1_RMII_RCLKI_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB200_UTMI_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB201_UTMI_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB300_SUSPEND_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB300_REF_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB300_SSPHY_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB300_UTMI_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB301_SUSPEND_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB301_REF_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB301_SSPHY_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB301_UTMI_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->WDT4_LRC_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB200_REF_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->USB201_REF_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->VIRTUAL_USB0_CLK_CLK_CG0_REG = 0x1;
    PERIPH_SYS_CFG->VIRTUAL_USB1_CLK_CLK_CG0_REG = 0x1;

    /* ---- DDR 独立 IP 时钟 CG0（6 个） ---- */
    DDR_SYS_CFG->CLK_DDRPHY_4X_IN_CLK_CG0_REG = 0x1;
    DDR_SYS_CFG->CLK_DDRPHY_1X_IN_CLK_CG0_REG = 0x1;
    DDR_SYS_CFG->CLK_DDRMC_CLK_CG0_REG = 0x1;
    DDR_SYS_CFG->CLK_DDRMC_D2_CLK_CG0_REG = 0x1;
    DDR_SYS_CFG->CLK_DDRMC_REF_CLK_CG0_REG = 0x1;
    DDR_SYS_CFG->WDT2_LRC_CLK_CLK_CG0_REG = 0x1;

    /* ---- TOP 独立 IP 时钟 CG0（1 个） ---- */
    TOP_DIG_CFG->WDT5_LRC_CLK_CLK_CG0_REG = 0x1;

    /* ---- ANA_PERIPH_SYS PHY 参考时钟门控 ×5（set_all 原未覆盖） ---- */
    ANA_PERIPH_SYS_CFG->USB0_PHY_REFCLK_CLK_CG0_REG     = 0x1;
    ANA_PERIPH_SYS_CFG->USB1_PHY_REFCLK_CLK_CG0_REG     = 0x1;
    ANA_PERIPH_SYS_CFG->USB2_PHY_REFCLK_CLK_CG0_REG     = 0x1;
    ANA_PERIPH_SYS_CFG->USB300_30PHY_REFCLK_CLK_CG0_REG = 0x1;
    ANA_PERIPH_SYS_CFG->USB301_30PHY_REFCLK_CLK_CG0_REG = 0x1;
}

/* ==== inlined from driver/sys_drv.c (renamed, static) ==== */
/*

 * pll_demo_open_all_ip_clk()

 * ============================================================================

 * 全片 IP 时钟统一打开（供 soc_clk_bringup_lock 调用）。

 * Phase 1 —— pll_demo_ip_clk_source_cfg()：逐 IP 选源/分频（先全部完成）；

 * Phase 2 —— pll_demo_ip_clk_gate_cfg()  ：打开全部 IP 时钟门控。

 * 不配置任何总线级选源/分频，不写 CPU1 PLL 源，不调用 all_sys_bus_clk_fast()，

 * 因此不会破坏 bringup 已配置的 C908 频点。

 * PCIe PHY 配置/复位释放默认不执行；需要时定义 OPEN_ALL_IP_CLK_PCIE_CFG。

 * ============================================================================
 */
static void pll_demo_open_all_ip_clk(void)
{
    /* Phase 1：IP 选源/分频（严格先于 Phase 2） */
    pll_demo_ip_clk_source_cfg();
    /* Phase 2：IP clk gate */
    pll_demo_ip_clk_gate_cfg();
}

/* ==== inlined from driver/ddr_sys_drv.c (renamed, static) ==== */
static void pll_demo_ddr_sys_clk_cfg_lock(uint32_t axi_src,uint32_t apb_src,uint32_t axi_div,uint32_t apb_div)
{
    MODIFY_REG(DDR_SYS_CFG->DDR_SYS_CFG_REG1,
               DDR_SYS_APB_CLK_CLK_DEGLITCH_SW2_MASK |
               DDR_SYS_APB_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (apb_src - 1)) << DDR_SYS_APB_CLK_CLK_DEGLITCH_SW2_POS) |
               (apb_div << DDR_SYS_APB_CLK_CLK_DIV0_DIV4_POS));
    MODIFY_REG(DDR_SYS_CFG->DDR_SYS_CFG_REG2,
               DDR_SYS_AXI_CLK_CLK_DEGLITCH_SW3_MASK |
               DDR_SYS_AXI_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (axi_src - 1)) << DDR_SYS_AXI_CLK_CLK_DEGLITCH_SW3_POS) |
               (axi_div << DDR_SYS_AXI_CLK_CLK_DIV0_DIV4_POS));
}


/* ==== inlined from driver/ddr_sys_drv.c (renamed, static) ==== */
static void pll_demo_ddr_sys_clk_enable_lock(uint32_t enable)
{
    uint32_t mask;

    mask = DDR_SYS_APB_CLK_CLK_CG0_0_MASK |
           DDR_SYS_DDRPHY_PCLK_CLK_CG0_1_MASK |
           DDR_SYS_DDR_CFG_CLK_CLK_CG0_2_MASK |
           DDR_SYS_WDT2_APB_CLK_CLK_CG0_3_MASK;
    MODIFY_REG(DDR_SYS_CFG->DDR_SYS_CFG_REG1, mask, enable ? mask : 0U);

    mask = DDR_SYS_AXI_CLK_CLK_CG0_0_MASK |
           DDR_SYS_AXI_DMC_CLK_CLK_CG0_1_MASK |
           DDR_SYS_AXI_SRAM_CLK_CLK_CG0_2_MASK;
    MODIFY_REG(DDR_SYS_CFG->DDR_SYS_CFG_REG2, mask, enable ? mask : 0U);
}

/* ==== inlined from driver/periph_sys_drv.c (renamed, static) ==== */
static void pll_demo_periph_sys_clk_cfg_lock(uint32_t axi_src,uint32_t ahb_src,uint32_t apb1_src,uint32_t apb0_src,uint32_t axi_div,uint32_t ahb_div,uint32_t apb1_div,uint32_t apb0_div)
{
    MODIFY_REG(PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG1,
               PERIPH_SYS_AXI_CLK_CLK_DEGLITCH_SW3_MASK |
               PERIPH_SYS_AXI_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (axi_src - 1)) << PERIPH_SYS_AXI_CLK_CLK_DEGLITCH_SW3_POS) |
               (axi_div << PERIPH_SYS_AXI_CLK_CLK_DIV0_DIV4_POS));
    MODIFY_REG(PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG2,
               PERIPH_SYS_SYS0_APB_CLK_CLK_DEGLITCH_SW3_MASK |
               PERIPH_SYS_SYS0_APB_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (apb0_src - 1)) << PERIPH_SYS_SYS0_APB_CLK_CLK_DEGLITCH_SW3_POS) |
               (apb0_div << PERIPH_SYS_SYS0_APB_CLK_CLK_DIV0_DIV4_POS));
    MODIFY_REG(PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG3,
               PERIPH_SYS_SYS1_APB_CLK_CLK_DEGLITCH_SW3_MASK |
               PERIPH_SYS_SYS1_APB_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (apb1_src - 1)) << PERIPH_SYS_SYS1_APB_CLK_CLK_DEGLITCH_SW3_POS) |
               (apb1_div << PERIPH_SYS_SYS1_APB_CLK_CLK_DIV0_DIV4_POS));
    MODIFY_REG(PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG4,
               PERIPH_SYS_AHB_CLK_CLK_DEGLITCH_SW3_MASK |
               PERIPH_SYS_AHB_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (ahb_src - 1)) << PERIPH_SYS_AHB_CLK_CLK_DEGLITCH_SW3_POS) |
               (ahb_div << PERIPH_SYS_AHB_CLK_CLK_DIV0_DIV4_POS));
}


/* ==== inlined from driver/periph_sys_drv.c (renamed, static) ==== */
static void pll_demo_periph_sys_clk_enable_lock(uint32_t enable1,
                                                uint32_t enable2)
{
    uint32_t mask;

    mask = PERIPH_SYS_AXI_CLK_CLK_CG0_0_MASK |
           PERIPH_SYS_USB200_AXI_CLK_CLK_CG0_1_MASK |
           PERIPH_SYS_USB201_AXI_CLK_CLK_CG0_2_MASK |
           PERIPH_SYS_USB300_AXI_CLK_CLK_CG0_3_MASK |
           PERIPH_SYS_USB301_AXI_CLK_CLK_CG0_4_MASK |
           PERIPH_SYS_ETH0_AXI_CLK_CLK_CG0_5_MASK |
           PERIPH_SYS_ETH1_AXI_CLK_CLK_CG0_6_MASK;
    MODIFY_REG(PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG1, mask, enable1 ? mask : 0U);

    mask = PERIPH_SYS_SYS0_APB_CLK_CLK_CG0_0_MASK |
           PERIPH_SYS_WDT4_APB_CLK_CLK_CG0_1_MASK |
           PERIPH_SYS_PERIPH_SYS_CFG_APB_CLK_CLK_CG0_2_MASK |
           PERIPH_SYS_UART12_APB_CLK_CLK_CG0_3_MASK |
           PERIPH_SYS_UART13_APB_CLK_CLK_CG0_4_MASK |
           PERIPH_SYS_I2C0_APB_CLK_CLK_CG0_5_MASK |
           PERIPH_SYS_I2C1_APB_CLK_CLK_CG0_6_MASK |
           PERIPH_SYS_I2C2_APB_CLK_CLK_CG0_7_MASK |
           PERIPH_SYS_I2C3_APB_CLK_CLK_CG0_8_MASK |
           PERIPH_SYS_I2C4_APB_CLK_CLK_CG0_9_MASK |
           PERIPH_SYS_I2C5_APB_CLK_CLK_CG0_10_MASK |
           PERIPH_SYS_I2C6_APB_CLK_CLK_CG0_11_MASK |
           PERIPH_SYS_I2C7_APB_CLK_CLK_CG0_12_MASK |
           PERIPH_SYS_I2C8_APB_CLK_CLK_CG0_13_MASK |
           PERIPH_SYS_I2C9_APB_CLK_CLK_CG0_14_MASK |
           PERIPH_SYS_I2C10_APB_CLK_CLK_CG0_15_MASK |
           PERIPH_SYS_I2C11_APB_CLK_CLK_CG0_16_MASK;
    MODIFY_REG(PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG2, mask, enable1 ? mask : 0U);

    mask = PERIPH_SYS_SYS1_APB_CLK_CLK_CG0_0_MASK |
           PERIPH_SYS_UART14_APB_CLK_CLK_CG0_1_MASK |
           PERIPH_SYS_UART15_APB_CLK_CLK_CG0_2_MASK |
           PERIPH_SYS_VUSB0_APB_CLK_CLK_CG0_3_MASK |
           PERIPH_SYS_VUSB1_APB_CLK_CLK_CG0_4_MASK;
    MODIFY_REG(PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG3, mask, enable2 ? mask : 0U);

    mask = PERIPH_SYS_AHB_CLK_CLK_CG0_0_MASK |
           PERIPH_SYS_ETH0_AHB_CLK_CLK_CG0_1_MASK |
           PERIPH_SYS_ETH1_AHB_CLK_CLK_CG0_2_MASK;
    MODIFY_REG(PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG4, mask, enable2 ? mask : 0U);
}

/* ==== inlined from driver/pipe_sys_drv.c (renamed, static) ==== */
static void pll_demo_pipe_sys_clk_cfg_lock(uint32_t axi_src,uint32_t ahb_src,uint32_t apb_src,uint32_t axi_div,uint32_t ahb_div,uint32_t apb_div)
{
    MODIFY_REG(PIPE_SYS_CFG->PIPE_SYS_CFG_REG1,
               PIPE_SYS_AXI_CLK_CLK_DEGLITCH_SW3_MASK |
               PIPE_SYS_AXI_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (axi_src - 1)) << PIPE_SYS_AXI_CLK_CLK_DEGLITCH_SW3_POS) |
               (axi_div << PIPE_SYS_AXI_CLK_CLK_DIV0_DIV4_POS));
    MODIFY_REG(PIPE_SYS_CFG->PIPE_SYS_CFG_REG2,
               PIPE_SYS_APB_CLK_CLK_DEGLITCH_SW3_MASK |
               PIPE_SYS_APB_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (apb_src - 1)) << PIPE_SYS_APB_CLK_CLK_DEGLITCH_SW3_POS) |
               (apb_div << PIPE_SYS_APB_CLK_CLK_DIV0_DIV4_POS));
    MODIFY_REG(PIPE_SYS_CFG->PIPE_SYS_CFG_REG3,
               PIPE_SYS_AHB_CLK_CLK_DEGLITCH_SW3_MASK |
               PIPE_SYS_AHB_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (ahb_src - 1)) << PIPE_SYS_AHB_CLK_CLK_DEGLITCH_SW3_POS) |
               (ahb_div << PIPE_SYS_AHB_CLK_CLK_DIV0_DIV4_POS));
}

/* ==== inlined from driver/pipe_sys_drv.c (renamed, static) ==== */
static void pll_demo_pipe_sys_clk_enable_lock(uint32_t enable)
{
    uint32_t mask;

    mask = PIPE_SYS_AXI_CLK_CLK_CG0_0_MASK |
           PIPE_SYS_PCIE0_AXI_CLK_CLK_CG0_1_MASK |
           PIPE_SYS_PCIE1_AXI_CLK_CLK_CG0_2_MASK |
           PIPE_SYS_VP0_AXI_CLK_CLK_CG0_3_MASK |
           PIPE_SYS_VP1_AXI_CLK_CLK_CG0_4_MASK |
           PIPE_SYS_EMMC_AXI_CLK_CLK_CG0_5_MASK |
           PIPE_SYS_JPEG0_AXI_CLK_CLK_CG0_7_MASK |
           PIPE_SYS_JPEG1_AXI_CLK_CLK_CG0_8_MASK |
           PIPE_SYS_SGETH1_AXI_CLK_CLK_CG0_9_MASK |
           PIPE_SYS_SGETH2_AXI_CLK_CLK_CG0_10_MASK |
           PIPE_SYS_GDMA2_AXI_CLK_CLK_CG0_11_MASK |
           PIPE_SYS_GRAPHIC2D_AXI_CLK_CLK_CG0_12_MASK;
    MODIFY_REG(PIPE_SYS_CFG->PIPE_SYS_CFG_REG1, mask, enable ? mask : 0U);

    mask = PIPE_SYS_APB_CLK_CLK_CG0_0_MASK |
           PIPE_SYS_VP0_APB_CLK_CLK_CG0_1_MASK |
           PIPE_SYS_VP1_APB_CLK_CLK_CG0_2_MASK |
           PIPE_SYS_PIPE_CFG_APB_CLK_CLK_CG0_3_MASK |
           PIPE_SYS_WDT3_APB_CLK_CLK_CG0_4_MASK |
           PIPE_SYS_JPEG0_APB_CLK_CLK_CG0_5_MASK |
           PIPE_SYS_JPEG1_APB_CLK_CLK_CG0_6_MASK |
           PIPE_SYS_GDMA2_APB_CLK_CLK_CG0_7_MASK |
           PIPE_SYS_GRAPHIC2D_APB_CLK_CLK_CG0_8_MASK |
           PIPE_SYS_DPTX_APB_CLK_CLK_CG0_9_MASK;
    MODIFY_REG(PIPE_SYS_CFG->PIPE_SYS_CFG_REG2, mask, enable ? mask : 0U);

    mask = PIPE_SYS_AHB_CLK_CLK_CG0_0_MASK |
           PIPE_SYS_EMMC_AHB_CLK_CLK_CG0_1_MASK |
           PIPE_SYS_SGETH1_AHB_CLK_CLK_CG0_3_MASK |
           PIPE_SYS_SGETH2_AHB_CLK_CLK_CG0_4_MASK;
    MODIFY_REG(PIPE_SYS_CFG->PIPE_SYS_CFG_REG3, mask, enable ? mask : 0U);
}

/* ==== inlined from driver/dig_top_sys_drv.c (renamed, static) ==== */
static void pll_demo_dig_top_sys_clk_cfg_lock(uint32_t axi_src,uint32_t apb0_src,uint32_t apb1_src,uint32_t axi_div,uint32_t apb0_div,uint32_t apb1_div)
{
    MODIFY_REG(TOP_DIG_CFG->TOP_SYS_CFG_REG1,
               TOP_SYS_SYS0_APB_CLK_CLK_DEGLITCH_SW3_MASK |
               TOP_SYS_SYS0_APB_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (apb0_src - 1)) << TOP_SYS_SYS0_APB_CLK_CLK_DEGLITCH_SW3_POS) |
               (apb0_div << TOP_SYS_SYS0_APB_CLK_CLK_DIV0_DIV4_POS));
    MODIFY_REG(TOP_DIG_CFG->TOP_SYS_CFG_REG3,
               TOP_SYS_SYS1_APB_CLK_CLK_DEGLITCH_SW3_MASK |
               TOP_SYS_SYS1_APB_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (apb1_src - 1)) << TOP_SYS_SYS1_APB_CLK_CLK_DEGLITCH_SW3_POS) |
               (apb1_div << TOP_SYS_SYS1_APB_CLK_CLK_DIV0_DIV4_POS));
    MODIFY_REG(TOP_DIG_CFG->TOP_SYS_CFG_REG2,
               TOP_SYS_AXI_CLK_CLK_DEGLITCH_SW3_MASK |
               TOP_SYS_AXI_CLK_CLK_DIV0_DIV4_MASK,
               ((1U << (axi_src - 1)) << TOP_SYS_AXI_CLK_CLK_DEGLITCH_SW3_POS) |
               (axi_div << TOP_SYS_AXI_CLK_CLK_DIV0_DIV4_POS));
}

/* ==== inlined from driver/dig_top_sys_drv.c (renamed, static) ==== */
static void pll_demo_dig_top_sys_clk_enable_lock(uint32_t enable)
{
    uint32_t mask;

    mask = TOP_SYS_SYS0_APB_CLK_CLK_CG0_0_MASK |
           TOP_SYS_ANA_PIPE_CFG_APB_CLK_CLK_CG0_1_MASK |
           TOP_SYS_ANA_TOP_CRG_CFG_APB_CLK_CLK_CG0_2_MASK |
           TOP_SYS_PIN_MUX_APB_CLK_CLK_CG0_3_MASK |
           TOP_SYS_PCIE0_PHY_APB_CLK_CLK_CG0_4_MASK |
           TOP_SYS_PCIE1_PHY_APB_CLK_CLK_CG0_5_MASK |
           TOP_SYS_PCIE2_PHY_APB_CLK_CLK_CG0_6_MASK |
           TOP_SYS_ANA_CPU_CFG_APB_CLK_CLK_CG0_7_MASK |
           TOP_SYS_DPSG0_APB_CLK_CLK_CG0_8_MASK |
           TOP_SYS_DPSG1_APB_CLK_CLK_CG0_9_MASK;
    MODIFY_REG(TOP_DIG_CFG->TOP_SYS_CFG_REG1, mask, enable ? mask : 0U);

    MODIFY_REG(TOP_DIG_CFG->TOP_SYS_CFG_REG2, TOP_SYS_AXI_CLK_CLK_CG0_MASK,
               enable ? TOP_SYS_AXI_CLK_CLK_CG0_MASK : 0U);

    mask = TOP_SYS_SYS1_APB_CLK_CLK_CG0_0_MASK |
           TOP_SYS_ANA_PERIPH_CFG_APB_CLK_CLK_CG0_1_MASK |
           TOP_SYS_USB300_PHY_APB_CLK_CLK_CG0_2_MASK |
           TOP_SYS_USB301_PHY_APB_CLK_CLK_CG0_3_MASK |
           TOP_SYS_WDT5_APB_CLK_CLK_CG0_4_MASK |
           TOP_SYS_TOP_DIG_CFG_APB_CLK_CLK_CG0_5_MASK;
    MODIFY_REG(TOP_DIG_CFG->TOP_SYS_CFG_REG3, mask, enable ? mask : 0U);
}

/* ==== inlined from driver/cpu1_sys_drv.c (renamed, static) ==== */
static void pll_demo_cpu1_sys_clk_enable(uint32_t enable1,uint32_t enable2)
{
    uint32_t mask;

    mask = CPU1_SYS_AHB_CLK_CLK_CG0_0_MASK |
           CPU1_SYS_DMA1_AHB_CLK_CLK_CG0_1_MASK |
           CPU1_SYS_SGETH0_AHB_CLK_CLK_CG0_2_MASK |
           CPU1_SYS_FWSPI_AHB_CLK_CLK_CG0_3_MASK |
           CPU1_SYS_SPI0_AHB_CLK_CLK_CG0_4_MASK |
           CPU1_SYS_SPI1_AHB_CLK_CLK_CG0_5_MASK |
           CPU1_SYS_SPI2_AHB_CLK_CLK_CG0_6_MASK |
           CPU1_SYS_DEBUG1_AHB_CLK_CLK_CG0_7_MASK;
    MODIFY_REG(CPU0_SYS_CFG->CPU1_SYS_CFG_REG1, mask, enable1 ? mask : 0U);

    mask = CPU1_SYS_PLL_CPU_CLK_CLK_CG0_MASK |
           CPU1_SYS_AXI_CLK_CLK_CG1_MASK |
           CPU1_SYS_GDMA0_AXI_CLK_CLK_CG2_MASK |
           CPU1_SYS_DMA1_AXI_CLK_CLK_CG3_MASK |
           CPU1_SYS_PCIE2_AXI_CLK_CLK_CG4_MASK |
           CPU1_SYS_FWSPI_AXI_CLK_CLK_CG5_MASK |
           CPU1_SYS_SPI0_AXI_CLK_CLK_CG6_MASK |
           CPU1_SYS_SPI1_AXI_CLK_CLK_CG7_MASK |
           CPU1_SYS_SGETH0_AXI_CLK_CLK_CG8_MASK |
           CPU1_SYS_GDMA1_AXI_CLK_CLK_CG9_MASK;
    MODIFY_REG(CPU0_SYS_CFG->CPU1_SYS_CFG_REG2, mask, enable1 ? mask : 0U);

    mask = CPU1_SYS_APB_CLK_CLK_CG0_0_MASK |
           CPU1_SYS_GDMA0_APB_CLK_CLK_CG0_1_MASK |
           CPU1_SYS_CPUC908_APB_CLK_CLK_CG0_2_MASK |
           CPU1_SYS_WDT1_APB_CLK_CLK_CG0_3_MASK |
           CPU1_SYS_GDMA1_APB_CLK_CLK_CG0_4_MASK |
           CPU1_SYS_WDT7_APB_CLK_CLK_CG0_5_MASK |
           CPU1_SYS_UART0_APB_CLK_CLK_CG0_6_MASK |
           CPU1_SYS_UART1_APB_CLK_CLK_CG0_7_MASK |
           CPU1_SYS_UART2_APB_CLK_CLK_CG0_8_MASK |
           CPU1_SYS_UART3_APB_CLK_CLK_CG0_9_MASK |
           CPU1_SYS_UART4_APB_CLK_CLK_CG0_10_MASK |
           CPU1_SYS_UART5_APB_CLK_CLK_CG0_11_MASK |
           CPU1_SYS_UART6_APB_CLK_CLK_CG0_12_MASK |
           CPU1_SYS_UART7_APB_CLK_CLK_CG0_13_MASK |
           CPU1_SYS_ADC0_APB_CLK_CLK_CG0_14_MASK |
           CPU1_SYS_ADC1_APB_CLK_CLK_CG0_15_MASK |
           CPU1_SYS_ADC2_APB_CLK_CLK_CG0_16_MASK |
           CPU1_CFG_APB_CLK_CLK_CG0_17_MASK |
           CPU1_CFG_C908_CACHE_APB_CLK_CLK_CG0_18_MASK;
    MODIFY_REG(CPU0_SYS_CFG->CPU1_SYS_CFG_REG3, mask, enable2 ? mask : 0U);
}

static void ddr_sys_lock_enable()
{
    DDR_SYS_CFG->DDR_SYS_CFG_REG1 = CPU1_SYS_CFG->DDR_SYS_CFG_REG1;
    DDR_SYS_CFG->DDR_SYS_CFG_REG2 = CPU1_SYS_CFG->DDR_SYS_CFG_REG2;
    DDR_SYS_CFG->DDR_SYS_CRG_DDR_SYS_APB_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->DDR_SYS_CRG_DDR_SYS_APB_CLK_TOP_RST_N_REG0;
    DDR_SYS_CFG->DDR_SYS_CRG_PLL_DDR_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->DDR_SYS_CRG_PLL_DDR_CLK_TOP_RST_N_REG0;
    DDR_SYS_CFG->DDR_SYS_CFG_LOCK = 0x1;
}

static void pipe_sys_lock_enable()
{
    PIPE_SYS_CFG->PIPE_SYS_CFG_REG1 = CPU1_SYS_CFG->PIPE_SYS_CFG_REG1;
    PIPE_SYS_CFG->PIPE_SYS_CFG_REG2 = CPU1_SYS_CFG->PIPE_SYS_CFG_REG2;
    PIPE_SYS_CFG->PIPE_SYS_CFG_REG3 = CPU1_SYS_CFG->PIPE_SYS_CFG_REG3;
    PIPE_SYS_CFG->PIPE_SYS_CRG_AXI_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->PIPE_SYS_CRG_AXI_CLK_TOP_RST_N_REG0;
    PIPE_SYS_CFG->PIPE_SYS_CRG_APB_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->PIPE_SYS_CRG_APB_CLK_TOP_RST_N_REG0;
    PIPE_SYS_CFG->PIPE_SYS_CRG_AHB_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->PIPE_SYS_CRG_AHB_CLK_TOP_RST_N_REG0;
    PIPE_SYS_CFG->PIPE_SYS_CFG_LOCK = 0x1;
}

static void periph_sys_lock_enable()
{
    PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG1 = CPU1_SYS_CFG->PERIPH_SYS_CFG_REG1;
    PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG2 = CPU1_SYS_CFG->PERIPH_SYS_CFG_REG2;
    PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG3 = CPU1_SYS_CFG->PERIPH_SYS_CFG_REG3;
    PERIPH_SYS_CFG->PERIPH_SYS_CFG_REG4 = CPU1_SYS_CFG->PERIPH_SYS_CFG_REG4;
    PERIPH_SYS_CFG->PERIPH_SYS_CRG_AXI_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->PERIPH_SYS_CRG_AXI_CLK_TOP_RST_N_REG0;
    PERIPH_SYS_CFG->PERIPH_SYS_CRG_SYS0_APB_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->PERIPH_SYS_CRG_SYS0_APB_CLK_TOP_RST_N_REG0;
    PERIPH_SYS_CFG->PERIPH_SYS_CRG_SYS1_APB_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->PERIPH_SYS_CRG_SYS1_APB_CLK_TOP_RST_N_REG0;
    PERIPH_SYS_CFG->PERIPH_SYS_CRG_AHB_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->PERIPH_SYS_CRG_AHB_CLK_TOP_RST_N_REG0;
    PERIPH_SYS_CFG->PERIPH_SYS_CFG_LOCK = 0x1;
}

static void top_sys_lock_enable()
{
    TOP_DIG_CFG->TOP_SYS_CFG_REG1 = CPU1_SYS_CFG->TOP_SYS_CFG_REG1;
    TOP_DIG_CFG->TOP_SYS_CFG_REG2 = CPU1_SYS_CFG->TOP_SYS_CFG_REG2;
    TOP_DIG_CFG->TOP_SYS_CFG_REG3 = CPU1_SYS_CFG->TOP_SYS_CFG_REG3;
    TOP_DIG_CFG->TOP_DIG_CRG_TOP_SYS0_APB_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->TOP_DIG_CRG_TOP_SYS0_APB_CLK_TOP_RST_N_REG0;
    TOP_DIG_CFG->TOP_DIG_CRG_TOP_SYS_AXI_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->TOP_DIG_CRG_TOP_SYS_AXI_CLK_TOP_RST_N_REG0;
    TOP_DIG_CFG->TOP_DIG_CRG_TOP_SYS1_APB_CLK_TOP_RST_N_REG0 = CPU1_SYS_CFG->TOP_DIG_CRG_TOP_SYS1_APB_CLK_TOP_RST_N_REG0;
    TOP_DIG_CFG->TOP_SYS_CFG_LOCK = 0x1;
}


static void exception_reset_enable(void)
{
    /* CPU0 窗口：H2X/X2H AHB */
    MODIFY_REG(CPU0_SYS_CFG->CPU1_SYS_ADJUST_BUS_EN,
               CPU0_SYS_ADJUST_CPU0_CPU1_H2X_AHB_EN_MASK |
               CPU0_SYS_ADJUST_CPU1_CPU0_X2H_AHB_EN_MASK,
               CPU0_SYS_ADJUST_CPU0_CPU1_H2X_AHB_EN_MASK |
               CPU0_SYS_ADJUST_CPU1_CPU0_X2H_AHB_EN_MASK);

    /* DDR / PIPE / PERIPH / ANA */
    PIPE_SYS_CFG->PIPE_SYS_ADJUST_ADB400_EN =
        PIPE_SYS_ADJUST_ADB400_MST_PERIPH_PIPE_EN_MASK |
        PIPE_SYS_ADJUST_ADB400_MST_CPU_PIPE_EN_MASK |
        PIPE_SYS_ADJUST_ADB400_SLV_PIPE_DDR_EN_MASK |
        PIPE_SYS_ADJUST_ADB400_SLV_PIPE_ANA_EN_MASK |
        PIPE_SYS_ADJUST_ADB400_SLV_PIPE_CPU_EN_MASK |
        PIPE_SYS_ADJUST_ADB400_SLV_PIPE_PERIPH_EN_MASK;

    PERIPH_SYS_CFG->PERIPH_SYS_ADJUST_ADB400_EN =
        PERIPH_SYS_ADJUST_ADB400_MST_CPU_PERIPH_EN_MASK |
        PERIPH_SYS_ADJUST_ADB400_MST_PIPE_PERIPH_EN_MASK |
        PERIPH_SYS_ADJUST_ADB400_SLV_PERIPH_PIPE_EN_MASK |
        PERIPH_SYS_ADJUST_ADB400_SLV_PERIPH_CPU_EN_MASK |
        PERIPH_SYS_ADJUST_ADB400_SLV_PERIPH_DDR_EN_MASK;

    TOP_DIG_CFG->ANA_SYS_ADJUST_ADB400_EN =
        TOP_DIG_ADJUST_ADB400_CPU_ANA_EN_MASK |
        TOP_DIG_ADJUST_ADB400_PIPE_ANA_EN_MASK;
    /* DDR / PIPE / PERIPH / ANA */
    DDR_SYS_CFG->ADJUST_ADB400_MST_EN =
        DDR_SYS_ADJUST_ADB400_MST_CPU_M16_DDR_EN_MASK |
        DDR_SYS_ADJUST_ADB400_MST_CPU_DDR_EN_MASK |
        DDR_SYS_ADJUST_ADB400_MST_PERIPH_DDR_EN_MASK |
        DDR_SYS_ADJUST_ADB400_MST_PIPE_DDR_EN_MASK;

    DDR_SYS_CFG->ADJUST_ADB400_MST_AXI_EN =
        DDR_SYS_ADJUST_ADB400_MST_AXI_128_EN_MASK |
        DDR_SYS_ADJUST_ADB400_MST_AXI_EN_MASK;
    PIPE_SYS_CFG->PIPE_ADJUST_ADB400_MST_AXI_EN = PIPE_SYS_PIPE_ADJUST_ADB400_MST_AXI_EN_MASK;
    PERIPH_SYS_CFG->PERIPH_ADJUST_ADB400_MST_AXI_EN = PERIPH_SYS_PERIPH_ADJUST_ADB400_MST_AXI_EN_MASK;
    TOP_DIG_CFG->ANA_ADB400_MST_ADJUST_AXI_EN = TOP_DIG_ANA_ADB400_MST_ADJUST_AXI_EN_MASK;

}

/* 各子系统配置窗口切到本地窗口；CPU1 保持由 CPU0_SYS_CFG 窗口控制 */
static void sys_cfg_lock(void)
{
    ddr_sys_lock_enable();
    pipe_sys_lock_enable();
    periph_sys_lock_enable();
    top_sys_lock_enable();
}

static void pll_demo_ddr_clk_finalize(void)
{
    DDR_SYS_CFG->CLK_DDRMC_CLK_CG0_REG = 0x0U;
    DDR_SYS_CFG->CLK_DDRMC_D2_CLK_CG0_REG = 0x0U;
    DDR_SYS_CFG->CLK_DDRMC_REF_CLK_CG0_REG = 0x0U;
    DDR_SYS_CFG->CLK_DDRPHY_1X_IN_CLK_CG0_REG = 0x0U;
    DDR_SYS_CFG->CLK_DDRPHY_4X_IN_CLK_CG0_REG = 0x0U;

    /* DDR refresh 时钟 50 MHz */
    DDR_SYS_CFG->CLK_DDRMC_REF_CLK_DEGLITCH_SW2_REG = 0x2U;

#if ((DDR_DATA_RATE_2800M == 1) || (DDR_DATA_RATE_3200M == 1))
    DDR_SYS_CFG->CLK_DDRMC_CLK_DEGLITCH_SW4_REG = 0x8U;
    DDR_SYS_CFG->CLK_DDRMC_D2_CLK_DEGLITCH_SW4_REG = 0x8U;
    DDR_SYS_CFG->CLK_DDRPHY_1X_IN_CLK_DEGLITCH_SW4_REG = 0x8U;
#elif (DDR_DATA_RATE_2400M == 1)
    DDR_SYS_CFG->CLK_DDRMC_CLK_DEGLITCH_SW4_REG = 0x2U;
    DDR_SYS_CFG->CLK_DDRMC_D2_CLK_DEGLITCH_SW4_REG = 0x2U;
    DDR_SYS_CFG->CLK_DDRPHY_1X_IN_CLK_DEGLITCH_SW4_REG = 0x2U;
#elif ((DDR_DATA_RATE_1600M == 1) || (DDR_DATA_RATE_2666M == 1))
    DDR_SYS_CFG->CLK_DDRMC_CLK_DEGLITCH_SW4_REG = 0x4U;
    DDR_SYS_CFG->CLK_DDRMC_D2_CLK_DEGLITCH_SW4_REG = 0x4U;
    DDR_SYS_CFG->CLK_DDRPHY_1X_IN_CLK_DEGLITCH_SW4_REG = 0x4U;
#endif

    DDR_SYS_CFG->CLK_DDRMC_CLK_CG0_REG = 0x1U;
    DDR_SYS_CFG->CLK_DDRMC_D2_CLK_CG0_REG = 0x1U;
    DDR_SYS_CFG->CLK_DDRMC_REF_CLK_CG0_REG = 0x1U;
    DDR_SYS_CFG->CLK_DDRPHY_1X_IN_CLK_CG0_REG = 0x1U;
}

/* lock=1 本地窗口路径：默认 c908 跑 1G，禁用 C908_CLK_1GHZ_ENABLE 时跑 800M */
void soc_clk_bringup_lock(void)
{
#if ((DDR_DATA_RATE_1600M == 1) || (DDR_DATA_RATE_2400M == 1) || (DDR_DATA_RATE_3200M == 1))
    pll_en_full(800, 891, 25, 3);
#elif (DDR_DATA_RATE_2800M == 1)
    pll_en_full(800, 891, 25, 1);
#elif (DDR_DATA_RATE_2666M == 1)
    pll_en_full(800, 891, 25, 0);
#endif

    // cpu0_sys clock
    e906_clk_cfg(3, 2, 2, 2, 2, 0, 0, 0, 0, 0);

    // 除cpu1_sys其余sys自己控制自己的config
    sys_cfg_lock();

    // 分别配置每个sys的总线clock
    pll_demo_ddr_sys_clk_cfg_lock(3, 2, 0, 0);
    pll_demo_periph_sys_clk_cfg_lock(2, 2, 3, 3, 0, 0, 1, 1);
    pll_demo_pipe_sys_clk_cfg_lock(3, 2, 3, 0, 0, 0);
    pll_demo_dig_top_sys_clk_cfg_lock(3, 3, 3, 0, 3, 3);

    //配置cpu1_sys的总线clock
    c908_clk_target();
    // 打开ip的clock gate
    pll_demo_open_all_ip_clk();

    /* 暂不释放 C908 复位 */
    pll_demo_ddr_clk_finalize();

    // 使能异常复位模块
    exception_reset_enable();
}
