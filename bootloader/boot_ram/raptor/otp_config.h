#ifndef _OTP_CONFIG_H_
#define _OTP_CONFIG_H_
#include <stdint.h>

enum OTP_KEYHeader_Type
{
    OTP_KEYHeader_Type_NONE             = 0x0,//0000
    OTP_KEYHeader_Type_AES256           = 0x1,//0001
    OTP_KEYHeader_Type_SM4              = 0x2,//0010
    OTP_KEYHeader_Type_ECC_ECSDA_PriKey = 0x4,//0100
    OTP_KEYHeader_Type_ECC_ECSDA_PubKey = 0x5,//0101
    OTP_KEYHeader_Type_ECC_SM2_PriKey   = 0x6,//0110
    OTP_KEYHeader_Type_ECC_SM2_PubKey   = 0x7,//0111
    OTP_KEYHeader_Type_HKDF_IKM         = 0x8,//1000
};

typedef struct
{
    uint16_t
        type : 4,
        length : 4,
        offset : 8;
} keyHeader_t;

struct _produce_info
{
    uint32_t lotid;
    uint32_t
        wafer_id : 20,
        wafer_version: 2,
        reserved :2,
        cp_prgm_version : 4,
        slt_pass_flage : 1,
        ft_pass_flage : 1,
        cp_pass_flage : 1,
        otp_pass_flage : 1;
    uint32_t
        bg_vref_trim : 6,
        bg_vref_fine : 2,
        lvds0_reg0_rx_2_1 : 2,
        lvds0_reg0_rx_6 : 1,
        lvds0_reg1_tx_6_4 : 3,
        lvds1_reg0_rx_2_1 : 2,
        lvds1_reg0_rx_6 : 1,
        lvds1_reg1_tx_6_4 : 3,
        reserved_1 : 12;
    uint32_t reserved0;
    uint32_t reserved1;
    uint32_t reserved2;
    uint32_t reserved3;
    uint32_t reserved4;
    uint32_t
        dvdd33_emmc : 1,
        dvdd18_bmc : 1,
        dvdd18_fwspi : 1,
        dvdd18_uart : 1,
        dummy : 28;
};
_Static_assert(sizeof(struct _produce_info) == 0x24, "struct _produce_info size error.");

struct _startup_param
{
    uint32_t bkp_flash_offset;
    uint32_t feature_mask_disable;
    uint32_t
        dwuart_baud_reg : 16,
        wdg_timeout_s_bit_reverse : 5, /* unit : s */
        dummy : 11;/* unit : 10us */
    uint32_t
        boot_media_is_emmc : 1,
        is_dual_flash : 1,
        bkp_enable : 1, //1 : 用B区
        boot_fail_dwuart_disable : 1,
        boot_fail_retry_enable: 1,
        secure_enable : 1,
        ali_mode_enable : 1,
        log_dwuart_disable : 1,
        boot_dwuart_disable : 1,
        gm_disable : 1,
        runtime_cfg_invaild : 1,
        selftest_enable : 1,
        ali_hash_algo_select : 8,
        emmc_rst_n_enable : 1,
        dummy1 : 11;
};

struct boot_otp
{
    // read only
    struct _produce_info produce_info;
    // read only
    struct _startup_param startup_param; //0x24
    uint16_t
        otp_code_seg_idx : 8,
        dummy : 8;
    uint16_t otp_code_length;

    // no write, no read
    uint32_t otp_code_crc; //0x38
    uint32_t uds_seed_crc;
    uint8_t uds_seed[0x20];//0x40

    // write, read
    uint32_t secure_version;//0x60
    uint32_t ali_sub_key_version;

    // read only
    uint8_t ali_pubkey_sm3[0x20]; //0x68
    uint8_t ali_pubkey_sha384[0x30]; //0x88
    uint8_t uuid[0x10]; //0xb8

    // readonly
    keyHeader_t key_header[0x10]; //0xc8 - 0xe4
};

#define OTP_OFFSET_KEY_START                (sizeof(struct boot_otp))
#define OTP_STARTUP_PARAM_SIZE              (sizeof(struct _startup_param))
#define PRODUCE_TRIM_INFO_BYTE_SIZE         (sizeof(struct _produce_info))

#endif