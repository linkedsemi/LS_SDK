#ifndef __CSKY_FLASH_OS_H__

#define __CSKY_FLASH_OS_H__

#define INDEVSECTION __attribute__((section ("DevDscr")))
#define ININITSECTION __attribute__((section ("DevInit")))
#define INHRSTSECTION __attribute__((section ("DevHReset")))


#define FLASH_DRV_VERS 5
#define SECTOR_NUM 128

struct Device {
  unsigned long Start;
  unsigned long Length;
  unsigned long PageSize;
};

struct FlashDevice {
  unsigned int Ver; // Driver Version
  char DevName[128]; // Device Name
  char CPU[32]; // must in low case
  int FlashID; // the Flash ID
  char FlashType[128]; //
  unsigned int TotalSize; // the Flash type which is Reserved value
  int IsAccDirect; // 0 is not access directly else yes
  int rangeNumbers;
  struct Device Devs[SECTOR_NUM];
  char VendorName[128]; // Vendor Name
};

#if defined(QSH)
// #define G_RWBUFFER_SIZE (204800)
#if defined(CONFIG_RAW_ONLY)
#define G_RWBUFFER_SIZE (0xFE000)
#else
#define G_RWBUFFER_SIZE (8 * 1024 * 1024)
#endif
#else
#define G_RWBUFFER_SIZE (1024)
#endif

extern void psram_init(void);

#endif // __CSKY_FLASH_OS_H__
