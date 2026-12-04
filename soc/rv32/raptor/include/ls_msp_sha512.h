#ifndef LS_MSP_SHA512_H_
#define LS_MSP_SHA512_H_
#include "reg_sha512_type.h"
#include "reg_base_addr.h"
#ifdef __cplusplus
extern "C" {
#endif

#ifdef REG_SHA512_BASE
#define LS_SHA512 ((reg_sha512_t *)REG_SHA512_BASE)
#endif

void HAL_SHA512_MSP_Init(void);

void HAL_SHA512_MSP_DeInit(void);

#ifdef __cplusplus
}
#endif

#endif
