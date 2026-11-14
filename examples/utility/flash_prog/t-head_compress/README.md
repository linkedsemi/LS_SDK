# flash_prog — QSH 烧录算法

## 构建

```bash
scons ic=qsh                    # 用法 1：默认没有压缩（raw 直烧，无解压后端）
scons ic=qsh compress=zstd      # 用法 2：zstd 后端
scons ic=qsh compress=gzip      # 用法 3：gzip 后端
```

## 内存布局

- SRAM `0x10000000` 1.25MB（另 8KB 栈）。zstd 构建：解码器工作区 `zstd_ws`
  964,352B + `g_dec_out_buf` 256KB 在 bss，`__bss_end__` ≤ 0x1013E000 且余 ≥16KB；
  gzip 构建：`g_dec_out_buf` 1MB；raw 构建：无解压状态，`g_dec_out_buf` 省略
  （bss 最小）。
- PSRAM `0x38000000` 8MB 全部作 `g_rwBuffer` 文件区（压缩构建；压缩/原始文件须
  整件一次写入）。
- raw 构建（`CONFIG_RAW_ONLY`）无 PSRAM：`RAM 0x10000000`（256KB 代码/数据）+
  `RWBUF 0x10040000`（1,040,384B = `0xFE000`，`g_rwBuffer`）+ `STACK 0x1013E000`
  （8KB），见 `flash_prog_link_qsh_raw.txt`。缓冲变小是取舍：单次可烧文件上限从
  8MB 降到 1,040,384B。

## 约束（gz / zstd）

| 项 | gzip 后端 | zstd 后端 |
|---|---|---|
| 压缩命令 | `gzip -k -9 xxx.bin` | `zstd -22 --ultra --zstd=windowLog=19 --check -k xxx.bin` |
| 文件大小 | 压缩后 ≤ 8MB（放得进 g_rwBuffer） | 同左 |
| 解压后镜像 | ≤ jedec 容量上限（`dst + isize ≤ FLASH_BASE_ADDR + g_flash_size`） | 同左 |
| 结构 | 单成员（级联 -8） | 单帧（第二帧 -8）；窗口 ≤512KB（w19，超窗 -2） |
| 校验 | 帧内 CRC32 | 帧内 XXH64，`--check`（checksum=1）**必须** |

