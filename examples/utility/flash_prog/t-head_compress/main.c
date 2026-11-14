#include <stdint.h>
#include <stdbool.h>
#include "FlashOS.h"
#include "log.h"
#include "algo_globals.h"
#include "reg_base_addr.h" /* FLASH_BASE_ADDR / CACHE2_ADDR */

#define VERS      2
unsigned int g_fd_version = 0x0000 + VERS;

int flashUnInit();
int flashInit();
int flashID(unsigned int* flashID);
int flashProgram(char* dst, char *src, int length);
int flashRead(char* dst, char *src, int length);
int flashErase(char *dst, int length);
int flashChipErase();
int flashChecksum(char*dst, int length, int checksum);
int flashTest();

#if defined(CONFIG_GZIP) && defined(CONFIG_ZSTD_W19)
#error "CONFIG_GZIP and CONFIG_ZSTD_W19 are mutually exclusive: define at most one (scons compress=gzip / compress=zstd); neither = raw-only build"
#endif
#if defined(CONFIG_GZIP)
int gzFlashProgram(char* dst, const char* src, int length);
int gzValidate(const char* src, int length);
#endif
#if defined(CONFIG_ZSTD_W19)
int zstdFlashProgram(char* dst, const char* src, int length);
#endif

/* Decompression dual-mode verify state, shared by both backends. g_dec_flag
 * is armed by the burn wrapper and consumed by case 6 (flashChecksum);
 * g_dec_out_buf exists only when a decompressor is compiled. */
bool g_dec_flag = false;
int  g_src_sum = 0;   /* byte sum of the exact compressed file (gz/zst) */
int  g_out_sum = 0;  /* byte sum of the decompressed image */
int  g_dec_isize = 0; /* decompressed size, proven by the validate pass */
#if defined(CONFIG_GZIP) || defined(CONFIG_ZSTD_W19)
uint8_t g_dec_out_buf[DEC_OUT_CHUNK]; /* DEC_OUT_CHUNK output chunk (1MB
                                 * gzip / 256KB zstd, algo_globals.h),
                                 * SRAM - size is the shared macro */
#endif

void __bkpt_label();
#if defined(CONFIG_RAW_ONLY)
#define G_RWBUF_SECTION ".noinit.g_rwBuffer"
#else
#define G_RWBUF_SECTION "PSRAM.noinit.g_rwBuffer"
#endif
__attribute__((section(G_RWBUF_SECTION)))
volatile int g_rwBuffer[G_RWBUFFER_SIZE / sizeof(int)];
int g_dstAddress;
int g_length;
int g_checksum;
int g_runmode;


int g_func = 0;
unsigned int g_flashID = 0;
uint32_t g_flash_size = 0;
int g_error = 0;

/* Accept g_dstAddress only inside [FLASH_BASE_ADDR, +g_flash_size) or, on a
 * CACHE2_ADDR build, [CACHE2_ADDR, +g_flash_size). 64-bit math so a bogus
 * host value cannot wrap the compare on rv32; g_flash_size == 0 fails. */
static int flash_dst_in_range(void)
{
    unsigned long long dst = (unsigned long long)(uint32_t)g_dstAddress;
    unsigned long long size = g_flash_size;

    if (size == 0)
        return 0;
    if (dst >= (unsigned long long)(uintptr_t)FLASH_BASE_ADDR &&
        dst < (unsigned long long)(uintptr_t)FLASH_BASE_ADDR + size)
        return 1;
#if defined(CACHE2_ADDR)
    if (dst >= (unsigned long long)(uintptr_t)CACHE2_ADDR &&
        dst < (unsigned long long)(uintptr_t)CACHE2_ADDR + size)
        return 1;
#endif
    return 0;
}

int main() {
	// call nor flash drivers to program
	g_error = flashInit();
	((volatile unsigned char *)g_rwBuffer)[0] = 0;

	// for debug flash driver
	flashTest();

	do {
		__bkpt_label();
		/* g_dstAddress guard for the cases that use it (1/2/3/6).
		 * Reject with -1 and leave the case body untouched - the host
		 * fixes g_dstAddress and re-enters. */
		if ((g_func == 1) || (g_func == 2) || (g_func == 3) ||
				(g_func == 6)) {
			if (!flash_dst_in_range()) {
				LOG_RAW("dst 0x%x out of flash range\r\n",
						(uint32_t)g_dstAddress);
				g_error = -1;
				continue;
			}
		}
		switch (g_func) {
		case 0:
			g_error = flashID(&g_flashID);
			break;
		case 1:
			/* A fresh program operation starts with the dec mode
			 * disarmed, so a compressed burn that never reached case 6
			 * cannot leak stale sums into a later classic case 6.
			 * gzip: gzValidate (flash-free) then gzFlashProgram.
			 * zstd: single pass - the frame's XXH64 + contentSize are
			 * checked inside the burn. An image that is not of the
			 * compiled format falls through to the raw program. */
			g_dec_flag = false;
#if defined(CONFIG_GZIP)
			if ((g_length > 2) &&
					(((volatile unsigned char *)g_rwBuffer)[0] == GZIP_MAGIC0) &&
					(((volatile unsigned char *)g_rwBuffer)[1] == GZIP_MAGIC1)) {
				LOG_RAW("gzip mode\r\n");
				g_error = gzValidate((char *)g_rwBuffer, g_length);
				if (g_error != 0) {
					LOG_RAW("gzValidate failed: %d\r\n", g_error);
				} else {
					/* gz diagnostic: member count (rejection reason
					 * under GDB when > 1), header filename,
					 * decompressed size proven by gzValidate, header
					 * mtime (Unix seconds, hex). Success path only -
					 * on failure g_dec_isize would be stale (gzValidate
					 * does not write it). */
					LOG_RAW("gz files:%d name:%s size:%u(0x%x) mtime:0x%x\r\n",
							g_dec_files,
							g_dec_fname[0] ? g_dec_fname : "(none)",
							g_dec_isize, g_dec_isize, g_dec_mtime);
					g_error = gzFlashProgram((char *)g_dstAddress,
							(char *)g_rwBuffer, g_length);
				}
			} else
#elif defined(CONFIG_ZSTD_W19)
			if ((g_length > 4) &&
					(((volatile unsigned char *)g_rwBuffer)[0] == ZSTD_MAGIC0) &&
					(((volatile unsigned char *)g_rwBuffer)[1] == ZSTD_MAGIC1) &&
					(((volatile unsigned char *)g_rwBuffer)[2] == ZSTD_MAGIC2) &&
					(((volatile unsigned char *)g_rwBuffer)[3] == ZSTD_MAGIC3)) {
				LOG_RAW("zstd mode\r\n");
				/* single-pass burn: the frame's own end-to-end XXH64 +
				 * contentSize checks make a pre-pass unnecessary. A
				 * corrupt frame fails AFTER a partial burn - run case 6. */
				g_error = zstdFlashProgram((char *)g_dstAddress,
						(char *)g_rwBuffer, g_length);
				if (g_error != 0) {
					LOG_RAW("zstdFlashProgram failed: %d\r\n", g_error);
				} else {
					/* zstd frames carry no FNAME/mtime, so only the size
					 * prints; files = 1 is the single-frame constraint. */
					LOG_RAW("zst files:%d size:%u(0x%x)\r\n",
							1, g_dec_isize, g_dec_isize);
				}
			} else
#endif
			{
				LOG_RAW("raw mode\r\n");
				g_error = flashProgram((char *)g_dstAddress,
						(char *)g_rwBuffer, g_length);
			}
			break;
		case 2:
			g_error = flashRead((char *) g_rwBuffer, (char *) g_dstAddress,
					g_length);
			break;
		case 3:
			g_error = flashErase((char *) g_dstAddress, g_length);
			break;
		case 4:
			g_error = flashChipErase();
			break;
		case 5:
			g_error = flashUnInit();
			break;
		case 6:
			/* classic: sum == checksum. After a compressed burn
			 * (g_dec_flag set) flashChecksum verifies against g_out_sum /
			 * g_src_sum instead and clears the flag. */
			g_error = flashChecksum((char*)g_dstAddress, g_length, g_checksum);
			break;
		default:
			g_error = -1; /* unknown g_func: fail loud, never stale success */
			break;
		}
	} while (1);

}
