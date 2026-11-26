/*
 * pll_demo.c
 * ==========
 * CMU910 SoC PLL 配置 demo —— 「基地址 + 偏移地址」寄存器访问实现。
 *
 * 所有分频参数（FRPD / REFDIV / FBDIV_INT / CLKDIV1 / CLKDIV2）逐条
 * 从原 driver/pll_div.c 移植，数值保持不变。
 */

#include <stddef.h>
#include "pll_demo.h"

/* ============================ 分频配置表 ============================ */

typedef struct {
    int      key;         /* 调用方传入的 sel（APLL/VPLL 为 MHz，DPLL 为 0/1 索引） */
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

/* 把一组分频参数写入某个 PLL 的 CTL0（读-改-写，最后 PD=0 使能） */
static void pll_apply_div(uint32_t ctl0_offset, uint32_t frpd, uint32_t refdiv,
                          uint32_t fbdiv_int, uint32_t clkdiv1, uint32_t clkdiv2)
{
    pll_field_wr(ctl0_offset, PLL_CTL0_FRPD_POS,      PLL_CTL0_FRPD_MASK,      frpd);
    pll_field_wr(ctl0_offset, PLL_CTL0_REFDIV_POS,    PLL_CTL0_REFDIV_MASK,    refdiv);
    pll_field_wr(ctl0_offset, PLL_CTL0_FBDIV_INT_POS, PLL_CTL0_FBDIV_INT_MASK, fbdiv_int);
    pll_field_wr(ctl0_offset, PLL_CTL0_CLKDIV1_POS,   PLL_CTL0_CLKDIV1_MASK,   clkdiv1);
    pll_field_wr(ctl0_offset, PLL_CTL0_CLKDIV2_POS,   PLL_CTL0_CLKDIV2_MASK,   clkdiv2);
    pll_field_wr(ctl0_offset, PLL_CTL0_PD_POS,        PLL_CTL0_PD_MASK,        0u);  /* 使能 */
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

void apll_div(int sel)
{
    const pll_div_cfg_t *c = pll_div_lookup(apll_table,
                                            sizeof(apll_table) / sizeof(apll_table[0]),
                                            sel);
    if (c != NULL) {
        pll_apply_div(PLL_APLL_CTL0_OFFSET, c->frpd, c->refdiv,
                      c->fbdiv_int, c->clkdiv1, c->clkdiv2);
    }
    /* sel 不匹配时不动作，与原 pll_div.c 行为一致 */
}

/* ============================ BPLL / CPLL ============================ */
void bpll_en(void)
{
    pll_field_wr(PLL_BPLL_CTL0_OFFSET, PLL_CTL0_PD_POS, PLL_CTL0_PD_MASK, 0u);
}

void cpll_en(void)
{
    pll_field_wr(PLL_CPLL_CTL0_OFFSET, PLL_CTL0_PD_POS, PLL_CTL0_PD_MASK, 0u);
}

/* ============================ DPLL ============================ */
/* sel ∈ {0 = 1325MHz, 1 = 700MHz} */
static const pll_div_cfg_t dpll_table[] = {
    /* key, frpd, refdiv, fbdiv_int, clkdiv1, clkdiv2 */
    { 0,     1,    1,      0x35,      1,       1 },   /* 1325 MHz */
    { 1,     1,    1,      0x38,      2,       1 },   /* 700 MHz  */
};

void dpll_en(int sel)
{
    const pll_div_cfg_t *c = pll_div_lookup(dpll_table,
                                            sizeof(dpll_table) / sizeof(dpll_table[0]),
                                            sel);
    if (c != NULL) {
        pll_apply_div(PLL_DPLL_CTL0_OFFSET, c->frpd, c->refdiv,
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

void vpll_div(int sel, int ref_clk_sel)
{
    const vpll_div_cfg_t *c = vpll_lookup(ref_clk_sel, sel);
    if (c != NULL) {
        pll_apply_div(PLL_VPLL_CTL0_OFFSET, c->frpd, c->refdiv,
                      c->fbdiv_int, c->clkdiv1, c->clkdiv2);
    }
}

/* ============================ 锁定等待 ============================ */
#define PLL_LOCK_POLL_MAX  1000000u   /* 最大轮询次数，防止 PLL 未锁定时死等 */

static int pll_wait_lock(uint32_t ctl0_offset)
{
    uint32_t cnt = 0;
    while (!pll_field_rd(ctl0_offset, PLL_CTL0_LOCK_POS, PLL_CTL0_LOCK_MASK)) {
        if (++cnt > PLL_LOCK_POLL_MAX) {
            return -1;   /* 超时未锁定 */
        }
    }
    return 0;
}

/* ============================ 全 PLL 配置 ============================ */
void pll_en_full(int apll_div_sel, int vpll_div_sel, int vpll_ref_clk_sel, int dpll_div_sel)
{
    apll_div(apll_div_sel);
    bpll_en();
    cpll_en();
    dpll_en(dpll_div_sel);
    vpll_div(vpll_div_sel, vpll_ref_clk_sel);

    /* 等锁定（带超时保护，避免死等；返回值忽略，签名与 pll_div.h 的 void 保持一致） */
    (void)pll_wait_lock(PLL_APLL_CTL0_OFFSET);
    (void)pll_wait_lock(PLL_BPLL_CTL0_OFFSET);
    (void)pll_wait_lock(PLL_CPLL_CTL0_OFFSET);
    (void)pll_wait_lock(PLL_VPLL_CTL0_OFFSET);
    (void)pll_wait_lock(PLL_DPLL_CTL0_OFFSET);
}

void pll_en(int apll_div_sel, int vpll_div_sel)
{
    pll_en_full(apll_div_sel, vpll_div_sel, 25, 0);
}

/* ============================================================================
 * e906 / c908 CPU 时钟配置 + 使能（base = CPU0_SYS_CFG_BASE）
 * ========================================================================== */

/* 时钟门控写：把寄存器中的 CG 位设为 enable，保留 SW/DIV 位 */
static void clk_cg_set(uint32_t reg_offset, uint32_t cg_mask, uint32_t enable)
{
    /* 只改目标 CG 位；其它位（SW/DIV 源选择/分频 + 其它 IP 门控）保持原样，
     * 不关闭原本默认开着的 IP 时钟。 */
    uint32_t reg = reg32_rd(CPU0_SYS_CFG_BASE, reg_offset);
    reg = (reg & ~cg_mask) | (enable ? cg_mask : 0u);
    reg32_wr(CPU0_SYS_CFG_BASE, reg_offset, reg);
}

/* ============================ e906 (cpu0) ============================ */
void e906_clk_cfg(uint32_t ahb_src, uint32_t apb0_src, uint32_t apb1_src,
                  uint32_t apb2_src, uint32_t apb3_src,
                  uint32_t ahb_div, uint32_t apb0_div, uint32_t apb1_div,
                  uint32_t apb2_div, uint32_t apb3_div)
{
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG1_OFFSET, CLK_SW3_POS, CLK_SW3_MASK, 1u << (ahb_src  - 1));
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG1_OFFSET, CLK_DIV_POS, CLK_DIV_MASK, ahb_div);
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG2_OFFSET, CLK_SW3_POS, CLK_SW3_MASK, 1u << (apb0_src - 1));
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG2_OFFSET, CLK_DIV_POS, CLK_DIV_MASK, apb0_div);
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG3_OFFSET, CLK_SW3_POS, CLK_SW3_MASK, 1u << (apb1_src - 1));
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG3_OFFSET, CLK_DIV_POS, CLK_DIV_MASK, apb1_div);
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG4_OFFSET, CLK_SW3_POS, CLK_SW3_MASK, 1u << (apb2_src - 1));
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG4_OFFSET, CLK_DIV_POS, CLK_DIV_MASK, apb2_div);
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG5_OFFSET, CLK_SW3_POS, CLK_SW3_MASK, 1u << (apb3_src - 1));
    field32_wr(CPU0_SYS_CFG_BASE, CPU0_SYS_CFG_REG5_OFFSET, CLK_DIV_POS, CLK_DIV_MASK, apb3_div);
}

void e906_clk_enable(uint32_t enable1, uint32_t enable2, uint32_t enable3)
{
    /* 只开 e906 核 + 总线 + CPU0_SYS_CFG 自身 APB 时钟门控；其它 IP 门控保持默认（不关闭）
     *   REG1 bit0=AHB 总线, bit18=CPUE906 核, bit19=CPUE906 debug
     *   REG2 bit0=APB_SYS0 总线, bit12=CPU0_CFG_APB（访问 CPU0_SYS_CFG 寄存器必需，c908_boot 也要用）
     *   REG3/4/5 bit0=APB_SYS1/2/3 总线 */
    clk_cg_set(CPU0_SYS_CFG_REG1_OFFSET, 0x000C0001u, enable1);  /* AHB + CPUE906 + DEBUG */
    clk_cg_set(CPU0_SYS_CFG_REG2_OFFSET, 0x00001001u, enable2);  /* APB_SYS0 + CPU0_CFG_APB */
    clk_cg_set(CPU0_SYS_CFG_REG3_OFFSET, 0x00000001u, enable2);  /* APB_SYS1 总线 */
    clk_cg_set(CPU0_SYS_CFG_REG4_OFFSET, 0x00000001u, enable3);  /* APB_SYS2 总线 */
    clk_cg_set(CPU0_SYS_CFG_REG5_OFFSET, 0x00000001u, enable3);  /* APB_SYS3 总线 */
}

/* ============================ c908 (cpu1) ============================ */
void c908_clk_cfg(uint32_t pll_src, uint32_t ahb_src, uint32_t apb_src,
                  uint32_t pll_div, uint32_t axi_div, uint32_t ahb_div, uint32_t apb_div)
{
    /* PLL_CPU + AXI (REG2) */
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CFG_REG2_OFFSET, CLK_SW4_POS,      CLK_SW4_MASK,      1u << (pll_src - 1));
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CFG_REG2_OFFSET, CPU1_PLL_DIV_POS, CPU1_PLL_DIV_MASK, pll_div);
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CFG_REG2_OFFSET, CPU1_AXI_DIV_POS, CPU1_AXI_DIV_MASK, axi_div);
    /* AHB (REG1) */
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CFG_REG1_OFFSET, CLK_SW3_POS, CLK_SW3_MASK, 1u << (ahb_src - 1));
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CFG_REG1_OFFSET, CLK_DIV_POS, CLK_DIV_MASK, ahb_div);
    /* APB (REG3) */
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CFG_REG3_OFFSET, CLK_SW3_POS, CLK_SW3_MASK, 1u << (apb_src - 1));
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CFG_REG3_OFFSET, CLK_DIV_POS, CLK_DIV_MASK, apb_div);
}

void c908_clk_enable(uint32_t enable1, uint32_t enable2)
{
    /* 只开 c908 核 + 总线 + DEBUG1 + CPU1_SYS_CFG 自身 APB 时钟门控；其它 IP 门控保持默认（不关闭）
     *   REG1 bit0=AHB 总线, bit18=DEBUG1 AHB（c2uvm 通信，E906/c908 都要用）
     *   REG2 bit0=PLL_CPU(核), bit14=AXI 总线
     *   REG3 bit0=APB 总线, bit13=CPUC908 核, bit28=CPU1_CFG_APB（访问 CPU1_SYS_CFG 寄存器必需） */
    clk_cg_set(CPU1_SYS_CFG_REG1_OFFSET, 0x00040001u, enable1);  /* AHB 总线 + DEBUG1 AHB */
    clk_cg_set(CPU1_SYS_CFG_REG2_OFFSET, 0x00004001u, enable1);  /* PLL_CPU + AXI */
    clk_cg_set(CPU1_SYS_CFG_REG3_OFFSET, 0x10002001u, enable2);  /* APB + CPUC908 + CPU1_CFG_APB */
}

/* ============================ c908 两种频率分配 demo ============================ */
void c908_clk_1g(void)
{
    /* PLL 1000M / AXI 333M(=1000/3) / AHB 400M / APB 333M —— 与 all_sys_bus_clk_fast 一致 */
    c908_clk_cfg(3, 3, 2, 0, 2, 0, 0);

    /* config MEM ema2 */
    reg32_wr(CPU1_SYS_CFG_BASE, CORE0_EMA0_OFFSET, 0x12492492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE0_EMA1_OFFSET, 0x12492492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE0_EMA2_OFFSET, 0x492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE1_EMA0_OFFSET, 0x12492492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE1_EMA1_OFFSET, 0x12492492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE1_EMA2_OFFSET, 0x492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE2_EMA0_OFFSET, 0x12492492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE2_EMA1_OFFSET, 0x12492492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE2_EMA2_OFFSET, 0x492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE3_EMA0_OFFSET, 0x12492492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE3_EMA1_OFFSET, 0x12492492u);
    reg32_wr(CPU1_SYS_CFG_BASE, CORE3_EMA2_OFFSET, 0x492u);
}

void c908_clk_800m(void)
{
    /* PLL 800M / AXI 400M(=800/2) / AHB 400M / APB 333M */
    c908_clk_cfg(2, 3, 2, 0, 1, 0, 0);
}

void c908_800m_demo(void) { c908_clk_800m(); c908_clk_enable(1, 1); }
void c908_1g_demo(void)   { c908_clk_1g();   c908_clk_enable(1, 1); }

/* ============================================================================
 * c908 复位释放 + 启动（等价 sys_drv.c 的 c908_boot，去掉 c2uvm_prnt 打印）
 * 注意：必须先配好时钟、打开门控，再释放复位。
 * weak：与 SDK sys_drv.c 的同名 c908_boot 共存时让位。
 * ========================================================================== */
__attribute__((weak)) void c908_boot(uint32_t boot_type)
{
    /* STEP0_0: boot addr + PLIC addr */
    if (boot_type == BOOT_AXI_SRAM) {
        reg32_wr(CPU0_SYS_CFG_BASE, CPU_SYS_SOFT_CORE0_RVBA_L_OFFSET, 0xB0000000u);
    } else if (boot_type == BOOT_DDR) {
        reg32_wr(CPU0_SYS_CFG_BASE, CPU_SYS_SOFT_CORE0_RVBA_L_OFFSET, 0xC0000000u);
    }
    /* PLIC addr 0x40_0000_0000 */
    reg32_wr(CPU0_SYS_CFG_BASE, CPU_SYS_SOFT_APB_BASE_L_OFFSET, 0x0u);
    reg32_wr(CPU0_SYS_CFG_BASE, CPU_SYS_SOFT_APB_BASE_H_OFFSET, 0x40u);

    /* STEP0_1: axi_rst_n release (bit0) */
    reg32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CRG_CPU1_SYS_PLL_CPU_CLK_TOP_RST_N_REG0_OFFSET,
             reg32_rd(CPU0_SYS_CFG_BASE, CPU1_SYS_CRG_CPU1_SYS_PLL_CPU_CLK_TOP_RST_N_REG0_OFFSET) | (1u << 0));

    /* STEP0_2: open axi_sram1 clk（CPU1_SYS_CFG 空间 DDR_SYS_CFG_REG2） */
    field32_wr(CPU1_SYS_CFG_BASE, DDR_SYS_CFG_REG2_OFFSET,
               DDR_SYS_AXI_SRAM_CG_POS, DDR_SYS_AXI_SRAM_CG_MASK, 1u);

    /* STEP4: PIC clk（400M）+ pic_rst_n release (bit0) */
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_PIC_CLK_REG0_OFFSET, PIC_CLK_DEGLITCH_SW2_POS, PIC_CLK_DEGLITCH_SW2_MASK, 0x2u);
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_PIC_CLK_REG0_OFFSET, PIC_CLK_DIV_POS,          PIC_CLK_DIV_MASK,          0x0u);
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_PIC_CLK_REG0_OFFSET, PIC_CLK_REG0_POS,         PIC_CLK_REG0_MASK,         0x1u);
    reg32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CRG_PIC_CLK_TOP_RST_N_REG0_OFFSET,
             reg32_rd(CPU0_SYS_CFG_BASE, CPU1_SYS_CRG_PIC_CLK_TOP_RST_N_REG0_OFFSET) | (1u << 0));

    /* STEP5: devif clk（C908_CACHE_APB）+ devif_rst_n release (bit18) */
    field32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CFG_REG3_OFFSET, CPU1_C908_CACHE_APB_CG_POS, CPU1_C908_CACHE_APB_CG_MASK, 1u);
    reg32_wr(CPU0_SYS_CFG_BASE, CPU1_SYS_CRG_CPU1_SYS_APB_CLK_TOP_RST_N_REG0_OFFSET,
             reg32_rd(CPU0_SYS_CFG_BASE, CPU1_SYS_CRG_CPU1_SYS_APB_CLK_TOP_RST_N_REG0_OFFSET) | (1u << 18));

    /* STEP6: pad rst_n (bit0) + core0 rst_n (bit1) */
    reg32_wr(CPU0_SYS_CFG_BASE, IP_SOFT_RST_N_REG0_OFFSET,
             reg32_rd(CPU0_SYS_CFG_BASE, IP_SOFT_RST_N_REG0_OFFSET) | (1u << 0));
    reg32_wr(CPU0_SYS_CFG_BASE, IP_SOFT_RST_N_REG0_OFFSET,
             reg32_rd(CPU0_SYS_CFG_BASE, IP_SOFT_RST_N_REG0_OFFSET) | (1u << 1));
    /* CORE1~3 复位释放见 c908_boot_4pc()，此处按原 c908_boot() 仅释放 core0 */
}

/* 完整时钟 bring-up（默认 c908 跑 1G）：PLL -> 总线时钟 -> 门控 -> c908 复位释放 */
void cmu910_clk_bringup(void)
{
    pll_en_full(1333, 25, 25, 1);               /* 1. PLL：APLL=1333M, VPLL=25M, DPLL=700M + 等锁定 */
    e906_clk_cfg(3, 2, 2, 2, 2, 0, 0, 0, 0, 0); /* 2. e906 总线时钟（ahb/apb 400M） */
    c908_1g_demo();                             /* 3. c908 跑 1G（选频 + MEM ema2 + 门控） */
    e906_clk_enable(1, 1, 1);                   /* 4. e906 门控使能 */
    // c908_boot(BOOT_AXI_SRAM);                   /* 5. 释放 c908 复位并启动 */
}

/* 完整时钟 bring-up（c908 跑 800M）：PLL -> 总线时钟 -> 门控 -> c908 复位释放 */
void cmu910_clk_bringup_800m(void)
{
    pll_en_full(800, 25, 25, 1);                /* APLL=800M（供 c908 pll_src=2 的 clk_apll_800m） */
    e906_clk_cfg(3, 2, 2, 2, 2, 0, 0, 0, 0, 0);
    c908_800m_demo();                           /* c908 跑 800M（选频 + 门控，无 EMA） */
    e906_clk_enable(1, 1, 1);
    // c908_boot(BOOT_AXI_SRAM);
}
