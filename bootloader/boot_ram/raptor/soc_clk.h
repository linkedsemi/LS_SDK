/*
 * soc_clk.h
 * =========
 * Raptor SoC 时钟 bring-up 公共接口。
 */

#ifndef SOC_CLK_H
#define SOC_CLK_H

/* C908 bring-up target clock: 1 = 1 GHz (default), 0 = 800 MHz. */
#ifndef C908_CLK_1GHZ_ENABLE
#define C908_CLK_1GHZ_ENABLE 0
#endif

#ifdef __cplusplus
extern "C" {
#endif

/* 完整时钟 bring-up：PLL -> 总线时钟 -> 门控。 */
void soc_clk_bringup_lock(void); /* lock=1 本地窗口，默认 1G，可由宏切换为 800M */

#ifdef __cplusplus
}
#endif

#endif /* SOC_CLK_H */
