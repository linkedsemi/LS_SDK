/* 自动生成的寄存器定义文件 */
/* 由RALF文件自动生成，请勿手动修改 */
/* 注: 在 ralf2h_v2 生成内容基础上手工补充了 CDM 0x60 USB_DATA_REG 寄存器(PF0-7), 请同步更新 RALF 源 */

#ifndef __REG_DWC_PCIE_DBI_CPCIE_USP_H__
#define __REG_DWC_PCIE_DBI_CPCIE_USP_H__

#include <stdint.h>
#include "reg_base_addr.h"
#define PCIE0_DBI ((reg_dwc_pcie_dbi_cpcie_usp_t *)REG_PCIE0_DBI_BASE)
#define PCIE1_DBI ((reg_dwc_pcie_dbi_cpcie_usp_t *)REG_PCIE1_DBI_BASE)

/* 各模块寄存器结构体定义 */
/* DWC_PCIE_USP_PF0_TYPE0_HDR 寄存器块 */
typedef struct
{
    volatile uint32_t DEVICE_ID_VENDOR_ID_REG       ; // 0x0000
    volatile uint32_t STATUS_COMMAND_REG            ; // 0x0004
    volatile uint32_t CLASS_CODE_REVISION_ID        ; // 0x0008
    volatile uint32_t BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG; // 0x000C
    volatile uint32_t BAR0_REG                      ; // 0x0010
    volatile uint32_t BAR1_REG                      ; // 0x0014
    volatile uint32_t BAR2_REG                      ; // 0x0018
    volatile uint32_t BAR3_REG                      ; // 0x001C
    volatile uint32_t BAR4_REG                      ; // 0x0020
    volatile uint32_t BAR5_REG                      ; // 0x0024
    volatile uint32_t CARDBUS_CIS_PTR_REG           ; // 0x0028
    volatile uint32_t SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG; // 0x002C
    volatile uint32_t EXP_ROM_BASE_ADDR_REG         ; // 0x0030
    volatile uint32_t PCI_CAP_PTR_REG               ; // 0x0034
    volatile uint32_t RESERVED0[1]; // 0x0038 - 0x003B
    volatile uint32_t MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG; // 0x003C
} reg_usp_pf0_type0_hdr_t;

/* DWC_PCIE_USP_PF0_TYPE0_HDR_DBI2 寄存器块 */
typedef struct
{
    volatile uint32_t RESERVED0[4]; // 0x0000 - 0x000F
    volatile uint32_t BAR0_MASK_REG                 ; // 0x0010
    volatile uint32_t BAR1_MASK_REG                 ; // 0x0014
    volatile uint32_t BAR2_MASK_REG                 ; // 0x0018
    volatile uint32_t BAR3_MASK_REG                 ; // 0x001C
    volatile uint32_t BAR4_MASK_REG                 ; // 0x0020
    volatile uint32_t BAR5_MASK_REG                 ; // 0x0024
    volatile uint32_t RESERVED1[2]; // 0x0028 - 0x002F
    volatile uint32_t EXP_ROM_BAR_MASK_REG          ; // 0x0030
} reg_usp_pf0_type0_hdr_dbi2_t;

/* DWC_PCIE_USP_PF0_L1SUB_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t L1SUB_CAP_HEADER_REG          ; // 0x0000
    volatile uint32_t L1SUB_CAPABILITY_REG          ; // 0x0004
    volatile uint32_t L1SUB_CONTROL1_REG            ; // 0x0008
    volatile uint32_t L1SUB_CONTROL2_REG            ; // 0x000C
} reg_usp_pf0_l1sub_cap_t;

/* DWC_PCIE_USP_PF0_RAS_DES_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RAS_DES_CAP_HEADER_REG        ; // 0x0000
    volatile uint32_t VENDOR_SPECIFIC_HEADER_REG    ; // 0x0004
    volatile uint32_t EVENT_COUNTER_CONTROL_REG     ; // 0x0008
    volatile uint32_t EVENT_COUNTER_DATA_REG        ; // 0x000C
    volatile uint32_t RESERVED0[36]; // 0x0010 - 0x009F
    volatile uint32_t SD_CONTROL1_REG               ; // 0x00A0
    volatile uint32_t SD_CONTROL2_REG               ; // 0x00A4
    volatile uint32_t RESERVED1[2]; // 0x00A8 - 0x00AF
    volatile uint32_t SD_STATUS_L1LANE_REG          ; // 0x00B0
    volatile uint32_t SD_STATUS_L1LTSSM_REG         ; // 0x00B4
    volatile uint32_t SD_STATUS_PM_REG              ; // 0x00B8
    volatile uint32_t SD_STATUS_L2_REG              ; // 0x00BC
    volatile uint32_t SD_STATUS_L3FC_REG            ; // 0x00C0
    volatile uint32_t SD_STATUS_L3_REG              ; // 0x00C4
} reg_usp_pf0_ras_des_cap_t;

/* DWC_PCIE_USP_PF0_VSECDMA_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VSECDMA_EXT_CAP_HDR_OFF       ; // 0x0000
    volatile uint32_t VSECDMA_VENDOR_SPECIFIC_HDR_OFF; // 0x0004
    volatile uint32_t VSECDMA_DEVICE_INFORMATION_OFF; // 0x0008
    volatile uint32_t VSECDMA_NUM_CHAN_OFF          ; // 0x000C
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF; // 0x0010
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF; // 0x0014
} reg_usp_pf0_vsecdma_cap_t;

/* DWC_PCIE_USP_PF0_PM_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t CAP_ID_NXT_PTR_REG            ; // 0x0000
    volatile uint32_t CON_STATUS_REG                ; // 0x0004
} reg_usp_pf0_pm_cap_t;

/* DWC_PCIE_USP_PF0_PCIE_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG; // 0x0000
    volatile uint32_t DEVICE_CAPABILITIES_REG       ; // 0x0004
    volatile uint32_t DEVICE_CONTROL_DEVICE_STATUS  ; // 0x0008
    volatile uint32_t LINK_CAPABILITIES_REG         ; // 0x000C
    volatile uint32_t LINK_CONTROL_LINK_STATUS_REG  ; // 0x0010
    volatile uint32_t RESERVED0[4]; // 0x0014 - 0x0023
    volatile uint32_t DEVICE_CAPABILITIES2_REG      ; // 0x0024
    volatile uint32_t DEVICE_CONTROL2_DEVICE_STATUS2_REG; // 0x0028
    volatile uint32_t LINK_CAPABILITIES2_REG        ; // 0x002C
    volatile uint32_t LINK_CONTROL2_LINK_STATUS2_REG; // 0x0030
} reg_usp_pf0_pcie_cap_t;

/* DWC_PCIE_USP_PF0_AER_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t AER_EXT_CAP_HDR_OFF           ; // 0x0000
    volatile uint32_t UNCORR_ERR_STATUS_OFF         ; // 0x0004
    volatile uint32_t UNCORR_ERR_MASK_OFF           ; // 0x0008
    volatile uint32_t UNCORR_ERR_SEV_OFF            ; // 0x000C
    volatile uint32_t CORR_ERR_STATUS_OFF           ; // 0x0010
    volatile uint32_t CORR_ERR_MASK_OFF             ; // 0x0014
    volatile uint32_t ADV_ERR_CAP_CTRL_OFF          ; // 0x0018
    volatile uint32_t HDR_LOG_0_OFF                 ; // 0x001C
    volatile uint32_t HDR_LOG_1_OFF                 ; // 0x0020
    volatile uint32_t HDR_LOG_2_OFF                 ; // 0x0024
    volatile uint32_t HDR_LOG_3_OFF                 ; // 0x0028
    volatile uint32_t RESERVED0[3]; // 0x002C - 0x0037
    volatile uint32_t TLP_PREFIX_LOG_1_OFF          ; // 0x0038
    volatile uint32_t TLP_PREFIX_LOG_2_OFF          ; // 0x003C
    volatile uint32_t TLP_PREFIX_LOG_3_OFF          ; // 0x0040
    volatile uint32_t TLP_PREFIX_LOG_4_OFF          ; // 0x0044
} reg_usp_pf0_aer_cap_t;

/* DWC_PCIE_USP_PF0_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RESBAR_CAP_HDR_REG            ; // 0x0000
    volatile uint32_t RESBAR_CAP_REG_4_REG          ; // 0x0004
    volatile uint32_t RESBAR_CTRL_REG_4_REG         ; // 0x0008
    volatile uint32_t RESBAR_CAP_REG_5_REG          ; // 0x000C
    volatile uint32_t RESBAR_CTRL_REG_5_REG         ; // 0x0010
} reg_usp_pf0_resbar_cap_t;

/* DWC_PCIE_USP_PF0_VF_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VF_RESBAR_CAP_HDR_REG         ; // 0x0000
    volatile uint32_t VF_RESBAR_CAP_REG_4_REG       ; // 0x0004
    volatile uint32_t VF_RESBAR_CTRL_REG_4_REG      ; // 0x0008
} reg_usp_pf0_vf_resbar_cap_t;

/* DWC_PCIE_USP_PF0_MSI_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCI_MSI_CAP_ID_NEXT_CTRL_REG  ; // 0x0000
    volatile uint32_t MSI_CAP_OFF_04H_REG           ; // 0x0004
    volatile uint32_t MSI_CAP_OFF_08H_REG           ; // 0x0008
    volatile uint32_t MSI_CAP_OFF_0CH_REG           ; // 0x000C
    volatile uint32_t MSI_CAP_OFF_10H_REG           ; // 0x0010
    volatile uint32_t MSI_CAP_OFF_14H_REG           ; // 0x0014
} reg_usp_pf0_msi_cap_t;

/* DWC_PCIE_USP_PF0_USB_DATA 寄存器块 */
typedef struct
{
    volatile uint32_t USB_DATA_REG             ; // 0x0000
} reg_usp_pf0_usb_data_t;

/* DWC_PCIE_USP_PF0_LTR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t LTR_CAP_HDR_REG               ; // 0x0000
    volatile uint32_t LTR_LATENCY_REG               ; // 0x0004
} reg_usp_pf0_ltr_cap_t;

/* DWC_PCIE_USP_PF1_TYPE0_HDR 寄存器块 */
typedef struct
{
    volatile uint32_t DEVICE_ID_VENDOR_ID_REG       ; // 0x0000
    volatile uint32_t STATUS_COMMAND_REG            ; // 0x0004
    volatile uint32_t CLASS_CODE_REVISION_ID        ; // 0x0008
    volatile uint32_t BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG; // 0x000C
    volatile uint32_t BAR0_REG                      ; // 0x0010
    volatile uint32_t BAR1_REG                      ; // 0x0014
    volatile uint32_t BAR2_REG                      ; // 0x0018
    volatile uint32_t BAR3_REG                      ; // 0x001C
    volatile uint32_t BAR4_REG                      ; // 0x0020
    volatile uint32_t BAR5_REG                      ; // 0x0024
    volatile uint32_t CARDBUS_CIS_PTR_REG           ; // 0x0028
    volatile uint32_t SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG; // 0x002C
    volatile uint32_t EXP_ROM_BASE_ADDR_REG         ; // 0x0030
    volatile uint32_t PCI_CAP_PTR_REG               ; // 0x0034
    volatile uint32_t RESERVED0[1]; // 0x0038 - 0x003B
    volatile uint32_t MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG; // 0x003C
} reg_usp_pf1_type0_hdr_t;

/* DWC_PCIE_USP_PF1_TYPE0_HDR_DBI2 寄存器块 */
typedef struct
{
    volatile uint32_t RESERVED0[4]; // 0x0000 - 0x000F
    volatile uint32_t BAR0_MASK_REG                 ; // 0x0010
    volatile uint32_t BAR1_MASK_REG                 ; // 0x0014
    volatile uint32_t BAR2_MASK_REG                 ; // 0x0018
    volatile uint32_t BAR3_MASK_REG                 ; // 0x001C
    volatile uint32_t BAR4_MASK_REG                 ; // 0x0020
    volatile uint32_t BAR5_MASK_REG                 ; // 0x0024
    volatile uint32_t RESERVED1[2]; // 0x0028 - 0x002F
    volatile uint32_t EXP_ROM_BAR_MASK_REG          ; // 0x0030
} reg_usp_pf1_type0_hdr_dbi2_t;

/* DWC_PCIE_USP_PF1_RAS_DES_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RAS_DES_CAP_HEADER_REG        ; // 0x0000
    volatile uint32_t VENDOR_SPECIFIC_HEADER_REG    ; // 0x0004
    volatile uint32_t EVENT_COUNTER_CONTROL_REG     ; // 0x0008
    volatile uint32_t EVENT_COUNTER_DATA_REG        ; // 0x000C
    volatile uint32_t RESERVED0[36]; // 0x0010 - 0x009F
    volatile uint32_t SD_CONTROL1_REG               ; // 0x00A0
    volatile uint32_t SD_CONTROL2_REG               ; // 0x00A4
    volatile uint32_t RESERVED1[2]; // 0x00A8 - 0x00AF
    volatile uint32_t SD_STATUS_L1LANE_REG          ; // 0x00B0
    volatile uint32_t SD_STATUS_L1LTSSM_REG         ; // 0x00B4
    volatile uint32_t SD_STATUS_PM_REG              ; // 0x00B8
    volatile uint32_t SD_STATUS_L2_REG              ; // 0x00BC
    volatile uint32_t SD_STATUS_L3FC_REG            ; // 0x00C0
    volatile uint32_t SD_STATUS_L3_REG              ; // 0x00C4
} reg_usp_pf1_ras_des_cap_t;

/* DWC_PCIE_USP_PF1_VSECDMA_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VSECDMA_EXT_CAP_HDR_OFF       ; // 0x0000
    volatile uint32_t VSECDMA_VENDOR_SPECIFIC_HDR_OFF; // 0x0004
    volatile uint32_t VSECDMA_DEVICE_INFORMATION_OFF; // 0x0008
    volatile uint32_t VSECDMA_NUM_CHAN_OFF          ; // 0x000C
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF; // 0x0010
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF; // 0x0014
} reg_usp_pf1_vsecdma_cap_t;

/* DWC_PCIE_USP_PF1_PM_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t CAP_ID_NXT_PTR_REG            ; // 0x0000
    volatile uint32_t CON_STATUS_REG                ; // 0x0004
} reg_usp_pf1_pm_cap_t;

/* DWC_PCIE_USP_PF1_PCIE_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG; // 0x0000
    volatile uint32_t DEVICE_CAPABILITIES_REG       ; // 0x0004
    volatile uint32_t DEVICE_CONTROL_DEVICE_STATUS  ; // 0x0008
    volatile uint32_t LINK_CAPABILITIES_REG         ; // 0x000C
    volatile uint32_t LINK_CONTROL_LINK_STATUS_REG  ; // 0x0010
    volatile uint32_t RESERVED0[4]; // 0x0014 - 0x0023
    volatile uint32_t DEVICE_CAPABILITIES2_REG      ; // 0x0024
    volatile uint32_t DEVICE_CONTROL2_DEVICE_STATUS2_REG; // 0x0028
    volatile uint32_t LINK_CAPABILITIES2_REG        ; // 0x002C
    volatile uint32_t LINK_CONTROL2_LINK_STATUS2_REG; // 0x0030
} reg_usp_pf1_pcie_cap_t;

/* DWC_PCIE_USP_PF1_AER_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t AER_EXT_CAP_HDR_OFF           ; // 0x0000
    volatile uint32_t UNCORR_ERR_STATUS_OFF         ; // 0x0004
    volatile uint32_t UNCORR_ERR_MASK_OFF           ; // 0x0008
    volatile uint32_t UNCORR_ERR_SEV_OFF            ; // 0x000C
    volatile uint32_t CORR_ERR_STATUS_OFF           ; // 0x0010
    volatile uint32_t CORR_ERR_MASK_OFF             ; // 0x0014
    volatile uint32_t ADV_ERR_CAP_CTRL_OFF          ; // 0x0018
    volatile uint32_t HDR_LOG_0_OFF                 ; // 0x001C
    volatile uint32_t HDR_LOG_1_OFF                 ; // 0x0020
    volatile uint32_t HDR_LOG_2_OFF                 ; // 0x0024
    volatile uint32_t HDR_LOG_3_OFF                 ; // 0x0028
    volatile uint32_t RESERVED0[3]; // 0x002C - 0x0037
    volatile uint32_t TLP_PREFIX_LOG_1_OFF          ; // 0x0038
    volatile uint32_t TLP_PREFIX_LOG_2_OFF          ; // 0x003C
    volatile uint32_t TLP_PREFIX_LOG_3_OFF          ; // 0x0040
    volatile uint32_t TLP_PREFIX_LOG_4_OFF          ; // 0x0044
} reg_usp_pf1_aer_cap_t;

/* DWC_PCIE_USP_PF1_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RESBAR_CAP_HDR_REG            ; // 0x0000
    volatile uint32_t RESBAR_CAP_REG_4_REG          ; // 0x0004
    volatile uint32_t RESBAR_CTRL_REG_4_REG         ; // 0x0008
    volatile uint32_t RESBAR_CAP_REG_5_REG          ; // 0x000C
    volatile uint32_t RESBAR_CTRL_REG_5_REG         ; // 0x0010
} reg_usp_pf1_resbar_cap_t;

/* DWC_PCIE_USP_PF1_VF_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VF_RESBAR_CAP_HDR_REG         ; // 0x0000
    volatile uint32_t VF_RESBAR_CAP_REG_4_REG       ; // 0x0004
    volatile uint32_t VF_RESBAR_CTRL_REG_4_REG      ; // 0x0008
} reg_usp_pf1_vf_resbar_cap_t;

/* DWC_PCIE_USP_PF1_MSI_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCI_MSI_CAP_ID_NEXT_CTRL_REG  ; // 0x0000
    volatile uint32_t MSI_CAP_OFF_04H_REG           ; // 0x0004
    volatile uint32_t MSI_CAP_OFF_08H_REG           ; // 0x0008
    volatile uint32_t MSI_CAP_OFF_0CH_REG           ; // 0x000C
    volatile uint32_t MSI_CAP_OFF_10H_REG           ; // 0x0010
    volatile uint32_t MSI_CAP_OFF_14H_REG           ; // 0x0014
} reg_usp_pf1_msi_cap_t;

/* DWC_PCIE_USP_PF1_USB_DATA 寄存器块 */
typedef struct
{
    volatile uint32_t USB_DATA_REG             ; // 0x0000
} reg_usp_pf1_usb_data_t;

/* DWC_PCIE_USP_PF2_TYPE0_HDR 寄存器块 */
typedef struct
{
    volatile uint32_t DEVICE_ID_VENDOR_ID_REG       ; // 0x0000
    volatile uint32_t STATUS_COMMAND_REG            ; // 0x0004
    volatile uint32_t CLASS_CODE_REVISION_ID        ; // 0x0008
    volatile uint32_t BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG; // 0x000C
    volatile uint32_t BAR0_REG                      ; // 0x0010
    volatile uint32_t BAR1_REG                      ; // 0x0014
    volatile uint32_t BAR2_REG                      ; // 0x0018
    volatile uint32_t BAR3_REG                      ; // 0x001C
    volatile uint32_t BAR4_REG                      ; // 0x0020
    volatile uint32_t BAR5_REG                      ; // 0x0024
    volatile uint32_t CARDBUS_CIS_PTR_REG           ; // 0x0028
    volatile uint32_t SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG; // 0x002C
    volatile uint32_t EXP_ROM_BASE_ADDR_REG         ; // 0x0030
    volatile uint32_t PCI_CAP_PTR_REG               ; // 0x0034
    volatile uint32_t RESERVED0[1]; // 0x0038 - 0x003B
    volatile uint32_t MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG; // 0x003C
} reg_usp_pf2_type0_hdr_t;

/* DWC_PCIE_USP_PF2_TYPE0_HDR_DBI2 寄存器块 */
typedef struct
{
    volatile uint32_t RESERVED0[4]; // 0x0000 - 0x000F
    volatile uint32_t BAR0_MASK_REG                 ; // 0x0010
    volatile uint32_t BAR1_MASK_REG                 ; // 0x0014
    volatile uint32_t BAR2_MASK_REG                 ; // 0x0018
    volatile uint32_t BAR3_MASK_REG                 ; // 0x001C
    volatile uint32_t BAR4_MASK_REG                 ; // 0x0020
    volatile uint32_t BAR5_MASK_REG                 ; // 0x0024
    volatile uint32_t RESERVED1[2]; // 0x0028 - 0x002F
    volatile uint32_t EXP_ROM_BAR_MASK_REG          ; // 0x0030
} reg_usp_pf2_type0_hdr_dbi2_t;

/* DWC_PCIE_USP_PF2_RAS_DES_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RAS_DES_CAP_HEADER_REG        ; // 0x0000
    volatile uint32_t VENDOR_SPECIFIC_HEADER_REG    ; // 0x0004
    volatile uint32_t EVENT_COUNTER_CONTROL_REG     ; // 0x0008
    volatile uint32_t EVENT_COUNTER_DATA_REG        ; // 0x000C
    volatile uint32_t RESERVED0[36]; // 0x0010 - 0x009F
    volatile uint32_t SD_CONTROL1_REG               ; // 0x00A0
    volatile uint32_t SD_CONTROL2_REG               ; // 0x00A4
    volatile uint32_t RESERVED1[2]; // 0x00A8 - 0x00AF
    volatile uint32_t SD_STATUS_L1LANE_REG          ; // 0x00B0
    volatile uint32_t SD_STATUS_L1LTSSM_REG         ; // 0x00B4
    volatile uint32_t SD_STATUS_PM_REG              ; // 0x00B8
    volatile uint32_t SD_STATUS_L2_REG              ; // 0x00BC
    volatile uint32_t SD_STATUS_L3FC_REG            ; // 0x00C0
    volatile uint32_t SD_STATUS_L3_REG              ; // 0x00C4
} reg_usp_pf2_ras_des_cap_t;

/* DWC_PCIE_USP_PF2_VSECDMA_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VSECDMA_EXT_CAP_HDR_OFF       ; // 0x0000
    volatile uint32_t VSECDMA_VENDOR_SPECIFIC_HDR_OFF; // 0x0004
    volatile uint32_t VSECDMA_DEVICE_INFORMATION_OFF; // 0x0008
    volatile uint32_t VSECDMA_NUM_CHAN_OFF          ; // 0x000C
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF; // 0x0010
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF; // 0x0014
} reg_usp_pf2_vsecdma_cap_t;

/* DWC_PCIE_USP_PF2_PM_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t CAP_ID_NXT_PTR_REG            ; // 0x0000
    volatile uint32_t CON_STATUS_REG                ; // 0x0004
} reg_usp_pf2_pm_cap_t;

/* DWC_PCIE_USP_PF2_PCIE_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG; // 0x0000
    volatile uint32_t DEVICE_CAPABILITIES_REG       ; // 0x0004
    volatile uint32_t DEVICE_CONTROL_DEVICE_STATUS  ; // 0x0008
    volatile uint32_t LINK_CAPABILITIES_REG         ; // 0x000C
    volatile uint32_t LINK_CONTROL_LINK_STATUS_REG  ; // 0x0010
    volatile uint32_t RESERVED0[4]; // 0x0014 - 0x0023
    volatile uint32_t DEVICE_CAPABILITIES2_REG      ; // 0x0024
    volatile uint32_t DEVICE_CONTROL2_DEVICE_STATUS2_REG; // 0x0028
    volatile uint32_t LINK_CAPABILITIES2_REG        ; // 0x002C
    volatile uint32_t LINK_CONTROL2_LINK_STATUS2_REG; // 0x0030
} reg_usp_pf2_pcie_cap_t;

/* DWC_PCIE_USP_PF2_AER_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t AER_EXT_CAP_HDR_OFF           ; // 0x0000
    volatile uint32_t UNCORR_ERR_STATUS_OFF         ; // 0x0004
    volatile uint32_t UNCORR_ERR_MASK_OFF           ; // 0x0008
    volatile uint32_t UNCORR_ERR_SEV_OFF            ; // 0x000C
    volatile uint32_t CORR_ERR_STATUS_OFF           ; // 0x0010
    volatile uint32_t CORR_ERR_MASK_OFF             ; // 0x0014
    volatile uint32_t ADV_ERR_CAP_CTRL_OFF          ; // 0x0018
    volatile uint32_t HDR_LOG_0_OFF                 ; // 0x001C
    volatile uint32_t HDR_LOG_1_OFF                 ; // 0x0020
    volatile uint32_t HDR_LOG_2_OFF                 ; // 0x0024
    volatile uint32_t HDR_LOG_3_OFF                 ; // 0x0028
    volatile uint32_t RESERVED0[3]; // 0x002C - 0x0037
    volatile uint32_t TLP_PREFIX_LOG_1_OFF          ; // 0x0038
    volatile uint32_t TLP_PREFIX_LOG_2_OFF          ; // 0x003C
    volatile uint32_t TLP_PREFIX_LOG_3_OFF          ; // 0x0040
    volatile uint32_t TLP_PREFIX_LOG_4_OFF          ; // 0x0044
} reg_usp_pf2_aer_cap_t;

/* DWC_PCIE_USP_PF2_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RESBAR_CAP_HDR_REG            ; // 0x0000
    volatile uint32_t RESBAR_CAP_REG_4_REG          ; // 0x0004
    volatile uint32_t RESBAR_CTRL_REG_4_REG         ; // 0x0008
    volatile uint32_t RESBAR_CAP_REG_5_REG          ; // 0x000C
    volatile uint32_t RESBAR_CTRL_REG_5_REG         ; // 0x0010
} reg_usp_pf2_resbar_cap_t;

/* DWC_PCIE_USP_PF2_VF_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VF_RESBAR_CAP_HDR_REG         ; // 0x0000
    volatile uint32_t VF_RESBAR_CAP_REG_4_REG       ; // 0x0004
    volatile uint32_t VF_RESBAR_CTRL_REG_4_REG      ; // 0x0008
} reg_usp_pf2_vf_resbar_cap_t;

/* DWC_PCIE_USP_PF2_MSI_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCI_MSI_CAP_ID_NEXT_CTRL_REG  ; // 0x0000
    volatile uint32_t MSI_CAP_OFF_04H_REG           ; // 0x0004
    volatile uint32_t MSI_CAP_OFF_08H_REG           ; // 0x0008
    volatile uint32_t MSI_CAP_OFF_0CH_REG           ; // 0x000C
    volatile uint32_t MSI_CAP_OFF_10H_REG           ; // 0x0010
    volatile uint32_t MSI_CAP_OFF_14H_REG           ; // 0x0014
} reg_usp_pf2_msi_cap_t;

/* DWC_PCIE_USP_PF2_USB_DATA 寄存器块 */
typedef struct
{
    volatile uint32_t USB_DATA_REG             ; // 0x0000
} reg_usp_pf2_usb_data_t;

/* DWC_PCIE_USP_PF3_TYPE0_HDR 寄存器块 */
typedef struct
{
    volatile uint32_t DEVICE_ID_VENDOR_ID_REG       ; // 0x0000
    volatile uint32_t STATUS_COMMAND_REG            ; // 0x0004
    volatile uint32_t CLASS_CODE_REVISION_ID        ; // 0x0008
    volatile uint32_t BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG; // 0x000C
    volatile uint32_t BAR0_REG                      ; // 0x0010
    volatile uint32_t BAR1_REG                      ; // 0x0014
    volatile uint32_t BAR2_REG                      ; // 0x0018
    volatile uint32_t BAR3_REG                      ; // 0x001C
    volatile uint32_t BAR4_REG                      ; // 0x0020
    volatile uint32_t BAR5_REG                      ; // 0x0024
    volatile uint32_t CARDBUS_CIS_PTR_REG           ; // 0x0028
    volatile uint32_t SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG; // 0x002C
    volatile uint32_t EXP_ROM_BASE_ADDR_REG         ; // 0x0030
    volatile uint32_t PCI_CAP_PTR_REG               ; // 0x0034
    volatile uint32_t RESERVED0[1]; // 0x0038 - 0x003B
    volatile uint32_t MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG; // 0x003C
} reg_usp_pf3_type0_hdr_t;

/* DWC_PCIE_USP_PF3_TYPE0_HDR_DBI2 寄存器块 */
typedef struct
{
    volatile uint32_t RESERVED0[4]; // 0x0000 - 0x000F
    volatile uint32_t BAR0_MASK_REG                 ; // 0x0010
    volatile uint32_t BAR1_MASK_REG                 ; // 0x0014
    volatile uint32_t BAR2_MASK_REG                 ; // 0x0018
    volatile uint32_t BAR3_MASK_REG                 ; // 0x001C
    volatile uint32_t BAR4_MASK_REG                 ; // 0x0020
    volatile uint32_t BAR5_MASK_REG                 ; // 0x0024
    volatile uint32_t RESERVED1[2]; // 0x0028 - 0x002F
    volatile uint32_t EXP_ROM_BAR_MASK_REG          ; // 0x0030
} reg_usp_pf3_type0_hdr_dbi2_t;

/* DWC_PCIE_USP_PF3_RAS_DES_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RAS_DES_CAP_HEADER_REG        ; // 0x0000
    volatile uint32_t VENDOR_SPECIFIC_HEADER_REG    ; // 0x0004
    volatile uint32_t EVENT_COUNTER_CONTROL_REG     ; // 0x0008
    volatile uint32_t EVENT_COUNTER_DATA_REG        ; // 0x000C
    volatile uint32_t RESERVED0[36]; // 0x0010 - 0x009F
    volatile uint32_t SD_CONTROL1_REG               ; // 0x00A0
    volatile uint32_t SD_CONTROL2_REG               ; // 0x00A4
    volatile uint32_t RESERVED1[2]; // 0x00A8 - 0x00AF
    volatile uint32_t SD_STATUS_L1LANE_REG          ; // 0x00B0
    volatile uint32_t SD_STATUS_L1LTSSM_REG         ; // 0x00B4
    volatile uint32_t SD_STATUS_PM_REG              ; // 0x00B8
    volatile uint32_t SD_STATUS_L2_REG              ; // 0x00BC
    volatile uint32_t SD_STATUS_L3FC_REG            ; // 0x00C0
    volatile uint32_t SD_STATUS_L3_REG              ; // 0x00C4
} reg_usp_pf3_ras_des_cap_t;

/* DWC_PCIE_USP_PF3_VSECDMA_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VSECDMA_EXT_CAP_HDR_OFF       ; // 0x0000
    volatile uint32_t VSECDMA_VENDOR_SPECIFIC_HDR_OFF; // 0x0004
    volatile uint32_t VSECDMA_DEVICE_INFORMATION_OFF; // 0x0008
    volatile uint32_t VSECDMA_NUM_CHAN_OFF          ; // 0x000C
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF; // 0x0010
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF; // 0x0014
} reg_usp_pf3_vsecdma_cap_t;

/* DWC_PCIE_USP_PF3_PM_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t CAP_ID_NXT_PTR_REG            ; // 0x0000
    volatile uint32_t CON_STATUS_REG                ; // 0x0004
} reg_usp_pf3_pm_cap_t;

/* DWC_PCIE_USP_PF3_PCIE_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG; // 0x0000
    volatile uint32_t DEVICE_CAPABILITIES_REG       ; // 0x0004
    volatile uint32_t DEVICE_CONTROL_DEVICE_STATUS  ; // 0x0008
    volatile uint32_t LINK_CAPABILITIES_REG         ; // 0x000C
    volatile uint32_t LINK_CONTROL_LINK_STATUS_REG  ; // 0x0010
    volatile uint32_t RESERVED0[4]; // 0x0014 - 0x0023
    volatile uint32_t DEVICE_CAPABILITIES2_REG      ; // 0x0024
    volatile uint32_t DEVICE_CONTROL2_DEVICE_STATUS2_REG; // 0x0028
    volatile uint32_t LINK_CAPABILITIES2_REG        ; // 0x002C
    volatile uint32_t LINK_CONTROL2_LINK_STATUS2_REG; // 0x0030
} reg_usp_pf3_pcie_cap_t;

/* DWC_PCIE_USP_PF3_AER_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t AER_EXT_CAP_HDR_OFF           ; // 0x0000
    volatile uint32_t UNCORR_ERR_STATUS_OFF         ; // 0x0004
    volatile uint32_t UNCORR_ERR_MASK_OFF           ; // 0x0008
    volatile uint32_t UNCORR_ERR_SEV_OFF            ; // 0x000C
    volatile uint32_t CORR_ERR_STATUS_OFF           ; // 0x0010
    volatile uint32_t CORR_ERR_MASK_OFF             ; // 0x0014
    volatile uint32_t ADV_ERR_CAP_CTRL_OFF          ; // 0x0018
    volatile uint32_t HDR_LOG_0_OFF                 ; // 0x001C
    volatile uint32_t HDR_LOG_1_OFF                 ; // 0x0020
    volatile uint32_t HDR_LOG_2_OFF                 ; // 0x0024
    volatile uint32_t HDR_LOG_3_OFF                 ; // 0x0028
    volatile uint32_t RESERVED0[3]; // 0x002C - 0x0037
    volatile uint32_t TLP_PREFIX_LOG_1_OFF          ; // 0x0038
    volatile uint32_t TLP_PREFIX_LOG_2_OFF          ; // 0x003C
    volatile uint32_t TLP_PREFIX_LOG_3_OFF          ; // 0x0040
    volatile uint32_t TLP_PREFIX_LOG_4_OFF          ; // 0x0044
} reg_usp_pf3_aer_cap_t;

/* DWC_PCIE_USP_PF3_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RESBAR_CAP_HDR_REG            ; // 0x0000
    volatile uint32_t RESBAR_CAP_REG_4_REG          ; // 0x0004
    volatile uint32_t RESBAR_CTRL_REG_4_REG         ; // 0x0008
    volatile uint32_t RESBAR_CAP_REG_5_REG          ; // 0x000C
    volatile uint32_t RESBAR_CTRL_REG_5_REG         ; // 0x0010
} reg_usp_pf3_resbar_cap_t;

/* DWC_PCIE_USP_PF3_VF_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VF_RESBAR_CAP_HDR_REG         ; // 0x0000
    volatile uint32_t VF_RESBAR_CAP_REG_4_REG       ; // 0x0004
    volatile uint32_t VF_RESBAR_CTRL_REG_4_REG      ; // 0x0008
} reg_usp_pf3_vf_resbar_cap_t;

/* DWC_PCIE_USP_PF3_MSI_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCI_MSI_CAP_ID_NEXT_CTRL_REG  ; // 0x0000
    volatile uint32_t MSI_CAP_OFF_04H_REG           ; // 0x0004
    volatile uint32_t MSI_CAP_OFF_08H_REG           ; // 0x0008
    volatile uint32_t MSI_CAP_OFF_0CH_REG           ; // 0x000C
    volatile uint32_t MSI_CAP_OFF_10H_REG           ; // 0x0010
    volatile uint32_t MSI_CAP_OFF_14H_REG           ; // 0x0014
} reg_usp_pf3_msi_cap_t;

/* DWC_PCIE_USP_PF3_USB_DATA 寄存器块 */
typedef struct
{
    volatile uint32_t USB_DATA_REG             ; // 0x0000
} reg_usp_pf3_usb_data_t;

/* DWC_PCIE_USP_PF4_TYPE0_HDR 寄存器块 */
typedef struct
{
    volatile uint32_t DEVICE_ID_VENDOR_ID_REG       ; // 0x0000
    volatile uint32_t STATUS_COMMAND_REG            ; // 0x0004
    volatile uint32_t CLASS_CODE_REVISION_ID        ; // 0x0008
    volatile uint32_t BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG; // 0x000C
    volatile uint32_t BAR0_REG                      ; // 0x0010
    volatile uint32_t BAR1_REG                      ; // 0x0014
    volatile uint32_t BAR2_REG                      ; // 0x0018
    volatile uint32_t BAR3_REG                      ; // 0x001C
    volatile uint32_t BAR4_REG                      ; // 0x0020
    volatile uint32_t BAR5_REG                      ; // 0x0024
    volatile uint32_t CARDBUS_CIS_PTR_REG           ; // 0x0028
    volatile uint32_t SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG; // 0x002C
    volatile uint32_t EXP_ROM_BASE_ADDR_REG         ; // 0x0030
    volatile uint32_t PCI_CAP_PTR_REG               ; // 0x0034
    volatile uint32_t RESERVED0[1]; // 0x0038 - 0x003B
    volatile uint32_t MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG; // 0x003C
} reg_usp_pf4_type0_hdr_t;

/* DWC_PCIE_USP_PF4_TYPE0_HDR_DBI2 寄存器块 */
typedef struct
{
    volatile uint32_t RESERVED0[4]; // 0x0000 - 0x000F
    volatile uint32_t BAR0_MASK_REG                 ; // 0x0010
    volatile uint32_t BAR1_MASK_REG                 ; // 0x0014
    volatile uint32_t BAR2_MASK_REG                 ; // 0x0018
    volatile uint32_t BAR3_MASK_REG                 ; // 0x001C
    volatile uint32_t BAR4_MASK_REG                 ; // 0x0020
    volatile uint32_t BAR5_MASK_REG                 ; // 0x0024
    volatile uint32_t RESERVED1[2]; // 0x0028 - 0x002F
    volatile uint32_t EXP_ROM_BAR_MASK_REG          ; // 0x0030
} reg_usp_pf4_type0_hdr_dbi2_t;

/* DWC_PCIE_USP_PF4_RAS_DES_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RAS_DES_CAP_HEADER_REG        ; // 0x0000
    volatile uint32_t VENDOR_SPECIFIC_HEADER_REG    ; // 0x0004
    volatile uint32_t EVENT_COUNTER_CONTROL_REG     ; // 0x0008
    volatile uint32_t EVENT_COUNTER_DATA_REG        ; // 0x000C
    volatile uint32_t RESERVED0[36]; // 0x0010 - 0x009F
    volatile uint32_t SD_CONTROL1_REG               ; // 0x00A0
    volatile uint32_t SD_CONTROL2_REG               ; // 0x00A4
    volatile uint32_t RESERVED1[2]; // 0x00A8 - 0x00AF
    volatile uint32_t SD_STATUS_L1LANE_REG          ; // 0x00B0
    volatile uint32_t SD_STATUS_L1LTSSM_REG         ; // 0x00B4
    volatile uint32_t SD_STATUS_PM_REG              ; // 0x00B8
    volatile uint32_t SD_STATUS_L2_REG              ; // 0x00BC
    volatile uint32_t SD_STATUS_L3FC_REG            ; // 0x00C0
    volatile uint32_t SD_STATUS_L3_REG              ; // 0x00C4
} reg_usp_pf4_ras_des_cap_t;

/* DWC_PCIE_USP_PF4_VSECDMA_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VSECDMA_EXT_CAP_HDR_OFF       ; // 0x0000
    volatile uint32_t VSECDMA_VENDOR_SPECIFIC_HDR_OFF; // 0x0004
    volatile uint32_t VSECDMA_DEVICE_INFORMATION_OFF; // 0x0008
    volatile uint32_t VSECDMA_NUM_CHAN_OFF          ; // 0x000C
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF; // 0x0010
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF; // 0x0014
} reg_usp_pf4_vsecdma_cap_t;

/* DWC_PCIE_USP_PF4_PM_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t CAP_ID_NXT_PTR_REG            ; // 0x0000
    volatile uint32_t CON_STATUS_REG                ; // 0x0004
} reg_usp_pf4_pm_cap_t;

/* DWC_PCIE_USP_PF4_PCIE_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG; // 0x0000
    volatile uint32_t DEVICE_CAPABILITIES_REG       ; // 0x0004
    volatile uint32_t DEVICE_CONTROL_DEVICE_STATUS  ; // 0x0008
    volatile uint32_t LINK_CAPABILITIES_REG         ; // 0x000C
    volatile uint32_t LINK_CONTROL_LINK_STATUS_REG  ; // 0x0010
    volatile uint32_t RESERVED0[4]; // 0x0014 - 0x0023
    volatile uint32_t DEVICE_CAPABILITIES2_REG      ; // 0x0024
    volatile uint32_t DEVICE_CONTROL2_DEVICE_STATUS2_REG; // 0x0028
    volatile uint32_t LINK_CAPABILITIES2_REG        ; // 0x002C
    volatile uint32_t LINK_CONTROL2_LINK_STATUS2_REG; // 0x0030
} reg_usp_pf4_pcie_cap_t;

/* DWC_PCIE_USP_PF4_AER_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t AER_EXT_CAP_HDR_OFF           ; // 0x0000
    volatile uint32_t UNCORR_ERR_STATUS_OFF         ; // 0x0004
    volatile uint32_t UNCORR_ERR_MASK_OFF           ; // 0x0008
    volatile uint32_t UNCORR_ERR_SEV_OFF            ; // 0x000C
    volatile uint32_t CORR_ERR_STATUS_OFF           ; // 0x0010
    volatile uint32_t CORR_ERR_MASK_OFF             ; // 0x0014
    volatile uint32_t ADV_ERR_CAP_CTRL_OFF          ; // 0x0018
    volatile uint32_t HDR_LOG_0_OFF                 ; // 0x001C
    volatile uint32_t HDR_LOG_1_OFF                 ; // 0x0020
    volatile uint32_t HDR_LOG_2_OFF                 ; // 0x0024
    volatile uint32_t HDR_LOG_3_OFF                 ; // 0x0028
    volatile uint32_t RESERVED0[3]; // 0x002C - 0x0037
    volatile uint32_t TLP_PREFIX_LOG_1_OFF          ; // 0x0038
    volatile uint32_t TLP_PREFIX_LOG_2_OFF          ; // 0x003C
    volatile uint32_t TLP_PREFIX_LOG_3_OFF          ; // 0x0040
    volatile uint32_t TLP_PREFIX_LOG_4_OFF          ; // 0x0044
} reg_usp_pf4_aer_cap_t;

/* DWC_PCIE_USP_PF4_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RESBAR_CAP_HDR_REG            ; // 0x0000
    volatile uint32_t RESBAR_CAP_REG_4_REG          ; // 0x0004
    volatile uint32_t RESBAR_CTRL_REG_4_REG         ; // 0x0008
    volatile uint32_t RESBAR_CAP_REG_5_REG          ; // 0x000C
    volatile uint32_t RESBAR_CTRL_REG_5_REG         ; // 0x0010
} reg_usp_pf4_resbar_cap_t;

/* DWC_PCIE_USP_PF4_VF_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VF_RESBAR_CAP_HDR_REG         ; // 0x0000
    volatile uint32_t VF_RESBAR_CAP_REG_4_REG       ; // 0x0004
    volatile uint32_t VF_RESBAR_CTRL_REG_4_REG      ; // 0x0008
} reg_usp_pf4_vf_resbar_cap_t;

/* DWC_PCIE_USP_PF4_MSI_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCI_MSI_CAP_ID_NEXT_CTRL_REG  ; // 0x0000
    volatile uint32_t MSI_CAP_OFF_04H_REG           ; // 0x0004
    volatile uint32_t MSI_CAP_OFF_08H_REG           ; // 0x0008
    volatile uint32_t MSI_CAP_OFF_0CH_REG           ; // 0x000C
    volatile uint32_t MSI_CAP_OFF_10H_REG           ; // 0x0010
    volatile uint32_t MSI_CAP_OFF_14H_REG           ; // 0x0014
} reg_usp_pf4_msi_cap_t;

/* DWC_PCIE_USP_PF4_USB_DATA 寄存器块 */
typedef struct
{
    volatile uint32_t USB_DATA_REG             ; // 0x0000
} reg_usp_pf4_usb_data_t;

/* DWC_PCIE_USP_PF5_TYPE0_HDR 寄存器块 */
typedef struct
{
    volatile uint32_t DEVICE_ID_VENDOR_ID_REG       ; // 0x0000
    volatile uint32_t STATUS_COMMAND_REG            ; // 0x0004
    volatile uint32_t CLASS_CODE_REVISION_ID        ; // 0x0008
    volatile uint32_t BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG; // 0x000C
    volatile uint32_t BAR0_REG                      ; // 0x0010
    volatile uint32_t BAR1_REG                      ; // 0x0014
    volatile uint32_t BAR2_REG                      ; // 0x0018
    volatile uint32_t BAR3_REG                      ; // 0x001C
    volatile uint32_t BAR4_REG                      ; // 0x0020
    volatile uint32_t BAR5_REG                      ; // 0x0024
    volatile uint32_t CARDBUS_CIS_PTR_REG           ; // 0x0028
    volatile uint32_t SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG; // 0x002C
    volatile uint32_t EXP_ROM_BASE_ADDR_REG         ; // 0x0030
    volatile uint32_t PCI_CAP_PTR_REG               ; // 0x0034
    volatile uint32_t RESERVED0[1]; // 0x0038 - 0x003B
    volatile uint32_t MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG; // 0x003C
} reg_usp_pf5_type0_hdr_t;

/* DWC_PCIE_USP_PF5_TYPE0_HDR_DBI2 寄存器块 */
typedef struct
{
    volatile uint32_t RESERVED0[4]; // 0x0000 - 0x000F
    volatile uint32_t BAR0_MASK_REG                 ; // 0x0010
    volatile uint32_t BAR1_MASK_REG                 ; // 0x0014
    volatile uint32_t BAR2_MASK_REG                 ; // 0x0018
    volatile uint32_t BAR3_MASK_REG                 ; // 0x001C
    volatile uint32_t BAR4_MASK_REG                 ; // 0x0020
    volatile uint32_t BAR5_MASK_REG                 ; // 0x0024
    volatile uint32_t RESERVED1[2]; // 0x0028 - 0x002F
    volatile uint32_t EXP_ROM_BAR_MASK_REG          ; // 0x0030
} reg_usp_pf5_type0_hdr_dbi2_t;

/* DWC_PCIE_USP_PF5_RAS_DES_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RAS_DES_CAP_HEADER_REG        ; // 0x0000
    volatile uint32_t VENDOR_SPECIFIC_HEADER_REG    ; // 0x0004
    volatile uint32_t EVENT_COUNTER_CONTROL_REG     ; // 0x0008
    volatile uint32_t EVENT_COUNTER_DATA_REG        ; // 0x000C
    volatile uint32_t RESERVED0[36]; // 0x0010 - 0x009F
    volatile uint32_t SD_CONTROL1_REG               ; // 0x00A0
    volatile uint32_t SD_CONTROL2_REG               ; // 0x00A4
    volatile uint32_t RESERVED1[2]; // 0x00A8 - 0x00AF
    volatile uint32_t SD_STATUS_L1LANE_REG          ; // 0x00B0
    volatile uint32_t SD_STATUS_L1LTSSM_REG         ; // 0x00B4
    volatile uint32_t SD_STATUS_PM_REG              ; // 0x00B8
    volatile uint32_t SD_STATUS_L2_REG              ; // 0x00BC
    volatile uint32_t SD_STATUS_L3FC_REG            ; // 0x00C0
    volatile uint32_t SD_STATUS_L3_REG              ; // 0x00C4
} reg_usp_pf5_ras_des_cap_t;

/* DWC_PCIE_USP_PF5_VSECDMA_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VSECDMA_EXT_CAP_HDR_OFF       ; // 0x0000
    volatile uint32_t VSECDMA_VENDOR_SPECIFIC_HDR_OFF; // 0x0004
    volatile uint32_t VSECDMA_DEVICE_INFORMATION_OFF; // 0x0008
    volatile uint32_t VSECDMA_NUM_CHAN_OFF          ; // 0x000C
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF; // 0x0010
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF; // 0x0014
} reg_usp_pf5_vsecdma_cap_t;

/* DWC_PCIE_USP_PF5_PM_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t CAP_ID_NXT_PTR_REG            ; // 0x0000
    volatile uint32_t CON_STATUS_REG                ; // 0x0004
} reg_usp_pf5_pm_cap_t;

/* DWC_PCIE_USP_PF5_PCIE_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG; // 0x0000
    volatile uint32_t DEVICE_CAPABILITIES_REG       ; // 0x0004
    volatile uint32_t DEVICE_CONTROL_DEVICE_STATUS  ; // 0x0008
    volatile uint32_t LINK_CAPABILITIES_REG         ; // 0x000C
    volatile uint32_t LINK_CONTROL_LINK_STATUS_REG  ; // 0x0010
    volatile uint32_t RESERVED0[4]; // 0x0014 - 0x0023
    volatile uint32_t DEVICE_CAPABILITIES2_REG      ; // 0x0024
    volatile uint32_t DEVICE_CONTROL2_DEVICE_STATUS2_REG; // 0x0028
    volatile uint32_t LINK_CAPABILITIES2_REG        ; // 0x002C
    volatile uint32_t LINK_CONTROL2_LINK_STATUS2_REG; // 0x0030
} reg_usp_pf5_pcie_cap_t;

/* DWC_PCIE_USP_PF5_AER_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t AER_EXT_CAP_HDR_OFF           ; // 0x0000
    volatile uint32_t UNCORR_ERR_STATUS_OFF         ; // 0x0004
    volatile uint32_t UNCORR_ERR_MASK_OFF           ; // 0x0008
    volatile uint32_t UNCORR_ERR_SEV_OFF            ; // 0x000C
    volatile uint32_t CORR_ERR_STATUS_OFF           ; // 0x0010
    volatile uint32_t CORR_ERR_MASK_OFF             ; // 0x0014
    volatile uint32_t ADV_ERR_CAP_CTRL_OFF          ; // 0x0018
    volatile uint32_t HDR_LOG_0_OFF                 ; // 0x001C
    volatile uint32_t HDR_LOG_1_OFF                 ; // 0x0020
    volatile uint32_t HDR_LOG_2_OFF                 ; // 0x0024
    volatile uint32_t HDR_LOG_3_OFF                 ; // 0x0028
    volatile uint32_t RESERVED0[3]; // 0x002C - 0x0037
    volatile uint32_t TLP_PREFIX_LOG_1_OFF          ; // 0x0038
    volatile uint32_t TLP_PREFIX_LOG_2_OFF          ; // 0x003C
    volatile uint32_t TLP_PREFIX_LOG_3_OFF          ; // 0x0040
    volatile uint32_t TLP_PREFIX_LOG_4_OFF          ; // 0x0044
} reg_usp_pf5_aer_cap_t;

/* DWC_PCIE_USP_PF5_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RESBAR_CAP_HDR_REG            ; // 0x0000
    volatile uint32_t RESBAR_CAP_REG_4_REG          ; // 0x0004
    volatile uint32_t RESBAR_CTRL_REG_4_REG         ; // 0x0008
    volatile uint32_t RESBAR_CAP_REG_5_REG          ; // 0x000C
    volatile uint32_t RESBAR_CTRL_REG_5_REG         ; // 0x0010
} reg_usp_pf5_resbar_cap_t;

/* DWC_PCIE_USP_PF5_VF_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VF_RESBAR_CAP_HDR_REG         ; // 0x0000
    volatile uint32_t VF_RESBAR_CAP_REG_4_REG       ; // 0x0004
    volatile uint32_t VF_RESBAR_CTRL_REG_4_REG      ; // 0x0008
} reg_usp_pf5_vf_resbar_cap_t;

/* DWC_PCIE_USP_PF5_MSI_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCI_MSI_CAP_ID_NEXT_CTRL_REG  ; // 0x0000
    volatile uint32_t MSI_CAP_OFF_04H_REG           ; // 0x0004
    volatile uint32_t MSI_CAP_OFF_08H_REG           ; // 0x0008
    volatile uint32_t MSI_CAP_OFF_0CH_REG           ; // 0x000C
    volatile uint32_t MSI_CAP_OFF_10H_REG           ; // 0x0010
    volatile uint32_t MSI_CAP_OFF_14H_REG           ; // 0x0014
} reg_usp_pf5_msi_cap_t;

/* DWC_PCIE_USP_PF5_USB_DATA 寄存器块 */
typedef struct
{
    volatile uint32_t USB_DATA_REG             ; // 0x0000
} reg_usp_pf5_usb_data_t;

/* DWC_PCIE_USP_PF6_TYPE0_HDR 寄存器块 */
typedef struct
{
    volatile uint32_t DEVICE_ID_VENDOR_ID_REG       ; // 0x0000
    volatile uint32_t STATUS_COMMAND_REG            ; // 0x0004
    volatile uint32_t CLASS_CODE_REVISION_ID        ; // 0x0008
    volatile uint32_t BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG; // 0x000C
    volatile uint32_t BAR0_REG                      ; // 0x0010
    volatile uint32_t BAR1_REG                      ; // 0x0014
    volatile uint32_t BAR2_REG                      ; // 0x0018
    volatile uint32_t BAR3_REG                      ; // 0x001C
    volatile uint32_t BAR4_REG                      ; // 0x0020
    volatile uint32_t BAR5_REG                      ; // 0x0024
    volatile uint32_t CARDBUS_CIS_PTR_REG           ; // 0x0028
    volatile uint32_t SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG; // 0x002C
    volatile uint32_t EXP_ROM_BASE_ADDR_REG         ; // 0x0030
    volatile uint32_t PCI_CAP_PTR_REG               ; // 0x0034
    volatile uint32_t RESERVED0[1]; // 0x0038 - 0x003B
    volatile uint32_t MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG; // 0x003C
} reg_usp_pf6_type0_hdr_t;

/* DWC_PCIE_USP_PF6_TYPE0_HDR_DBI2 寄存器块 */
typedef struct
{
    volatile uint32_t RESERVED0[4]; // 0x0000 - 0x000F
    volatile uint32_t BAR0_MASK_REG                 ; // 0x0010
    volatile uint32_t BAR1_MASK_REG                 ; // 0x0014
    volatile uint32_t BAR2_MASK_REG                 ; // 0x0018
    volatile uint32_t BAR3_MASK_REG                 ; // 0x001C
    volatile uint32_t BAR4_MASK_REG                 ; // 0x0020
    volatile uint32_t BAR5_MASK_REG                 ; // 0x0024
    volatile uint32_t RESERVED1[2]; // 0x0028 - 0x002F
    volatile uint32_t EXP_ROM_BAR_MASK_REG          ; // 0x0030
} reg_usp_pf6_type0_hdr_dbi2_t;

/* DWC_PCIE_USP_PF6_RAS_DES_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RAS_DES_CAP_HEADER_REG        ; // 0x0000
    volatile uint32_t VENDOR_SPECIFIC_HEADER_REG    ; // 0x0004
    volatile uint32_t EVENT_COUNTER_CONTROL_REG     ; // 0x0008
    volatile uint32_t EVENT_COUNTER_DATA_REG        ; // 0x000C
    volatile uint32_t RESERVED0[36]; // 0x0010 - 0x009F
    volatile uint32_t SD_CONTROL1_REG               ; // 0x00A0
    volatile uint32_t SD_CONTROL2_REG               ; // 0x00A4
    volatile uint32_t RESERVED1[2]; // 0x00A8 - 0x00AF
    volatile uint32_t SD_STATUS_L1LANE_REG          ; // 0x00B0
    volatile uint32_t SD_STATUS_L1LTSSM_REG         ; // 0x00B4
    volatile uint32_t SD_STATUS_PM_REG              ; // 0x00B8
    volatile uint32_t SD_STATUS_L2_REG              ; // 0x00BC
    volatile uint32_t SD_STATUS_L3FC_REG            ; // 0x00C0
    volatile uint32_t SD_STATUS_L3_REG              ; // 0x00C4
} reg_usp_pf6_ras_des_cap_t;

/* DWC_PCIE_USP_PF6_VSECDMA_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VSECDMA_EXT_CAP_HDR_OFF       ; // 0x0000
    volatile uint32_t VSECDMA_VENDOR_SPECIFIC_HDR_OFF; // 0x0004
    volatile uint32_t VSECDMA_DEVICE_INFORMATION_OFF; // 0x0008
    volatile uint32_t VSECDMA_NUM_CHAN_OFF          ; // 0x000C
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF; // 0x0010
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF; // 0x0014
} reg_usp_pf6_vsecdma_cap_t;

/* DWC_PCIE_USP_PF6_PM_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t CAP_ID_NXT_PTR_REG            ; // 0x0000
    volatile uint32_t CON_STATUS_REG                ; // 0x0004
} reg_usp_pf6_pm_cap_t;

/* DWC_PCIE_USP_PF6_PCIE_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG; // 0x0000
    volatile uint32_t DEVICE_CAPABILITIES_REG       ; // 0x0004
    volatile uint32_t DEVICE_CONTROL_DEVICE_STATUS  ; // 0x0008
    volatile uint32_t LINK_CAPABILITIES_REG         ; // 0x000C
    volatile uint32_t LINK_CONTROL_LINK_STATUS_REG  ; // 0x0010
    volatile uint32_t RESERVED0[4]; // 0x0014 - 0x0023
    volatile uint32_t DEVICE_CAPABILITIES2_REG      ; // 0x0024
    volatile uint32_t DEVICE_CONTROL2_DEVICE_STATUS2_REG; // 0x0028
    volatile uint32_t LINK_CAPABILITIES2_REG        ; // 0x002C
    volatile uint32_t LINK_CONTROL2_LINK_STATUS2_REG; // 0x0030
} reg_usp_pf6_pcie_cap_t;

/* DWC_PCIE_USP_PF6_AER_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t AER_EXT_CAP_HDR_OFF           ; // 0x0000
    volatile uint32_t UNCORR_ERR_STATUS_OFF         ; // 0x0004
    volatile uint32_t UNCORR_ERR_MASK_OFF           ; // 0x0008
    volatile uint32_t UNCORR_ERR_SEV_OFF            ; // 0x000C
    volatile uint32_t CORR_ERR_STATUS_OFF           ; // 0x0010
    volatile uint32_t CORR_ERR_MASK_OFF             ; // 0x0014
    volatile uint32_t ADV_ERR_CAP_CTRL_OFF          ; // 0x0018
    volatile uint32_t HDR_LOG_0_OFF                 ; // 0x001C
    volatile uint32_t HDR_LOG_1_OFF                 ; // 0x0020
    volatile uint32_t HDR_LOG_2_OFF                 ; // 0x0024
    volatile uint32_t HDR_LOG_3_OFF                 ; // 0x0028
    volatile uint32_t RESERVED0[3]; // 0x002C - 0x0037
    volatile uint32_t TLP_PREFIX_LOG_1_OFF          ; // 0x0038
    volatile uint32_t TLP_PREFIX_LOG_2_OFF          ; // 0x003C
    volatile uint32_t TLP_PREFIX_LOG_3_OFF          ; // 0x0040
    volatile uint32_t TLP_PREFIX_LOG_4_OFF          ; // 0x0044
} reg_usp_pf6_aer_cap_t;

/* DWC_PCIE_USP_PF6_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RESBAR_CAP_HDR_REG            ; // 0x0000
    volatile uint32_t RESBAR_CAP_REG_4_REG          ; // 0x0004
    volatile uint32_t RESBAR_CTRL_REG_4_REG         ; // 0x0008
    volatile uint32_t RESBAR_CAP_REG_5_REG          ; // 0x000C
    volatile uint32_t RESBAR_CTRL_REG_5_REG         ; // 0x0010
} reg_usp_pf6_resbar_cap_t;

/* DWC_PCIE_USP_PF6_VF_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VF_RESBAR_CAP_HDR_REG         ; // 0x0000
    volatile uint32_t VF_RESBAR_CAP_REG_4_REG       ; // 0x0004
    volatile uint32_t VF_RESBAR_CTRL_REG_4_REG      ; // 0x0008
} reg_usp_pf6_vf_resbar_cap_t;

/* DWC_PCIE_USP_PF6_MSI_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCI_MSI_CAP_ID_NEXT_CTRL_REG  ; // 0x0000
    volatile uint32_t MSI_CAP_OFF_04H_REG           ; // 0x0004
    volatile uint32_t MSI_CAP_OFF_08H_REG           ; // 0x0008
    volatile uint32_t MSI_CAP_OFF_0CH_REG           ; // 0x000C
    volatile uint32_t MSI_CAP_OFF_10H_REG           ; // 0x0010
    volatile uint32_t MSI_CAP_OFF_14H_REG           ; // 0x0014
} reg_usp_pf6_msi_cap_t;

/* DWC_PCIE_USP_PF6_USB_DATA 寄存器块 */
typedef struct
{
    volatile uint32_t USB_DATA_REG             ; // 0x0000
} reg_usp_pf6_usb_data_t;

/* DWC_PCIE_USP_PF7_TYPE0_HDR 寄存器块 */
typedef struct
{
    volatile uint32_t DEVICE_ID_VENDOR_ID_REG       ; // 0x0000
    volatile uint32_t STATUS_COMMAND_REG            ; // 0x0004
    volatile uint32_t CLASS_CODE_REVISION_ID        ; // 0x0008
    volatile uint32_t BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG; // 0x000C
    volatile uint32_t BAR0_REG                      ; // 0x0010
    volatile uint32_t BAR1_REG                      ; // 0x0014
    volatile uint32_t BAR2_REG                      ; // 0x0018
    volatile uint32_t BAR3_REG                      ; // 0x001C
    volatile uint32_t BAR4_REG                      ; // 0x0020
    volatile uint32_t BAR5_REG                      ; // 0x0024
    volatile uint32_t CARDBUS_CIS_PTR_REG           ; // 0x0028
    volatile uint32_t SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG; // 0x002C
    volatile uint32_t EXP_ROM_BASE_ADDR_REG         ; // 0x0030
    volatile uint32_t PCI_CAP_PTR_REG               ; // 0x0034
    volatile uint32_t RESERVED0[1]; // 0x0038 - 0x003B
    volatile uint32_t MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG; // 0x003C
} reg_usp_pf7_type0_hdr_t;

/* DWC_PCIE_USP_PF7_TYPE0_HDR_DBI2 寄存器块 */
typedef struct
{
    volatile uint32_t RESERVED0[4]; // 0x0000 - 0x000F
    volatile uint32_t BAR0_MASK_REG                 ; // 0x0010
    volatile uint32_t BAR1_MASK_REG                 ; // 0x0014
    volatile uint32_t BAR2_MASK_REG                 ; // 0x0018
    volatile uint32_t BAR3_MASK_REG                 ; // 0x001C
    volatile uint32_t BAR4_MASK_REG                 ; // 0x0020
    volatile uint32_t BAR5_MASK_REG                 ; // 0x0024
    volatile uint32_t RESERVED1[2]; // 0x0028 - 0x002F
    volatile uint32_t EXP_ROM_BAR_MASK_REG          ; // 0x0030
} reg_usp_pf7_type0_hdr_dbi2_t;

/* DWC_PCIE_USP_PF7_RAS_DES_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RAS_DES_CAP_HEADER_REG        ; // 0x0000
    volatile uint32_t VENDOR_SPECIFIC_HEADER_REG    ; // 0x0004
    volatile uint32_t EVENT_COUNTER_CONTROL_REG     ; // 0x0008
    volatile uint32_t EVENT_COUNTER_DATA_REG        ; // 0x000C
    volatile uint32_t RESERVED0[36]; // 0x0010 - 0x009F
    volatile uint32_t SD_CONTROL1_REG               ; // 0x00A0
    volatile uint32_t SD_CONTROL2_REG               ; // 0x00A4
    volatile uint32_t RESERVED1[2]; // 0x00A8 - 0x00AF
    volatile uint32_t SD_STATUS_L1LANE_REG          ; // 0x00B0
    volatile uint32_t SD_STATUS_L1LTSSM_REG         ; // 0x00B4
    volatile uint32_t SD_STATUS_PM_REG              ; // 0x00B8
    volatile uint32_t SD_STATUS_L2_REG              ; // 0x00BC
    volatile uint32_t SD_STATUS_L3FC_REG            ; // 0x00C0
    volatile uint32_t SD_STATUS_L3_REG              ; // 0x00C4
} reg_usp_pf7_ras_des_cap_t;

/* DWC_PCIE_USP_PF7_VSECDMA_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VSECDMA_EXT_CAP_HDR_OFF       ; // 0x0000
    volatile uint32_t VSECDMA_VENDOR_SPECIFIC_HDR_OFF; // 0x0004
    volatile uint32_t VSECDMA_DEVICE_INFORMATION_OFF; // 0x0008
    volatile uint32_t VSECDMA_NUM_CHAN_OFF          ; // 0x000C
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF; // 0x0010
    volatile uint32_t VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF; // 0x0014
} reg_usp_pf7_vsecdma_cap_t;

/* DWC_PCIE_USP_PF7_PM_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t CAP_ID_NXT_PTR_REG            ; // 0x0000
    volatile uint32_t CON_STATUS_REG                ; // 0x0004
} reg_usp_pf7_pm_cap_t;

/* DWC_PCIE_USP_PF7_PCIE_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG; // 0x0000
    volatile uint32_t DEVICE_CAPABILITIES_REG       ; // 0x0004
    volatile uint32_t DEVICE_CONTROL_DEVICE_STATUS  ; // 0x0008
    volatile uint32_t LINK_CAPABILITIES_REG         ; // 0x000C
    volatile uint32_t LINK_CONTROL_LINK_STATUS_REG  ; // 0x0010
    volatile uint32_t RESERVED0[4]; // 0x0014 - 0x0023
    volatile uint32_t DEVICE_CAPABILITIES2_REG      ; // 0x0024
    volatile uint32_t DEVICE_CONTROL2_DEVICE_STATUS2_REG; // 0x0028
    volatile uint32_t LINK_CAPABILITIES2_REG        ; // 0x002C
    volatile uint32_t LINK_CONTROL2_LINK_STATUS2_REG; // 0x0030
} reg_usp_pf7_pcie_cap_t;

/* DWC_PCIE_USP_PF7_AER_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t AER_EXT_CAP_HDR_OFF           ; // 0x0000
    volatile uint32_t UNCORR_ERR_STATUS_OFF         ; // 0x0004
    volatile uint32_t UNCORR_ERR_MASK_OFF           ; // 0x0008
    volatile uint32_t UNCORR_ERR_SEV_OFF            ; // 0x000C
    volatile uint32_t CORR_ERR_STATUS_OFF           ; // 0x0010
    volatile uint32_t CORR_ERR_MASK_OFF             ; // 0x0014
    volatile uint32_t ADV_ERR_CAP_CTRL_OFF          ; // 0x0018
    volatile uint32_t HDR_LOG_0_OFF                 ; // 0x001C
    volatile uint32_t HDR_LOG_1_OFF                 ; // 0x0020
    volatile uint32_t HDR_LOG_2_OFF                 ; // 0x0024
    volatile uint32_t HDR_LOG_3_OFF                 ; // 0x0028
    volatile uint32_t RESERVED0[3]; // 0x002C - 0x0037
    volatile uint32_t TLP_PREFIX_LOG_1_OFF          ; // 0x0038
    volatile uint32_t TLP_PREFIX_LOG_2_OFF          ; // 0x003C
    volatile uint32_t TLP_PREFIX_LOG_3_OFF          ; // 0x0040
    volatile uint32_t TLP_PREFIX_LOG_4_OFF          ; // 0x0044
} reg_usp_pf7_aer_cap_t;

/* DWC_PCIE_USP_PF7_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t RESBAR_CAP_HDR_REG            ; // 0x0000
    volatile uint32_t RESBAR_CAP_REG_4_REG          ; // 0x0004
    volatile uint32_t RESBAR_CTRL_REG_4_REG         ; // 0x0008
    volatile uint32_t RESBAR_CAP_REG_5_REG          ; // 0x000C
    volatile uint32_t RESBAR_CTRL_REG_5_REG         ; // 0x0010
} reg_usp_pf7_resbar_cap_t;

/* DWC_PCIE_USP_PF7_VF_RESBAR_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t VF_RESBAR_CAP_HDR_REG         ; // 0x0000
    volatile uint32_t VF_RESBAR_CAP_REG_4_REG       ; // 0x0004
    volatile uint32_t VF_RESBAR_CTRL_REG_4_REG      ; // 0x0008
} reg_usp_pf7_vf_resbar_cap_t;

/* DWC_PCIE_USP_PF7_MSI_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t PCI_MSI_CAP_ID_NEXT_CTRL_REG  ; // 0x0000
    volatile uint32_t MSI_CAP_OFF_04H_REG           ; // 0x0004
    volatile uint32_t MSI_CAP_OFF_08H_REG           ; // 0x0008
    volatile uint32_t MSI_CAP_OFF_0CH_REG           ; // 0x000C
    volatile uint32_t MSI_CAP_OFF_10H_REG           ; // 0x0010
    volatile uint32_t MSI_CAP_OFF_14H_REG           ; // 0x0014
} reg_usp_pf7_msi_cap_t;

/* DWC_PCIE_USP_PF7_USB_DATA 寄存器块 */
typedef struct
{
    volatile uint32_t USB_DATA_REG             ; // 0x0000
} reg_usp_pf7_usb_data_t;

/* DWC_PCIE_USP_PF0_HDMA_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t HDMA_EN_OFF_WRCH_0            ; // 0x0000
    volatile uint32_t HDMA_DOORBELL_OFF_WRCH_0      ; // 0x0004
    volatile uint32_t HDMA_ELEM_PF_OFF_WRCH_0       ; // 0x0008
    volatile uint32_t RESERVED0[1]; // 0x000C - 0x000F
    volatile uint32_t HDMA_LLP_LOW_OFF_WRCH_0       ; // 0x0010
    volatile uint32_t HDMA_LLP_HIGH_OFF_WRCH_0      ; // 0x0014
    volatile uint32_t HDMA_CYCLE_OFF_WRCH_0         ; // 0x0018
    volatile uint32_t HDMA_XFERSIZE_OFF_WRCH_0      ; // 0x001C
    volatile uint32_t HDMA_SAR_LOW_OFF_WRCH_0       ; // 0x0020
    volatile uint32_t HDMA_SAR_HIGH_OFF_WRCH_0      ; // 0x0024
    volatile uint32_t HDMA_DAR_LOW_OFF_WRCH_0       ; // 0x0028
    volatile uint32_t HDMA_DAR_HIGH_OFF_WRCH_0      ; // 0x002C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_WRCH_0  ; // 0x0030
    volatile uint32_t HDMA_CONTROL1_OFF_WRCH_0      ; // 0x0034
    volatile uint32_t HDMA_FUNC_NUM_OFF_WRCH_0      ; // 0x0038
    volatile uint32_t HDMA_QOS_OFF_WRCH_0           ; // 0x003C
    volatile uint32_t RESERVED1[16]; // 0x0040 - 0x007F
    volatile uint32_t HDMA_STATUS_OFF_WRCH_0        ; // 0x0080
    volatile uint32_t HDMA_INT_STATUS_OFF_WRCH_0    ; // 0x0084
    volatile uint32_t HDMA_INT_SETUP_OFF_WRCH_0     ; // 0x0088
    volatile uint32_t HDMA_INT_CLEAR_OFF_WRCH_0     ; // 0x008C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_WRCH_0  ; // 0x0090
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_WRCH_0 ; // 0x0094
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_WRCH_0; // 0x0098
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_0; // 0x009C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_WRCH_0 ; // 0x00A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_WRCH_0; // 0x00A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_WRCH_0      ; // 0x00A8
    volatile uint32_t RESERVED2[21]; // 0x00AC - 0x00FF
    volatile uint32_t HDMA_EN_OFF_RDCH_0            ; // 0x0100
    volatile uint32_t HDMA_DOORBELL_OFF_RDCH_0      ; // 0x0104
    volatile uint32_t HDMA_ELEM_PF_OFF_RDCH_0       ; // 0x0108
    volatile uint32_t RESERVED3[1]; // 0x010C - 0x010F
    volatile uint32_t HDMA_LLP_LOW_OFF_RDCH_0       ; // 0x0110
    volatile uint32_t HDMA_LLP_HIGH_OFF_RDCH_0      ; // 0x0114
    volatile uint32_t HDMA_CYCLE_OFF_RDCH_0         ; // 0x0118
    volatile uint32_t HDMA_XFERSIZE_OFF_RDCH_0      ; // 0x011C
    volatile uint32_t HDMA_SAR_LOW_OFF_RDCH_0       ; // 0x0120
    volatile uint32_t HDMA_SAR_HIGH_OFF_RDCH_0      ; // 0x0124
    volatile uint32_t HDMA_DAR_LOW_OFF_RDCH_0       ; // 0x0128
    volatile uint32_t HDMA_DAR_HIGH_OFF_RDCH_0      ; // 0x012C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_RDCH_0  ; // 0x0130
    volatile uint32_t HDMA_CONTROL1_OFF_RDCH_0      ; // 0x0134
    volatile uint32_t HDMA_FUNC_NUM_OFF_RDCH_0      ; // 0x0138
    volatile uint32_t HDMA_QOS_OFF_RDCH_0           ; // 0x013C
    volatile uint32_t RESERVED4[16]; // 0x0140 - 0x017F
    volatile uint32_t HDMA_STATUS_OFF_RDCH_0        ; // 0x0180
    volatile uint32_t HDMA_INT_STATUS_OFF_RDCH_0    ; // 0x0184
    volatile uint32_t HDMA_INT_SETUP_OFF_RDCH_0     ; // 0x0188
    volatile uint32_t HDMA_INT_CLEAR_OFF_RDCH_0     ; // 0x018C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_RDCH_0  ; // 0x0190
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_RDCH_0 ; // 0x0194
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_RDCH_0; // 0x0198
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_0; // 0x019C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_RDCH_0 ; // 0x01A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_RDCH_0; // 0x01A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_RDCH_0      ; // 0x01A8
    volatile uint32_t RESERVED5[21]; // 0x01AC - 0x01FF
    volatile uint32_t HDMA_EN_OFF_WRCH_1            ; // 0x0200
    volatile uint32_t HDMA_DOORBELL_OFF_WRCH_1      ; // 0x0204
    volatile uint32_t HDMA_ELEM_PF_OFF_WRCH_1       ; // 0x0208
    volatile uint32_t RESERVED6[1]; // 0x020C - 0x020F
    volatile uint32_t HDMA_LLP_LOW_OFF_WRCH_1       ; // 0x0210
    volatile uint32_t HDMA_LLP_HIGH_OFF_WRCH_1      ; // 0x0214
    volatile uint32_t HDMA_CYCLE_OFF_WRCH_1         ; // 0x0218
    volatile uint32_t HDMA_XFERSIZE_OFF_WRCH_1      ; // 0x021C
    volatile uint32_t HDMA_SAR_LOW_OFF_WRCH_1       ; // 0x0220
    volatile uint32_t HDMA_SAR_HIGH_OFF_WRCH_1      ; // 0x0224
    volatile uint32_t HDMA_DAR_LOW_OFF_WRCH_1       ; // 0x0228
    volatile uint32_t HDMA_DAR_HIGH_OFF_WRCH_1      ; // 0x022C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_WRCH_1  ; // 0x0230
    volatile uint32_t HDMA_CONTROL1_OFF_WRCH_1      ; // 0x0234
    volatile uint32_t HDMA_FUNC_NUM_OFF_WRCH_1      ; // 0x0238
    volatile uint32_t HDMA_QOS_OFF_WRCH_1           ; // 0x023C
    volatile uint32_t RESERVED7[16]; // 0x0240 - 0x027F
    volatile uint32_t HDMA_STATUS_OFF_WRCH_1        ; // 0x0280
    volatile uint32_t HDMA_INT_STATUS_OFF_WRCH_1    ; // 0x0284
    volatile uint32_t HDMA_INT_SETUP_OFF_WRCH_1     ; // 0x0288
    volatile uint32_t HDMA_INT_CLEAR_OFF_WRCH_1     ; // 0x028C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_WRCH_1  ; // 0x0290
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_WRCH_1 ; // 0x0294
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_WRCH_1; // 0x0298
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_1; // 0x029C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_WRCH_1 ; // 0x02A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_WRCH_1; // 0x02A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_WRCH_1      ; // 0x02A8
    volatile uint32_t RESERVED8[21]; // 0x02AC - 0x02FF
    volatile uint32_t HDMA_EN_OFF_RDCH_1            ; // 0x0300
    volatile uint32_t HDMA_DOORBELL_OFF_RDCH_1      ; // 0x0304
    volatile uint32_t HDMA_ELEM_PF_OFF_RDCH_1       ; // 0x0308
    volatile uint32_t RESERVED9[1]; // 0x030C - 0x030F
    volatile uint32_t HDMA_LLP_LOW_OFF_RDCH_1       ; // 0x0310
    volatile uint32_t HDMA_LLP_HIGH_OFF_RDCH_1      ; // 0x0314
    volatile uint32_t HDMA_CYCLE_OFF_RDCH_1         ; // 0x0318
    volatile uint32_t HDMA_XFERSIZE_OFF_RDCH_1      ; // 0x031C
    volatile uint32_t HDMA_SAR_LOW_OFF_RDCH_1       ; // 0x0320
    volatile uint32_t HDMA_SAR_HIGH_OFF_RDCH_1      ; // 0x0324
    volatile uint32_t HDMA_DAR_LOW_OFF_RDCH_1       ; // 0x0328
    volatile uint32_t HDMA_DAR_HIGH_OFF_RDCH_1      ; // 0x032C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_RDCH_1  ; // 0x0330
    volatile uint32_t HDMA_CONTROL1_OFF_RDCH_1      ; // 0x0334
    volatile uint32_t HDMA_FUNC_NUM_OFF_RDCH_1      ; // 0x0338
    volatile uint32_t HDMA_QOS_OFF_RDCH_1           ; // 0x033C
    volatile uint32_t RESERVED10[16]; // 0x0340 - 0x037F
    volatile uint32_t HDMA_STATUS_OFF_RDCH_1        ; // 0x0380
    volatile uint32_t HDMA_INT_STATUS_OFF_RDCH_1    ; // 0x0384
    volatile uint32_t HDMA_INT_SETUP_OFF_RDCH_1     ; // 0x0388
    volatile uint32_t HDMA_INT_CLEAR_OFF_RDCH_1     ; // 0x038C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_RDCH_1  ; // 0x0390
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_RDCH_1 ; // 0x0394
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_RDCH_1; // 0x0398
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_1; // 0x039C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_RDCH_1 ; // 0x03A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_RDCH_1; // 0x03A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_RDCH_1      ; // 0x03A8
    volatile uint32_t RESERVED11[21]; // 0x03AC - 0x03FF
    volatile uint32_t HDMA_EN_OFF_WRCH_2            ; // 0x0400
    volatile uint32_t HDMA_DOORBELL_OFF_WRCH_2      ; // 0x0404
    volatile uint32_t HDMA_ELEM_PF_OFF_WRCH_2       ; // 0x0408
    volatile uint32_t RESERVED12[1]; // 0x040C - 0x040F
    volatile uint32_t HDMA_LLP_LOW_OFF_WRCH_2       ; // 0x0410
    volatile uint32_t HDMA_LLP_HIGH_OFF_WRCH_2      ; // 0x0414
    volatile uint32_t HDMA_CYCLE_OFF_WRCH_2         ; // 0x0418
    volatile uint32_t HDMA_XFERSIZE_OFF_WRCH_2      ; // 0x041C
    volatile uint32_t HDMA_SAR_LOW_OFF_WRCH_2       ; // 0x0420
    volatile uint32_t HDMA_SAR_HIGH_OFF_WRCH_2      ; // 0x0424
    volatile uint32_t HDMA_DAR_LOW_OFF_WRCH_2       ; // 0x0428
    volatile uint32_t HDMA_DAR_HIGH_OFF_WRCH_2      ; // 0x042C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_WRCH_2  ; // 0x0430
    volatile uint32_t HDMA_CONTROL1_OFF_WRCH_2      ; // 0x0434
    volatile uint32_t HDMA_FUNC_NUM_OFF_WRCH_2      ; // 0x0438
    volatile uint32_t HDMA_QOS_OFF_WRCH_2           ; // 0x043C
    volatile uint32_t RESERVED13[16]; // 0x0440 - 0x047F
    volatile uint32_t HDMA_STATUS_OFF_WRCH_2        ; // 0x0480
    volatile uint32_t HDMA_INT_STATUS_OFF_WRCH_2    ; // 0x0484
    volatile uint32_t HDMA_INT_SETUP_OFF_WRCH_2     ; // 0x0488
    volatile uint32_t HDMA_INT_CLEAR_OFF_WRCH_2     ; // 0x048C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_WRCH_2  ; // 0x0490
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_WRCH_2 ; // 0x0494
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_WRCH_2; // 0x0498
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_2; // 0x049C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_WRCH_2 ; // 0x04A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_WRCH_2; // 0x04A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_WRCH_2      ; // 0x04A8
    volatile uint32_t RESERVED14[21]; // 0x04AC - 0x04FF
    volatile uint32_t HDMA_EN_OFF_RDCH_2            ; // 0x0500
    volatile uint32_t HDMA_DOORBELL_OFF_RDCH_2      ; // 0x0504
    volatile uint32_t HDMA_ELEM_PF_OFF_RDCH_2       ; // 0x0508
    volatile uint32_t RESERVED15[1]; // 0x050C - 0x050F
    volatile uint32_t HDMA_LLP_LOW_OFF_RDCH_2       ; // 0x0510
    volatile uint32_t HDMA_LLP_HIGH_OFF_RDCH_2      ; // 0x0514
    volatile uint32_t HDMA_CYCLE_OFF_RDCH_2         ; // 0x0518
    volatile uint32_t HDMA_XFERSIZE_OFF_RDCH_2      ; // 0x051C
    volatile uint32_t HDMA_SAR_LOW_OFF_RDCH_2       ; // 0x0520
    volatile uint32_t HDMA_SAR_HIGH_OFF_RDCH_2      ; // 0x0524
    volatile uint32_t HDMA_DAR_LOW_OFF_RDCH_2       ; // 0x0528
    volatile uint32_t HDMA_DAR_HIGH_OFF_RDCH_2      ; // 0x052C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_RDCH_2  ; // 0x0530
    volatile uint32_t HDMA_CONTROL1_OFF_RDCH_2      ; // 0x0534
    volatile uint32_t HDMA_FUNC_NUM_OFF_RDCH_2      ; // 0x0538
    volatile uint32_t HDMA_QOS_OFF_RDCH_2           ; // 0x053C
    volatile uint32_t RESERVED16[16]; // 0x0540 - 0x057F
    volatile uint32_t HDMA_STATUS_OFF_RDCH_2        ; // 0x0580
    volatile uint32_t HDMA_INT_STATUS_OFF_RDCH_2    ; // 0x0584
    volatile uint32_t HDMA_INT_SETUP_OFF_RDCH_2     ; // 0x0588
    volatile uint32_t HDMA_INT_CLEAR_OFF_RDCH_2     ; // 0x058C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_RDCH_2  ; // 0x0590
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_RDCH_2 ; // 0x0594
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_RDCH_2; // 0x0598
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_2; // 0x059C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_RDCH_2 ; // 0x05A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_RDCH_2; // 0x05A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_RDCH_2      ; // 0x05A8
    volatile uint32_t RESERVED17[21]; // 0x05AC - 0x05FF
    volatile uint32_t HDMA_EN_OFF_WRCH_3            ; // 0x0600
    volatile uint32_t HDMA_DOORBELL_OFF_WRCH_3      ; // 0x0604
    volatile uint32_t HDMA_ELEM_PF_OFF_WRCH_3       ; // 0x0608
    volatile uint32_t RESERVED18[1]; // 0x060C - 0x060F
    volatile uint32_t HDMA_LLP_LOW_OFF_WRCH_3       ; // 0x0610
    volatile uint32_t HDMA_LLP_HIGH_OFF_WRCH_3      ; // 0x0614
    volatile uint32_t HDMA_CYCLE_OFF_WRCH_3         ; // 0x0618
    volatile uint32_t HDMA_XFERSIZE_OFF_WRCH_3      ; // 0x061C
    volatile uint32_t HDMA_SAR_LOW_OFF_WRCH_3       ; // 0x0620
    volatile uint32_t HDMA_SAR_HIGH_OFF_WRCH_3      ; // 0x0624
    volatile uint32_t HDMA_DAR_LOW_OFF_WRCH_3       ; // 0x0628
    volatile uint32_t HDMA_DAR_HIGH_OFF_WRCH_3      ; // 0x062C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_WRCH_3  ; // 0x0630
    volatile uint32_t HDMA_CONTROL1_OFF_WRCH_3      ; // 0x0634
    volatile uint32_t HDMA_FUNC_NUM_OFF_WRCH_3      ; // 0x0638
    volatile uint32_t HDMA_QOS_OFF_WRCH_3           ; // 0x063C
    volatile uint32_t RESERVED19[16]; // 0x0640 - 0x067F
    volatile uint32_t HDMA_STATUS_OFF_WRCH_3        ; // 0x0680
    volatile uint32_t HDMA_INT_STATUS_OFF_WRCH_3    ; // 0x0684
    volatile uint32_t HDMA_INT_SETUP_OFF_WRCH_3     ; // 0x0688
    volatile uint32_t HDMA_INT_CLEAR_OFF_WRCH_3     ; // 0x068C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_WRCH_3  ; // 0x0690
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_WRCH_3 ; // 0x0694
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_WRCH_3; // 0x0698
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_3; // 0x069C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_WRCH_3 ; // 0x06A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_WRCH_3; // 0x06A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_WRCH_3      ; // 0x06A8
    volatile uint32_t RESERVED20[21]; // 0x06AC - 0x06FF
    volatile uint32_t HDMA_EN_OFF_RDCH_3            ; // 0x0700
    volatile uint32_t HDMA_DOORBELL_OFF_RDCH_3      ; // 0x0704
    volatile uint32_t HDMA_ELEM_PF_OFF_RDCH_3       ; // 0x0708
    volatile uint32_t RESERVED21[1]; // 0x070C - 0x070F
    volatile uint32_t HDMA_LLP_LOW_OFF_RDCH_3       ; // 0x0710
    volatile uint32_t HDMA_LLP_HIGH_OFF_RDCH_3      ; // 0x0714
    volatile uint32_t HDMA_CYCLE_OFF_RDCH_3         ; // 0x0718
    volatile uint32_t HDMA_XFERSIZE_OFF_RDCH_3      ; // 0x071C
    volatile uint32_t HDMA_SAR_LOW_OFF_RDCH_3       ; // 0x0720
    volatile uint32_t HDMA_SAR_HIGH_OFF_RDCH_3      ; // 0x0724
    volatile uint32_t HDMA_DAR_LOW_OFF_RDCH_3       ; // 0x0728
    volatile uint32_t HDMA_DAR_HIGH_OFF_RDCH_3      ; // 0x072C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_RDCH_3  ; // 0x0730
    volatile uint32_t HDMA_CONTROL1_OFF_RDCH_3      ; // 0x0734
    volatile uint32_t HDMA_FUNC_NUM_OFF_RDCH_3      ; // 0x0738
    volatile uint32_t HDMA_QOS_OFF_RDCH_3           ; // 0x073C
    volatile uint32_t RESERVED22[16]; // 0x0740 - 0x077F
    volatile uint32_t HDMA_STATUS_OFF_RDCH_3        ; // 0x0780
    volatile uint32_t HDMA_INT_STATUS_OFF_RDCH_3    ; // 0x0784
    volatile uint32_t HDMA_INT_SETUP_OFF_RDCH_3     ; // 0x0788
    volatile uint32_t HDMA_INT_CLEAR_OFF_RDCH_3     ; // 0x078C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_RDCH_3  ; // 0x0790
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_RDCH_3 ; // 0x0794
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_RDCH_3; // 0x0798
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_3; // 0x079C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_RDCH_3 ; // 0x07A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_RDCH_3; // 0x07A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_RDCH_3      ; // 0x07A8
    volatile uint32_t RESERVED23[21]; // 0x07AC - 0x07FF
    volatile uint32_t HDMA_EN_OFF_WRCH_4            ; // 0x0800
    volatile uint32_t HDMA_DOORBELL_OFF_WRCH_4      ; // 0x0804
    volatile uint32_t HDMA_ELEM_PF_OFF_WRCH_4       ; // 0x0808
    volatile uint32_t RESERVED24[1]; // 0x080C - 0x080F
    volatile uint32_t HDMA_LLP_LOW_OFF_WRCH_4       ; // 0x0810
    volatile uint32_t HDMA_LLP_HIGH_OFF_WRCH_4      ; // 0x0814
    volatile uint32_t HDMA_CYCLE_OFF_WRCH_4         ; // 0x0818
    volatile uint32_t HDMA_XFERSIZE_OFF_WRCH_4      ; // 0x081C
    volatile uint32_t HDMA_SAR_LOW_OFF_WRCH_4       ; // 0x0820
    volatile uint32_t HDMA_SAR_HIGH_OFF_WRCH_4      ; // 0x0824
    volatile uint32_t HDMA_DAR_LOW_OFF_WRCH_4       ; // 0x0828
    volatile uint32_t HDMA_DAR_HIGH_OFF_WRCH_4      ; // 0x082C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_WRCH_4  ; // 0x0830
    volatile uint32_t HDMA_CONTROL1_OFF_WRCH_4      ; // 0x0834
    volatile uint32_t HDMA_FUNC_NUM_OFF_WRCH_4      ; // 0x0838
    volatile uint32_t HDMA_QOS_OFF_WRCH_4           ; // 0x083C
    volatile uint32_t RESERVED25[16]; // 0x0840 - 0x087F
    volatile uint32_t HDMA_STATUS_OFF_WRCH_4        ; // 0x0880
    volatile uint32_t HDMA_INT_STATUS_OFF_WRCH_4    ; // 0x0884
    volatile uint32_t HDMA_INT_SETUP_OFF_WRCH_4     ; // 0x0888
    volatile uint32_t HDMA_INT_CLEAR_OFF_WRCH_4     ; // 0x088C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_WRCH_4  ; // 0x0890
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_WRCH_4 ; // 0x0894
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_WRCH_4; // 0x0898
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_4; // 0x089C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_WRCH_4 ; // 0x08A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_WRCH_4; // 0x08A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_WRCH_4      ; // 0x08A8
    volatile uint32_t RESERVED26[21]; // 0x08AC - 0x08FF
    volatile uint32_t HDMA_EN_OFF_RDCH_4            ; // 0x0900
    volatile uint32_t HDMA_DOORBELL_OFF_RDCH_4      ; // 0x0904
    volatile uint32_t HDMA_ELEM_PF_OFF_RDCH_4       ; // 0x0908
    volatile uint32_t RESERVED27[1]; // 0x090C - 0x090F
    volatile uint32_t HDMA_LLP_LOW_OFF_RDCH_4       ; // 0x0910
    volatile uint32_t HDMA_LLP_HIGH_OFF_RDCH_4      ; // 0x0914
    volatile uint32_t HDMA_CYCLE_OFF_RDCH_4         ; // 0x0918
    volatile uint32_t HDMA_XFERSIZE_OFF_RDCH_4      ; // 0x091C
    volatile uint32_t HDMA_SAR_LOW_OFF_RDCH_4       ; // 0x0920
    volatile uint32_t HDMA_SAR_HIGH_OFF_RDCH_4      ; // 0x0924
    volatile uint32_t HDMA_DAR_LOW_OFF_RDCH_4       ; // 0x0928
    volatile uint32_t HDMA_DAR_HIGH_OFF_RDCH_4      ; // 0x092C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_RDCH_4  ; // 0x0930
    volatile uint32_t HDMA_CONTROL1_OFF_RDCH_4      ; // 0x0934
    volatile uint32_t HDMA_FUNC_NUM_OFF_RDCH_4      ; // 0x0938
    volatile uint32_t HDMA_QOS_OFF_RDCH_4           ; // 0x093C
    volatile uint32_t RESERVED28[16]; // 0x0940 - 0x097F
    volatile uint32_t HDMA_STATUS_OFF_RDCH_4        ; // 0x0980
    volatile uint32_t HDMA_INT_STATUS_OFF_RDCH_4    ; // 0x0984
    volatile uint32_t HDMA_INT_SETUP_OFF_RDCH_4     ; // 0x0988
    volatile uint32_t HDMA_INT_CLEAR_OFF_RDCH_4     ; // 0x098C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_RDCH_4  ; // 0x0990
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_RDCH_4 ; // 0x0994
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_RDCH_4; // 0x0998
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_4; // 0x099C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_RDCH_4 ; // 0x09A0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_RDCH_4; // 0x09A4
    volatile uint32_t HDMA_MSI_MSGD_OFF_RDCH_4      ; // 0x09A8
    volatile uint32_t RESERVED29[21]; // 0x09AC - 0x09FF
    volatile uint32_t HDMA_EN_OFF_WRCH_5            ; // 0x0A00
    volatile uint32_t HDMA_DOORBELL_OFF_WRCH_5      ; // 0x0A04
    volatile uint32_t HDMA_ELEM_PF_OFF_WRCH_5       ; // 0x0A08
    volatile uint32_t RESERVED30[1]; // 0x0A0C - 0x0A0F
    volatile uint32_t HDMA_LLP_LOW_OFF_WRCH_5       ; // 0x0A10
    volatile uint32_t HDMA_LLP_HIGH_OFF_WRCH_5      ; // 0x0A14
    volatile uint32_t HDMA_CYCLE_OFF_WRCH_5         ; // 0x0A18
    volatile uint32_t HDMA_XFERSIZE_OFF_WRCH_5      ; // 0x0A1C
    volatile uint32_t HDMA_SAR_LOW_OFF_WRCH_5       ; // 0x0A20
    volatile uint32_t HDMA_SAR_HIGH_OFF_WRCH_5      ; // 0x0A24
    volatile uint32_t HDMA_DAR_LOW_OFF_WRCH_5       ; // 0x0A28
    volatile uint32_t HDMA_DAR_HIGH_OFF_WRCH_5      ; // 0x0A2C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_WRCH_5  ; // 0x0A30
    volatile uint32_t HDMA_CONTROL1_OFF_WRCH_5      ; // 0x0A34
    volatile uint32_t HDMA_FUNC_NUM_OFF_WRCH_5      ; // 0x0A38
    volatile uint32_t HDMA_QOS_OFF_WRCH_5           ; // 0x0A3C
    volatile uint32_t RESERVED31[16]; // 0x0A40 - 0x0A7F
    volatile uint32_t HDMA_STATUS_OFF_WRCH_5        ; // 0x0A80
    volatile uint32_t HDMA_INT_STATUS_OFF_WRCH_5    ; // 0x0A84
    volatile uint32_t HDMA_INT_SETUP_OFF_WRCH_5     ; // 0x0A88
    volatile uint32_t HDMA_INT_CLEAR_OFF_WRCH_5     ; // 0x0A8C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_WRCH_5  ; // 0x0A90
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_WRCH_5 ; // 0x0A94
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_WRCH_5; // 0x0A98
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_5; // 0x0A9C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_WRCH_5 ; // 0x0AA0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_WRCH_5; // 0x0AA4
    volatile uint32_t HDMA_MSI_MSGD_OFF_WRCH_5      ; // 0x0AA8
    volatile uint32_t RESERVED32[21]; // 0x0AAC - 0x0AFF
    volatile uint32_t HDMA_EN_OFF_RDCH_5            ; // 0x0B00
    volatile uint32_t HDMA_DOORBELL_OFF_RDCH_5      ; // 0x0B04
    volatile uint32_t HDMA_ELEM_PF_OFF_RDCH_5       ; // 0x0B08
    volatile uint32_t RESERVED33[1]; // 0x0B0C - 0x0B0F
    volatile uint32_t HDMA_LLP_LOW_OFF_RDCH_5       ; // 0x0B10
    volatile uint32_t HDMA_LLP_HIGH_OFF_RDCH_5      ; // 0x0B14
    volatile uint32_t HDMA_CYCLE_OFF_RDCH_5         ; // 0x0B18
    volatile uint32_t HDMA_XFERSIZE_OFF_RDCH_5      ; // 0x0B1C
    volatile uint32_t HDMA_SAR_LOW_OFF_RDCH_5       ; // 0x0B20
    volatile uint32_t HDMA_SAR_HIGH_OFF_RDCH_5      ; // 0x0B24
    volatile uint32_t HDMA_DAR_LOW_OFF_RDCH_5       ; // 0x0B28
    volatile uint32_t HDMA_DAR_HIGH_OFF_RDCH_5      ; // 0x0B2C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_RDCH_5  ; // 0x0B30
    volatile uint32_t HDMA_CONTROL1_OFF_RDCH_5      ; // 0x0B34
    volatile uint32_t HDMA_FUNC_NUM_OFF_RDCH_5      ; // 0x0B38
    volatile uint32_t HDMA_QOS_OFF_RDCH_5           ; // 0x0B3C
    volatile uint32_t RESERVED34[16]; // 0x0B40 - 0x0B7F
    volatile uint32_t HDMA_STATUS_OFF_RDCH_5        ; // 0x0B80
    volatile uint32_t HDMA_INT_STATUS_OFF_RDCH_5    ; // 0x0B84
    volatile uint32_t HDMA_INT_SETUP_OFF_RDCH_5     ; // 0x0B88
    volatile uint32_t HDMA_INT_CLEAR_OFF_RDCH_5     ; // 0x0B8C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_RDCH_5  ; // 0x0B90
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_RDCH_5 ; // 0x0B94
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_RDCH_5; // 0x0B98
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_5; // 0x0B9C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_RDCH_5 ; // 0x0BA0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_RDCH_5; // 0x0BA4
    volatile uint32_t HDMA_MSI_MSGD_OFF_RDCH_5      ; // 0x0BA8
    volatile uint32_t RESERVED35[21]; // 0x0BAC - 0x0BFF
    volatile uint32_t HDMA_EN_OFF_WRCH_6            ; // 0x0C00
    volatile uint32_t HDMA_DOORBELL_OFF_WRCH_6      ; // 0x0C04
    volatile uint32_t HDMA_ELEM_PF_OFF_WRCH_6       ; // 0x0C08
    volatile uint32_t RESERVED36[1]; // 0x0C0C - 0x0C0F
    volatile uint32_t HDMA_LLP_LOW_OFF_WRCH_6       ; // 0x0C10
    volatile uint32_t HDMA_LLP_HIGH_OFF_WRCH_6      ; // 0x0C14
    volatile uint32_t HDMA_CYCLE_OFF_WRCH_6         ; // 0x0C18
    volatile uint32_t HDMA_XFERSIZE_OFF_WRCH_6      ; // 0x0C1C
    volatile uint32_t HDMA_SAR_LOW_OFF_WRCH_6       ; // 0x0C20
    volatile uint32_t HDMA_SAR_HIGH_OFF_WRCH_6      ; // 0x0C24
    volatile uint32_t HDMA_DAR_LOW_OFF_WRCH_6       ; // 0x0C28
    volatile uint32_t HDMA_DAR_HIGH_OFF_WRCH_6      ; // 0x0C2C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_WRCH_6  ; // 0x0C30
    volatile uint32_t HDMA_CONTROL1_OFF_WRCH_6      ; // 0x0C34
    volatile uint32_t HDMA_FUNC_NUM_OFF_WRCH_6      ; // 0x0C38
    volatile uint32_t HDMA_QOS_OFF_WRCH_6           ; // 0x0C3C
    volatile uint32_t RESERVED37[16]; // 0x0C40 - 0x0C7F
    volatile uint32_t HDMA_STATUS_OFF_WRCH_6        ; // 0x0C80
    volatile uint32_t HDMA_INT_STATUS_OFF_WRCH_6    ; // 0x0C84
    volatile uint32_t HDMA_INT_SETUP_OFF_WRCH_6     ; // 0x0C88
    volatile uint32_t HDMA_INT_CLEAR_OFF_WRCH_6     ; // 0x0C8C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_WRCH_6  ; // 0x0C90
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_WRCH_6 ; // 0x0C94
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_WRCH_6; // 0x0C98
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_6; // 0x0C9C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_WRCH_6 ; // 0x0CA0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_WRCH_6; // 0x0CA4
    volatile uint32_t HDMA_MSI_MSGD_OFF_WRCH_6      ; // 0x0CA8
    volatile uint32_t RESERVED38[21]; // 0x0CAC - 0x0CFF
    volatile uint32_t HDMA_EN_OFF_RDCH_6            ; // 0x0D00
    volatile uint32_t HDMA_DOORBELL_OFF_RDCH_6      ; // 0x0D04
    volatile uint32_t HDMA_ELEM_PF_OFF_RDCH_6       ; // 0x0D08
    volatile uint32_t RESERVED39[1]; // 0x0D0C - 0x0D0F
    volatile uint32_t HDMA_LLP_LOW_OFF_RDCH_6       ; // 0x0D10
    volatile uint32_t HDMA_LLP_HIGH_OFF_RDCH_6      ; // 0x0D14
    volatile uint32_t HDMA_CYCLE_OFF_RDCH_6         ; // 0x0D18
    volatile uint32_t HDMA_XFERSIZE_OFF_RDCH_6      ; // 0x0D1C
    volatile uint32_t HDMA_SAR_LOW_OFF_RDCH_6       ; // 0x0D20
    volatile uint32_t HDMA_SAR_HIGH_OFF_RDCH_6      ; // 0x0D24
    volatile uint32_t HDMA_DAR_LOW_OFF_RDCH_6       ; // 0x0D28
    volatile uint32_t HDMA_DAR_HIGH_OFF_RDCH_6      ; // 0x0D2C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_RDCH_6  ; // 0x0D30
    volatile uint32_t HDMA_CONTROL1_OFF_RDCH_6      ; // 0x0D34
    volatile uint32_t HDMA_FUNC_NUM_OFF_RDCH_6      ; // 0x0D38
    volatile uint32_t HDMA_QOS_OFF_RDCH_6           ; // 0x0D3C
    volatile uint32_t RESERVED40[16]; // 0x0D40 - 0x0D7F
    volatile uint32_t HDMA_STATUS_OFF_RDCH_6        ; // 0x0D80
    volatile uint32_t HDMA_INT_STATUS_OFF_RDCH_6    ; // 0x0D84
    volatile uint32_t HDMA_INT_SETUP_OFF_RDCH_6     ; // 0x0D88
    volatile uint32_t HDMA_INT_CLEAR_OFF_RDCH_6     ; // 0x0D8C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_RDCH_6  ; // 0x0D90
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_RDCH_6 ; // 0x0D94
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_RDCH_6; // 0x0D98
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_6; // 0x0D9C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_RDCH_6 ; // 0x0DA0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_RDCH_6; // 0x0DA4
    volatile uint32_t HDMA_MSI_MSGD_OFF_RDCH_6      ; // 0x0DA8
    volatile uint32_t RESERVED41[21]; // 0x0DAC - 0x0DFF
    volatile uint32_t HDMA_EN_OFF_WRCH_7            ; // 0x0E00
    volatile uint32_t HDMA_DOORBELL_OFF_WRCH_7      ; // 0x0E04
    volatile uint32_t HDMA_ELEM_PF_OFF_WRCH_7       ; // 0x0E08
    volatile uint32_t RESERVED42[1]; // 0x0E0C - 0x0E0F
    volatile uint32_t HDMA_LLP_LOW_OFF_WRCH_7       ; // 0x0E10
    volatile uint32_t HDMA_LLP_HIGH_OFF_WRCH_7      ; // 0x0E14
    volatile uint32_t HDMA_CYCLE_OFF_WRCH_7         ; // 0x0E18
    volatile uint32_t HDMA_XFERSIZE_OFF_WRCH_7      ; // 0x0E1C
    volatile uint32_t HDMA_SAR_LOW_OFF_WRCH_7       ; // 0x0E20
    volatile uint32_t HDMA_SAR_HIGH_OFF_WRCH_7      ; // 0x0E24
    volatile uint32_t HDMA_DAR_LOW_OFF_WRCH_7       ; // 0x0E28
    volatile uint32_t HDMA_DAR_HIGH_OFF_WRCH_7      ; // 0x0E2C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_WRCH_7  ; // 0x0E30
    volatile uint32_t HDMA_CONTROL1_OFF_WRCH_7      ; // 0x0E34
    volatile uint32_t HDMA_FUNC_NUM_OFF_WRCH_7      ; // 0x0E38
    volatile uint32_t HDMA_QOS_OFF_WRCH_7           ; // 0x0E3C
    volatile uint32_t RESERVED43[16]; // 0x0E40 - 0x0E7F
    volatile uint32_t HDMA_STATUS_OFF_WRCH_7        ; // 0x0E80
    volatile uint32_t HDMA_INT_STATUS_OFF_WRCH_7    ; // 0x0E84
    volatile uint32_t HDMA_INT_SETUP_OFF_WRCH_7     ; // 0x0E88
    volatile uint32_t HDMA_INT_CLEAR_OFF_WRCH_7     ; // 0x0E8C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_WRCH_7  ; // 0x0E90
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_WRCH_7 ; // 0x0E94
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_WRCH_7; // 0x0E98
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_7; // 0x0E9C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_WRCH_7 ; // 0x0EA0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_WRCH_7; // 0x0EA4
    volatile uint32_t HDMA_MSI_MSGD_OFF_WRCH_7      ; // 0x0EA8
    volatile uint32_t RESERVED44[21]; // 0x0EAC - 0x0EFF
    volatile uint32_t HDMA_EN_OFF_RDCH_7            ; // 0x0F00
    volatile uint32_t HDMA_DOORBELL_OFF_RDCH_7      ; // 0x0F04
    volatile uint32_t HDMA_ELEM_PF_OFF_RDCH_7       ; // 0x0F08
    volatile uint32_t RESERVED45[1]; // 0x0F0C - 0x0F0F
    volatile uint32_t HDMA_LLP_LOW_OFF_RDCH_7       ; // 0x0F10
    volatile uint32_t HDMA_LLP_HIGH_OFF_RDCH_7      ; // 0x0F14
    volatile uint32_t HDMA_CYCLE_OFF_RDCH_7         ; // 0x0F18
    volatile uint32_t HDMA_XFERSIZE_OFF_RDCH_7      ; // 0x0F1C
    volatile uint32_t HDMA_SAR_LOW_OFF_RDCH_7       ; // 0x0F20
    volatile uint32_t HDMA_SAR_HIGH_OFF_RDCH_7      ; // 0x0F24
    volatile uint32_t HDMA_DAR_LOW_OFF_RDCH_7       ; // 0x0F28
    volatile uint32_t HDMA_DAR_HIGH_OFF_RDCH_7      ; // 0x0F2C
    volatile uint32_t HDMA_WATERMARK_EN_OFF_RDCH_7  ; // 0x0F30
    volatile uint32_t HDMA_CONTROL1_OFF_RDCH_7      ; // 0x0F34
    volatile uint32_t HDMA_FUNC_NUM_OFF_RDCH_7      ; // 0x0F38
    volatile uint32_t HDMA_QOS_OFF_RDCH_7           ; // 0x0F3C
    volatile uint32_t RESERVED46[16]; // 0x0F40 - 0x0F7F
    volatile uint32_t HDMA_STATUS_OFF_RDCH_7        ; // 0x0F80
    volatile uint32_t HDMA_INT_STATUS_OFF_RDCH_7    ; // 0x0F84
    volatile uint32_t HDMA_INT_SETUP_OFF_RDCH_7     ; // 0x0F88
    volatile uint32_t HDMA_INT_CLEAR_OFF_RDCH_7     ; // 0x0F8C
    volatile uint32_t HDMA_MSI_STOP_LOW_OFF_RDCH_7  ; // 0x0F90
    volatile uint32_t HDMA_MSI_STOP_HIGH_OFF_RDCH_7 ; // 0x0F94
    volatile uint32_t HDMA_MSI_WATERMARK_LOW_OFF_RDCH_7; // 0x0F98
    volatile uint32_t HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_7; // 0x0F9C
    volatile uint32_t HDMA_MSI_ABORT_LOW_OFF_RDCH_7 ; // 0x0FA0
    volatile uint32_t HDMA_MSI_ABORT_HIGH_OFF_RDCH_7; // 0x0FA4
    volatile uint32_t HDMA_MSI_MSGD_OFF_RDCH_7      ; // 0x0FA8
} reg_usp_pf0_hdma_cap_t;

/* DWC_PCIE_USP_PF0_ATU_CAP 寄存器块 */
typedef struct
{
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_0; // 0x0000
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_0; // 0x0004
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_0; // 0x0008
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_0; // 0x000C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_0; // 0x0010
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_0; // 0x0014
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_0; // 0x0018
    volatile uint32_t RESERVED0[1]; // 0x001C - 0x001F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_0; // 0x0020
    volatile uint32_t RESERVED1[55]; // 0x0024 - 0x00FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_0; // 0x0100
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_0; // 0x0104
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_0; // 0x0108
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_0; // 0x010C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_0 ; // 0x0110
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_0; // 0x0114
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_0; // 0x0118
    volatile uint32_t RESERVED2[1]; // 0x011C - 0x011F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_0; // 0x0120
    volatile uint32_t RESERVED3[55]; // 0x0124 - 0x01FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_1; // 0x0200
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_1; // 0x0204
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_1; // 0x0208
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_1; // 0x020C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_1; // 0x0210
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_1; // 0x0214
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_1; // 0x0218
    volatile uint32_t RESERVED4[1]; // 0x021C - 0x021F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_1; // 0x0220
    volatile uint32_t RESERVED5[55]; // 0x0224 - 0x02FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_1; // 0x0300
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_1; // 0x0304
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_1; // 0x0308
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_1; // 0x030C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_1 ; // 0x0310
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_1; // 0x0314
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_1; // 0x0318
    volatile uint32_t RESERVED6[1]; // 0x031C - 0x031F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_1; // 0x0320
    volatile uint32_t RESERVED7[55]; // 0x0324 - 0x03FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_2; // 0x0400
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_2; // 0x0404
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_2; // 0x0408
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_2; // 0x040C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_2; // 0x0410
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_2; // 0x0414
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_2; // 0x0418
    volatile uint32_t RESERVED8[1]; // 0x041C - 0x041F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_2; // 0x0420
    volatile uint32_t RESERVED9[55]; // 0x0424 - 0x04FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_2; // 0x0500
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_2; // 0x0504
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_2; // 0x0508
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_2; // 0x050C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_2 ; // 0x0510
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_2; // 0x0514
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_2; // 0x0518
    volatile uint32_t RESERVED10[1]; // 0x051C - 0x051F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_2; // 0x0520
    volatile uint32_t RESERVED11[55]; // 0x0524 - 0x05FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_3; // 0x0600
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_3; // 0x0604
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_3; // 0x0608
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_3; // 0x060C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_3; // 0x0610
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_3; // 0x0614
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_3; // 0x0618
    volatile uint32_t RESERVED12[1]; // 0x061C - 0x061F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_3; // 0x0620
    volatile uint32_t RESERVED13[55]; // 0x0624 - 0x06FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_3; // 0x0700
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_3; // 0x0704
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_3; // 0x0708
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_3; // 0x070C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_3 ; // 0x0710
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_3; // 0x0714
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_3; // 0x0718
    volatile uint32_t RESERVED14[1]; // 0x071C - 0x071F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_3; // 0x0720
    volatile uint32_t RESERVED15[55]; // 0x0724 - 0x07FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_4; // 0x0800
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_4; // 0x0804
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_4; // 0x0808
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_4; // 0x080C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_4; // 0x0810
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_4; // 0x0814
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_4; // 0x0818
    volatile uint32_t RESERVED16[1]; // 0x081C - 0x081F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_4; // 0x0820
    volatile uint32_t RESERVED17[55]; // 0x0824 - 0x08FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_4; // 0x0900
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_4; // 0x0904
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_4; // 0x0908
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_4; // 0x090C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_4 ; // 0x0910
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_4; // 0x0914
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_4; // 0x0918
    volatile uint32_t RESERVED18[1]; // 0x091C - 0x091F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_4; // 0x0920
    volatile uint32_t RESERVED19[55]; // 0x0924 - 0x09FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_5; // 0x0A00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_5; // 0x0A04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_5; // 0x0A08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_5; // 0x0A0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_5; // 0x0A10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_5; // 0x0A14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_5; // 0x0A18
    volatile uint32_t RESERVED20[1]; // 0x0A1C - 0x0A1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_5; // 0x0A20
    volatile uint32_t RESERVED21[55]; // 0x0A24 - 0x0AFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_5; // 0x0B00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_5; // 0x0B04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_5; // 0x0B08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_5; // 0x0B0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_5 ; // 0x0B10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_5; // 0x0B14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_5; // 0x0B18
    volatile uint32_t RESERVED22[1]; // 0x0B1C - 0x0B1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_5; // 0x0B20
    volatile uint32_t RESERVED23[55]; // 0x0B24 - 0x0BFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_6; // 0x0C00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_6; // 0x0C04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_6; // 0x0C08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_6; // 0x0C0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_6; // 0x0C10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_6; // 0x0C14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_6; // 0x0C18
    volatile uint32_t RESERVED24[1]; // 0x0C1C - 0x0C1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_6; // 0x0C20
    volatile uint32_t RESERVED25[55]; // 0x0C24 - 0x0CFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_6; // 0x0D00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_6; // 0x0D04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_6; // 0x0D08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_6; // 0x0D0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_6 ; // 0x0D10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_6; // 0x0D14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_6; // 0x0D18
    volatile uint32_t RESERVED26[1]; // 0x0D1C - 0x0D1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_6; // 0x0D20
    volatile uint32_t RESERVED27[55]; // 0x0D24 - 0x0DFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_7; // 0x0E00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_7; // 0x0E04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_7; // 0x0E08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_7; // 0x0E0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_7; // 0x0E10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_7; // 0x0E14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_7; // 0x0E18
    volatile uint32_t RESERVED28[1]; // 0x0E1C - 0x0E1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_7; // 0x0E20
    volatile uint32_t RESERVED29[55]; // 0x0E24 - 0x0EFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_7; // 0x0F00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_7; // 0x0F04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_7; // 0x0F08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_7; // 0x0F0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_7 ; // 0x0F10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_7; // 0x0F14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_7; // 0x0F18
    volatile uint32_t RESERVED30[1]; // 0x0F1C - 0x0F1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_7; // 0x0F20
    volatile uint32_t RESERVED31[55]; // 0x0F24 - 0x0FFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_8; // 0x1000
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_8; // 0x1004
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_8; // 0x1008
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_8; // 0x100C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_8; // 0x1010
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_8; // 0x1014
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_8; // 0x1018
    volatile uint32_t RESERVED32[1]; // 0x101C - 0x101F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_8; // 0x1020
    volatile uint32_t RESERVED33[55]; // 0x1024 - 0x10FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_8; // 0x1100
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_8; // 0x1104
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_8; // 0x1108
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_8; // 0x110C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_8 ; // 0x1110
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_8; // 0x1114
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_8; // 0x1118
    volatile uint32_t RESERVED34[1]; // 0x111C - 0x111F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_8; // 0x1120
    volatile uint32_t RESERVED35[55]; // 0x1124 - 0x11FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_9; // 0x1200
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_9; // 0x1204
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_9; // 0x1208
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_9; // 0x120C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_9; // 0x1210
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_9; // 0x1214
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_9; // 0x1218
    volatile uint32_t RESERVED36[1]; // 0x121C - 0x121F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_9; // 0x1220
    volatile uint32_t RESERVED37[55]; // 0x1224 - 0x12FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_9; // 0x1300
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_9; // 0x1304
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_9; // 0x1308
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_9; // 0x130C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_9 ; // 0x1310
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_9; // 0x1314
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_9; // 0x1318
    volatile uint32_t RESERVED38[1]; // 0x131C - 0x131F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_9; // 0x1320
    volatile uint32_t RESERVED39[55]; // 0x1324 - 0x13FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_10; // 0x1400
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_10; // 0x1404
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_10; // 0x1408
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_10; // 0x140C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_10; // 0x1410
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_10; // 0x1414
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_10; // 0x1418
    volatile uint32_t RESERVED40[1]; // 0x141C - 0x141F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_10; // 0x1420
    volatile uint32_t RESERVED41[55]; // 0x1424 - 0x14FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_10; // 0x1500
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_10; // 0x1504
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_10; // 0x1508
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_10; // 0x150C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_10; // 0x1510
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_10; // 0x1514
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_10; // 0x1518
    volatile uint32_t RESERVED42[1]; // 0x151C - 0x151F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_10; // 0x1520
    volatile uint32_t RESERVED43[55]; // 0x1524 - 0x15FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_11; // 0x1600
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_11; // 0x1604
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_11; // 0x1608
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_11; // 0x160C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_11; // 0x1610
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_11; // 0x1614
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_11; // 0x1618
    volatile uint32_t RESERVED44[1]; // 0x161C - 0x161F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_11; // 0x1620
    volatile uint32_t RESERVED45[55]; // 0x1624 - 0x16FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_11; // 0x1700
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_11; // 0x1704
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_11; // 0x1708
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_11; // 0x170C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_11; // 0x1710
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_11; // 0x1714
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_11; // 0x1718
    volatile uint32_t RESERVED46[1]; // 0x171C - 0x171F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_11; // 0x1720
    volatile uint32_t RESERVED47[55]; // 0x1724 - 0x17FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_12; // 0x1800
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_12; // 0x1804
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_12; // 0x1808
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_12; // 0x180C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_12; // 0x1810
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_12; // 0x1814
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_12; // 0x1818
    volatile uint32_t RESERVED48[1]; // 0x181C - 0x181F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_12; // 0x1820
    volatile uint32_t RESERVED49[55]; // 0x1824 - 0x18FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_12; // 0x1900
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_12; // 0x1904
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_12; // 0x1908
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_12; // 0x190C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_12; // 0x1910
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_12; // 0x1914
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_12; // 0x1918
    volatile uint32_t RESERVED50[1]; // 0x191C - 0x191F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_12; // 0x1920
    volatile uint32_t RESERVED51[55]; // 0x1924 - 0x19FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_13; // 0x1A00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_13; // 0x1A04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_13; // 0x1A08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_13; // 0x1A0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_13; // 0x1A10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_13; // 0x1A14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_13; // 0x1A18
    volatile uint32_t RESERVED52[1]; // 0x1A1C - 0x1A1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_13; // 0x1A20
    volatile uint32_t RESERVED53[55]; // 0x1A24 - 0x1AFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_13; // 0x1B00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_13; // 0x1B04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_13; // 0x1B08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_13; // 0x1B0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_13; // 0x1B10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_13; // 0x1B14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_13; // 0x1B18
    volatile uint32_t RESERVED54[1]; // 0x1B1C - 0x1B1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_13; // 0x1B20
    volatile uint32_t RESERVED55[55]; // 0x1B24 - 0x1BFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_14; // 0x1C00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_14; // 0x1C04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_14; // 0x1C08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_14; // 0x1C0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_14; // 0x1C10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_14; // 0x1C14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_14; // 0x1C18
    volatile uint32_t RESERVED56[1]; // 0x1C1C - 0x1C1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_14; // 0x1C20
    volatile uint32_t RESERVED57[55]; // 0x1C24 - 0x1CFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_14; // 0x1D00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_14; // 0x1D04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_14; // 0x1D08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_14; // 0x1D0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_14; // 0x1D10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_14; // 0x1D14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_14; // 0x1D18
    volatile uint32_t RESERVED58[1]; // 0x1D1C - 0x1D1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_14; // 0x1D20
    volatile uint32_t RESERVED59[55]; // 0x1D24 - 0x1DFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_15; // 0x1E00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_15; // 0x1E04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_15; // 0x1E08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_15; // 0x1E0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_15; // 0x1E10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_15; // 0x1E14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_15; // 0x1E18
    volatile uint32_t RESERVED60[1]; // 0x1E1C - 0x1E1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_15; // 0x1E20
    volatile uint32_t RESERVED61[55]; // 0x1E24 - 0x1EFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_15; // 0x1F00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_15; // 0x1F04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_15; // 0x1F08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_15; // 0x1F0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_15; // 0x1F10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_15; // 0x1F14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_15; // 0x1F18
    volatile uint32_t RESERVED62[1]; // 0x1F1C - 0x1F1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_15; // 0x1F20
    volatile uint32_t RESERVED63[55]; // 0x1F24 - 0x1FFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_16; // 0x2000
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_16; // 0x2004
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_16; // 0x2008
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_16; // 0x200C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_16; // 0x2010
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_16; // 0x2014
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_16; // 0x2018
    volatile uint32_t RESERVED64[1]; // 0x201C - 0x201F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_16; // 0x2020
    volatile uint32_t RESERVED65[55]; // 0x2024 - 0x20FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_16; // 0x2100
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_16; // 0x2104
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_16; // 0x2108
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_16; // 0x210C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_16; // 0x2110
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_16; // 0x2114
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_16; // 0x2118
    volatile uint32_t RESERVED66[1]; // 0x211C - 0x211F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_16; // 0x2120
    volatile uint32_t RESERVED67[55]; // 0x2124 - 0x21FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_17; // 0x2200
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_17; // 0x2204
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_17; // 0x2208
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_17; // 0x220C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_17; // 0x2210
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_17; // 0x2214
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_17; // 0x2218
    volatile uint32_t RESERVED68[1]; // 0x221C - 0x221F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_17; // 0x2220
    volatile uint32_t RESERVED69[55]; // 0x2224 - 0x22FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_17; // 0x2300
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_17; // 0x2304
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_17; // 0x2308
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_17; // 0x230C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_17; // 0x2310
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_17; // 0x2314
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_17; // 0x2318
    volatile uint32_t RESERVED70[1]; // 0x231C - 0x231F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_17; // 0x2320
    volatile uint32_t RESERVED71[55]; // 0x2324 - 0x23FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_18; // 0x2400
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_18; // 0x2404
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_18; // 0x2408
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_18; // 0x240C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_18; // 0x2410
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_18; // 0x2414
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_18; // 0x2418
    volatile uint32_t RESERVED72[1]; // 0x241C - 0x241F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_18; // 0x2420
    volatile uint32_t RESERVED73[55]; // 0x2424 - 0x24FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_18; // 0x2500
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_18; // 0x2504
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_18; // 0x2508
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_18; // 0x250C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_18; // 0x2510
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_18; // 0x2514
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_18; // 0x2518
    volatile uint32_t RESERVED74[1]; // 0x251C - 0x251F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_18; // 0x2520
    volatile uint32_t RESERVED75[55]; // 0x2524 - 0x25FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_19; // 0x2600
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_19; // 0x2604
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_19; // 0x2608
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_19; // 0x260C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_19; // 0x2610
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_19; // 0x2614
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_19; // 0x2618
    volatile uint32_t RESERVED76[1]; // 0x261C - 0x261F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_19; // 0x2620
    volatile uint32_t RESERVED77[55]; // 0x2624 - 0x26FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_19; // 0x2700
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_19; // 0x2704
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_19; // 0x2708
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_19; // 0x270C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_19; // 0x2710
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_19; // 0x2714
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_19; // 0x2718
    volatile uint32_t RESERVED78[1]; // 0x271C - 0x271F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_19; // 0x2720
    volatile uint32_t RESERVED79[55]; // 0x2724 - 0x27FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_20; // 0x2800
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_20; // 0x2804
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_20; // 0x2808
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_20; // 0x280C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_20; // 0x2810
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_20; // 0x2814
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_20; // 0x2818
    volatile uint32_t RESERVED80[1]; // 0x281C - 0x281F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_20; // 0x2820
    volatile uint32_t RESERVED81[55]; // 0x2824 - 0x28FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_20; // 0x2900
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_20; // 0x2904
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_20; // 0x2908
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_20; // 0x290C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_20; // 0x2910
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_20; // 0x2914
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_20; // 0x2918
    volatile uint32_t RESERVED82[1]; // 0x291C - 0x291F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_20; // 0x2920
    volatile uint32_t RESERVED83[55]; // 0x2924 - 0x29FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_21; // 0x2A00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_21; // 0x2A04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_21; // 0x2A08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_21; // 0x2A0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_21; // 0x2A10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_21; // 0x2A14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_21; // 0x2A18
    volatile uint32_t RESERVED84[1]; // 0x2A1C - 0x2A1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_21; // 0x2A20
    volatile uint32_t RESERVED85[55]; // 0x2A24 - 0x2AFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_21; // 0x2B00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_21; // 0x2B04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_21; // 0x2B08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_21; // 0x2B0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_21; // 0x2B10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_21; // 0x2B14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_21; // 0x2B18
    volatile uint32_t RESERVED86[1]; // 0x2B1C - 0x2B1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_21; // 0x2B20
    volatile uint32_t RESERVED87[55]; // 0x2B24 - 0x2BFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_22; // 0x2C00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_22; // 0x2C04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_22; // 0x2C08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_22; // 0x2C0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_22; // 0x2C10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_22; // 0x2C14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_22; // 0x2C18
    volatile uint32_t RESERVED88[1]; // 0x2C1C - 0x2C1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_22; // 0x2C20
    volatile uint32_t RESERVED89[55]; // 0x2C24 - 0x2CFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_22; // 0x2D00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_22; // 0x2D04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_22; // 0x2D08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_22; // 0x2D0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_22; // 0x2D10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_22; // 0x2D14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_22; // 0x2D18
    volatile uint32_t RESERVED90[1]; // 0x2D1C - 0x2D1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_22; // 0x2D20
    volatile uint32_t RESERVED91[55]; // 0x2D24 - 0x2DFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_23; // 0x2E00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_23; // 0x2E04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_23; // 0x2E08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_23; // 0x2E0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_23; // 0x2E10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_23; // 0x2E14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_23; // 0x2E18
    volatile uint32_t RESERVED92[1]; // 0x2E1C - 0x2E1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_23; // 0x2E20
    volatile uint32_t RESERVED93[55]; // 0x2E24 - 0x2EFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_23; // 0x2F00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_23; // 0x2F04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_23; // 0x2F08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_23; // 0x2F0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_23; // 0x2F10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_23; // 0x2F14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_23; // 0x2F18
    volatile uint32_t RESERVED94[1]; // 0x2F1C - 0x2F1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_23; // 0x2F20
    volatile uint32_t RESERVED95[55]; // 0x2F24 - 0x2FFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_24; // 0x3000
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_24; // 0x3004
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_24; // 0x3008
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_24; // 0x300C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_24; // 0x3010
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_24; // 0x3014
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_24; // 0x3018
    volatile uint32_t RESERVED96[1]; // 0x301C - 0x301F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_24; // 0x3020
    volatile uint32_t RESERVED97[55]; // 0x3024 - 0x30FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_24; // 0x3100
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_24; // 0x3104
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_24; // 0x3108
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_24; // 0x310C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_24; // 0x3110
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_24; // 0x3114
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_24; // 0x3118
    volatile uint32_t RESERVED98[1]; // 0x311C - 0x311F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_24; // 0x3120
    volatile uint32_t RESERVED99[55]; // 0x3124 - 0x31FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_25; // 0x3200
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_25; // 0x3204
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_25; // 0x3208
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_25; // 0x320C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_25; // 0x3210
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_25; // 0x3214
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_25; // 0x3218
    volatile uint32_t RESERVED100[1]; // 0x321C - 0x321F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_25; // 0x3220
    volatile uint32_t RESERVED101[55]; // 0x3224 - 0x32FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_25; // 0x3300
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_25; // 0x3304
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_25; // 0x3308
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_25; // 0x330C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_25; // 0x3310
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_25; // 0x3314
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_25; // 0x3318
    volatile uint32_t RESERVED102[1]; // 0x331C - 0x331F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_25; // 0x3320
    volatile uint32_t RESERVED103[55]; // 0x3324 - 0x33FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_26; // 0x3400
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_26; // 0x3404
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_26; // 0x3408
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_26; // 0x340C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_26; // 0x3410
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_26; // 0x3414
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_26; // 0x3418
    volatile uint32_t RESERVED104[1]; // 0x341C - 0x341F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_26; // 0x3420
    volatile uint32_t RESERVED105[55]; // 0x3424 - 0x34FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_26; // 0x3500
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_26; // 0x3504
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_26; // 0x3508
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_26; // 0x350C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_26; // 0x3510
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_26; // 0x3514
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_26; // 0x3518
    volatile uint32_t RESERVED106[1]; // 0x351C - 0x351F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_26; // 0x3520
    volatile uint32_t RESERVED107[55]; // 0x3524 - 0x35FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_27; // 0x3600
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_27; // 0x3604
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_27; // 0x3608
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_27; // 0x360C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_27; // 0x3610
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_27; // 0x3614
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_27; // 0x3618
    volatile uint32_t RESERVED108[1]; // 0x361C - 0x361F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_27; // 0x3620
    volatile uint32_t RESERVED109[55]; // 0x3624 - 0x36FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_27; // 0x3700
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_27; // 0x3704
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_27; // 0x3708
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_27; // 0x370C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_27; // 0x3710
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_27; // 0x3714
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_27; // 0x3718
    volatile uint32_t RESERVED110[1]; // 0x371C - 0x371F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_27; // 0x3720
    volatile uint32_t RESERVED111[55]; // 0x3724 - 0x37FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_28; // 0x3800
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_28; // 0x3804
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_28; // 0x3808
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_28; // 0x380C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_28; // 0x3810
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_28; // 0x3814
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_28; // 0x3818
    volatile uint32_t RESERVED112[1]; // 0x381C - 0x381F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_28; // 0x3820
    volatile uint32_t RESERVED113[55]; // 0x3824 - 0x38FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_28; // 0x3900
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_28; // 0x3904
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_28; // 0x3908
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_28; // 0x390C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_28; // 0x3910
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_28; // 0x3914
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_28; // 0x3918
    volatile uint32_t RESERVED114[1]; // 0x391C - 0x391F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_28; // 0x3920
    volatile uint32_t RESERVED115[55]; // 0x3924 - 0x39FF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_29; // 0x3A00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_29; // 0x3A04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_29; // 0x3A08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_29; // 0x3A0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_29; // 0x3A10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_29; // 0x3A14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_29; // 0x3A18
    volatile uint32_t RESERVED116[1]; // 0x3A1C - 0x3A1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_29; // 0x3A20
    volatile uint32_t RESERVED117[55]; // 0x3A24 - 0x3AFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_29; // 0x3B00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_29; // 0x3B04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_29; // 0x3B08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_29; // 0x3B0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_29; // 0x3B10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_29; // 0x3B14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_29; // 0x3B18
    volatile uint32_t RESERVED118[1]; // 0x3B1C - 0x3B1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_29; // 0x3B20
    volatile uint32_t RESERVED119[55]; // 0x3B24 - 0x3BFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_30; // 0x3C00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_30; // 0x3C04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_30; // 0x3C08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_30; // 0x3C0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_30; // 0x3C10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_30; // 0x3C14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_30; // 0x3C18
    volatile uint32_t RESERVED120[1]; // 0x3C1C - 0x3C1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_30; // 0x3C20
    volatile uint32_t RESERVED121[55]; // 0x3C24 - 0x3CFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_30; // 0x3D00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_30; // 0x3D04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_30; // 0x3D08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_30; // 0x3D0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_30; // 0x3D10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_30; // 0x3D14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_30; // 0x3D18
    volatile uint32_t RESERVED122[1]; // 0x3D1C - 0x3D1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_30; // 0x3D20
    volatile uint32_t RESERVED123[55]; // 0x3D24 - 0x3DFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_OUTBOUND_31; // 0x3E00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_OUTBOUND_31; // 0x3E04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_OUTBOUND_31; // 0x3E08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_31; // 0x3E0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_OUTBOUND_31; // 0x3E10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_31; // 0x3E14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_31; // 0x3E18
    volatile uint32_t RESERVED124[1]; // 0x3E1C - 0x3E1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_31; // 0x3E20
    volatile uint32_t RESERVED125[55]; // 0x3E24 - 0x3EFF
    volatile uint32_t IATU_REGION_CTRL_1_OFF_INBOUND_31; // 0x3F00
    volatile uint32_t IATU_REGION_CTRL_2_OFF_INBOUND_31; // 0x3F04
    volatile uint32_t IATU_LWR_BASE_ADDR_OFF_INBOUND_31; // 0x3F08
    volatile uint32_t IATU_UPPER_BASE_ADDR_OFF_INBOUND_31; // 0x3F0C
    volatile uint32_t IATU_LIMIT_ADDR_OFF_INBOUND_31; // 0x3F10
    volatile uint32_t IATU_LWR_TARGET_ADDR_OFF_INBOUND_31; // 0x3F14
    volatile uint32_t IATU_UPPER_TARGET_ADDR_OFF_INBOUND_31; // 0x3F18
    volatile uint32_t RESERVED126[1]; // 0x3F1C - 0x3F1F
    volatile uint32_t IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_31; // 0x3F20
} reg_usp_pf0_atu_cap_t;

/* DWC_PCIE_USP_PF0_PORT_LOGIC 寄存器块 */
typedef struct
{
    volatile uint32_t ACK_LATENCY_TIMER_OFF         ; // 0x0000
    volatile uint32_t VENDOR_SPEC_DLLP_OFF          ; // 0x0004
    volatile uint32_t PORT_FORCE_OFF                ; // 0x0008
    volatile uint32_t ACK_F_ASPM_CTRL_OFF           ; // 0x000C
    volatile uint32_t PORT_LINK_CTRL_OFF            ; // 0x0010
    volatile uint32_t LANE_SKEW_OFF                 ; // 0x0014
    volatile uint32_t TIMER_CTRL_MAX_FUNC_NUM_OFF   ; // 0x0018
    volatile uint32_t SYMBOL_TIMER_FILTER_1_OFF     ; // 0x001C
    volatile uint32_t FILTER_MASK_2_OFF             ; // 0x0020
    volatile uint32_t RESERVED0[1]; // 0x0024 - 0x0027
    volatile uint32_t PL_DEBUG0_OFF                 ; // 0x0028
    volatile uint32_t PL_DEBUG1_OFF                 ; // 0x002C
    volatile uint32_t TX_P_FC_CREDIT_STATUS_OFF     ; // 0x0030
    volatile uint32_t TX_NP_FC_CREDIT_STATUS_OFF    ; // 0x0034
    volatile uint32_t TX_CPL_FC_CREDIT_STATUS_OFF   ; // 0x0038
    volatile uint32_t QUEUE_STATUS_OFF              ; // 0x003C
    volatile uint32_t VC_TX_ARBI_1_OFF              ; // 0x0040
    volatile uint32_t VC_TX_ARBI_2_OFF              ; // 0x0044
    volatile uint32_t VC0_P_RX_Q_CTRL_OFF           ; // 0x0048
    volatile uint32_t VC0_NP_RX_Q_CTRL_OFF          ; // 0x004C
    volatile uint32_t VC0_CPL_RX_Q_CTRL_OFF         ; // 0x0050
    volatile uint32_t RESERVED1[46]; // 0x0054 - 0x010B
    volatile uint32_t GEN2_CTRL_OFF                 ; // 0x010C
    volatile uint32_t PHY_STATUS_OFF                ; // 0x0110
    volatile uint32_t PHY_CONTROL_OFF               ; // 0x0114
    volatile uint32_t RESERVED2[1]; // 0x0118 - 0x011B
    volatile uint32_t TRGT_MAP_CTRL_OFF             ; // 0x011C
    volatile uint32_t RESERVED3[27]; // 0x0120 - 0x018B
    volatile uint32_t CLOCK_GATING_CTRL_OFF         ; // 0x018C
    volatile uint32_t RESERVED4[9]; // 0x0190 - 0x01B3
    volatile uint32_t ORDER_RULE_CTRL_OFF           ; // 0x01B4
    volatile uint32_t PIPE_LOOPBACK_CONTROL_OFF     ; // 0x01B8
    volatile uint32_t MISC_CONTROL_1_OFF            ; // 0x01BC
    volatile uint32_t MULTI_LANE_CONTROL_OFF        ; // 0x01C0
    volatile uint32_t PHY_INTEROP_CTRL_OFF          ; // 0x01C4
    volatile uint32_t TRGT_CPL_LUT_DELETE_ENTRY_OFF ; // 0x01C8
    volatile uint32_t LINK_FLUSH_CONTROL_OFF        ; // 0x01CC
    volatile uint32_t AMBA_ERROR_RESPONSE_DEFAULT_OFF; // 0x01D0
    volatile uint32_t AMBA_LINK_TIMEOUT_OFF         ; // 0x01D4
    volatile uint32_t AMBA_ORDERING_CTRL_OFF        ; // 0x01D8
    volatile uint32_t RESERVED5[1]; // 0x01DC - 0x01DF
    volatile uint32_t COHERENCY_CONTROL_1_OFF       ; // 0x01E0
    volatile uint32_t COHERENCY_CONTROL_2_OFF       ; // 0x01E4
    volatile uint32_t COHERENCY_CONTROL_3_OFF       ; // 0x01E8
    volatile uint32_t RESERVED6[1]; // 0x01EC - 0x01EF
    volatile uint32_t AXI_MSTR_MSG_ADDR_LOW_OFF     ; // 0x01F0
    volatile uint32_t AXI_MSTR_MSG_ADDR_HIGH_OFF    ; // 0x01F4
    volatile uint32_t PCIE_VERSION_NUMBER_OFF       ; // 0x01F8
    volatile uint32_t PCIE_VERSION_TYPE_OFF         ; // 0x01FC
    volatile uint32_t RESERVED7[132]; // 0x0200 - 0x040F
    volatile uint32_t PL_APP_BUS_DEV_NUM_STATUS_OFF ; // 0x0410
    volatile uint32_t RESERVED8[2]; // 0x0414 - 0x041B
    volatile uint32_t PCIPM_TRAFFIC_CTRL_OFF        ; // 0x041C
    volatile uint32_t RESERVED9[4]; // 0x0420 - 0x042F
    volatile uint32_t PL_LTR_LATENCY_OFF            ; // 0x0430
    volatile uint32_t RESERVED10[3]; // 0x0434 - 0x043F
    volatile uint32_t AUX_CLK_FREQ_OFF              ; // 0x0440
    volatile uint32_t L1_SUBSTATES_OFF              ; // 0x0444
    volatile uint32_t POWERDOWN_CTRL_STATUS_OFF     ; // 0x0448
    volatile uint32_t PHY_INTEROP_CTRL_2_OFF        ; // 0x044C
    volatile uint32_t RESERVED11[16]; // 0x0450 - 0x048F
    volatile uint32_t PIPE_RELATED_OFF              ; // 0x0490
    volatile uint32_t RESERVED12[58]; // 0x0494 - 0x057B
    volatile uint32_t DBI_FUNCTION_BANK_CTRL_REG_OFF; // 0x057C
    volatile uint32_t UTILITY_OFF                   ; // 0x0580
    volatile uint32_t RESERVED13[1]; // 0x0584 - 0x0587
    volatile uint32_t PM_UTILITY_OFF                ; // 0x0588
} reg_usp_pf0_port_logic_t;

/* 顶层寄存器结构体 */
typedef struct
{
    reg_usp_pf0_type0_hdr_t usp_pf0_type0_hdr; // 0x0000 - 0x003F
    reg_usp_pf0_pm_cap_t usp_pf0_pm_cap; // 0x0040 - 0x0047
    volatile uint32_t BLOCK_RESERVED0[6]; // 0x0048 - 0x005F
    reg_usp_pf0_usb_data_t usp_pf0_usb_data; // 0x0060 - 0x0063
    volatile uint32_t BLOCK_RESERVED1[3]; // 0x0064 - 0x006F
    reg_usp_pf0_msi_cap_t usp_pf0_msi_cap; // 0x0070 - 0x0087
    volatile uint32_t BLOCK_RESERVED2[2]; // 0x0088 - 0x008F
    reg_usp_pf0_pcie_cap_t usp_pf0_pcie_cap; // 0x0090 - 0x00C3
    volatile uint32_t BLOCK_RESERVED3[15]; // 0x00C4 - 0x00FF
    reg_usp_pf0_aer_cap_t usp_pf0_aer_cap; // 0x0100 - 0x0147
    reg_usp_pf0_ltr_cap_t usp_pf0_ltr_cap; // 0x0148 - 0x014F
    reg_usp_pf0_l1sub_cap_t usp_pf0_l1sub_cap; // 0x0150 - 0x015F
    reg_usp_pf0_ras_des_cap_t usp_pf0_ras_des_cap; // 0x0160 - 0x0227
    volatile uint32_t BLOCK_RESERVED4[14]; // 0x0228 - 0x025F
    reg_usp_pf0_vsecdma_cap_t usp_pf0_vsecdma_cap; // 0x0260 - 0x0277
    reg_usp_pf0_resbar_cap_t usp_pf0_resbar_cap; // 0x0278 - 0x028B
    volatile uint32_t BLOCK_RESERVED5[11]; // 0x028C - 0x02B7
    reg_usp_pf0_vf_resbar_cap_t usp_pf0_vf_resbar_cap; // 0x02B8 - 0x02C3
    volatile uint32_t BLOCK_RESERVED6[271]; // 0x02C4 - 0x06FF
    reg_usp_pf0_port_logic_t usp_pf0_port_logic; // 0x0700 - 0x0C8B
    volatile uint32_t BLOCK_RESERVED7[15581]; // 0x0C8C - 0xFFFF
    reg_usp_pf1_type0_hdr_t usp_pf1_type0_hdr; // 0x10000 - 0x1003F
    reg_usp_pf1_pm_cap_t usp_pf1_pm_cap; // 0x10040 - 0x10047
    volatile uint32_t BLOCK_RESERVED8[6]; // 0x10048 - 0x1005F
    reg_usp_pf1_usb_data_t usp_pf1_usb_data; // 0x10060 - 0x10063
    volatile uint32_t BLOCK_RESERVED9[3]; // 0x10064 - 0x1006F
    reg_usp_pf1_msi_cap_t usp_pf1_msi_cap; // 0x10070 - 0x10087
    volatile uint32_t BLOCK_RESERVED10[2]; // 0x10088 - 0x1008F
    reg_usp_pf1_pcie_cap_t usp_pf1_pcie_cap; // 0x10090 - 0x100C3
    volatile uint32_t BLOCK_RESERVED11[15]; // 0x100C4 - 0x100FF
    reg_usp_pf1_aer_cap_t usp_pf1_aer_cap; // 0x10100 - 0x10147
    volatile uint32_t BLOCK_RESERVED12[6]; // 0x10148 - 0x1015F
    reg_usp_pf1_ras_des_cap_t usp_pf1_ras_des_cap; // 0x10160 - 0x10227
    volatile uint32_t BLOCK_RESERVED13[14]; // 0x10228 - 0x1025F
    reg_usp_pf1_vsecdma_cap_t usp_pf1_vsecdma_cap; // 0x10260 - 0x10277
    reg_usp_pf1_resbar_cap_t usp_pf1_resbar_cap; // 0x10278 - 0x1028B
    volatile uint32_t BLOCK_RESERVED14[11]; // 0x1028C - 0x102B7
    reg_usp_pf1_vf_resbar_cap_t usp_pf1_vf_resbar_cap; // 0x102B8 - 0x102C3
    volatile uint32_t BLOCK_RESERVED15[16207]; // 0x102C4 - 0x1FFFF
    reg_usp_pf2_type0_hdr_t usp_pf2_type0_hdr; // 0x20000 - 0x2003F
    reg_usp_pf2_pm_cap_t usp_pf2_pm_cap; // 0x20040 - 0x20047
    volatile uint32_t BLOCK_RESERVED16[6]; // 0x20048 - 0x2005F
    reg_usp_pf2_usb_data_t usp_pf2_usb_data; // 0x20060 - 0x20063
    volatile uint32_t BLOCK_RESERVED17[3]; // 0x20064 - 0x2006F
    reg_usp_pf2_msi_cap_t usp_pf2_msi_cap; // 0x20070 - 0x20087
    volatile uint32_t BLOCK_RESERVED18[2]; // 0x20088 - 0x2008F
    reg_usp_pf2_pcie_cap_t usp_pf2_pcie_cap; // 0x20090 - 0x200C3
    volatile uint32_t BLOCK_RESERVED19[15]; // 0x200C4 - 0x200FF
    reg_usp_pf2_aer_cap_t usp_pf2_aer_cap; // 0x20100 - 0x20147
    volatile uint32_t BLOCK_RESERVED20[6]; // 0x20148 - 0x2015F
    reg_usp_pf2_ras_des_cap_t usp_pf2_ras_des_cap; // 0x20160 - 0x20227
    volatile uint32_t BLOCK_RESERVED21[14]; // 0x20228 - 0x2025F
    reg_usp_pf2_vsecdma_cap_t usp_pf2_vsecdma_cap; // 0x20260 - 0x20277
    reg_usp_pf2_resbar_cap_t usp_pf2_resbar_cap; // 0x20278 - 0x2028B
    volatile uint32_t BLOCK_RESERVED22[11]; // 0x2028C - 0x202B7
    reg_usp_pf2_vf_resbar_cap_t usp_pf2_vf_resbar_cap; // 0x202B8 - 0x202C3
    volatile uint32_t BLOCK_RESERVED23[16207]; // 0x202C4 - 0x2FFFF
    reg_usp_pf3_type0_hdr_t usp_pf3_type0_hdr; // 0x30000 - 0x3003F
    reg_usp_pf3_pm_cap_t usp_pf3_pm_cap; // 0x30040 - 0x30047
    volatile uint32_t BLOCK_RESERVED24[6]; // 0x30048 - 0x3005F
    reg_usp_pf3_usb_data_t usp_pf3_usb_data; // 0x30060 - 0x30063
    volatile uint32_t BLOCK_RESERVED25[3]; // 0x30064 - 0x3006F
    reg_usp_pf3_msi_cap_t usp_pf3_msi_cap; // 0x30070 - 0x30087
    volatile uint32_t BLOCK_RESERVED26[2]; // 0x30088 - 0x3008F
    reg_usp_pf3_pcie_cap_t usp_pf3_pcie_cap; // 0x30090 - 0x300C3
    volatile uint32_t BLOCK_RESERVED27[15]; // 0x300C4 - 0x300FF
    reg_usp_pf3_aer_cap_t usp_pf3_aer_cap; // 0x30100 - 0x30147
    volatile uint32_t BLOCK_RESERVED28[6]; // 0x30148 - 0x3015F
    reg_usp_pf3_ras_des_cap_t usp_pf3_ras_des_cap; // 0x30160 - 0x30227
    volatile uint32_t BLOCK_RESERVED29[14]; // 0x30228 - 0x3025F
    reg_usp_pf3_vsecdma_cap_t usp_pf3_vsecdma_cap; // 0x30260 - 0x30277
    reg_usp_pf3_resbar_cap_t usp_pf3_resbar_cap; // 0x30278 - 0x3028B
    volatile uint32_t BLOCK_RESERVED30[11]; // 0x3028C - 0x302B7
    reg_usp_pf3_vf_resbar_cap_t usp_pf3_vf_resbar_cap; // 0x302B8 - 0x302C3
    volatile uint32_t BLOCK_RESERVED31[16207]; // 0x302C4 - 0x3FFFF
    reg_usp_pf4_type0_hdr_t usp_pf4_type0_hdr; // 0x40000 - 0x4003F
    reg_usp_pf4_pm_cap_t usp_pf4_pm_cap; // 0x40040 - 0x40047
    volatile uint32_t BLOCK_RESERVED32[6]; // 0x40048 - 0x4005F
    reg_usp_pf4_usb_data_t usp_pf4_usb_data; // 0x40060 - 0x40063
    volatile uint32_t BLOCK_RESERVED33[3]; // 0x40064 - 0x4006F
    reg_usp_pf4_msi_cap_t usp_pf4_msi_cap; // 0x40070 - 0x40087
    volatile uint32_t BLOCK_RESERVED34[2]; // 0x40088 - 0x4008F
    reg_usp_pf4_pcie_cap_t usp_pf4_pcie_cap; // 0x40090 - 0x400C3
    volatile uint32_t BLOCK_RESERVED35[15]; // 0x400C4 - 0x400FF
    reg_usp_pf4_aer_cap_t usp_pf4_aer_cap; // 0x40100 - 0x40147
    volatile uint32_t BLOCK_RESERVED36[6]; // 0x40148 - 0x4015F
    reg_usp_pf4_ras_des_cap_t usp_pf4_ras_des_cap; // 0x40160 - 0x40227
    volatile uint32_t BLOCK_RESERVED37[14]; // 0x40228 - 0x4025F
    reg_usp_pf4_vsecdma_cap_t usp_pf4_vsecdma_cap; // 0x40260 - 0x40277
    reg_usp_pf4_resbar_cap_t usp_pf4_resbar_cap; // 0x40278 - 0x4028B
    volatile uint32_t BLOCK_RESERVED38[11]; // 0x4028C - 0x402B7
    reg_usp_pf4_vf_resbar_cap_t usp_pf4_vf_resbar_cap; // 0x402B8 - 0x402C3
    volatile uint32_t BLOCK_RESERVED39[16207]; // 0x402C4 - 0x4FFFF
    reg_usp_pf5_type0_hdr_t usp_pf5_type0_hdr; // 0x50000 - 0x5003F
    reg_usp_pf5_pm_cap_t usp_pf5_pm_cap; // 0x50040 - 0x50047
    volatile uint32_t BLOCK_RESERVED40[6]; // 0x50048 - 0x5005F
    reg_usp_pf5_usb_data_t usp_pf5_usb_data; // 0x50060 - 0x50063
    volatile uint32_t BLOCK_RESERVED41[3]; // 0x50064 - 0x5006F
    reg_usp_pf5_msi_cap_t usp_pf5_msi_cap; // 0x50070 - 0x50087
    volatile uint32_t BLOCK_RESERVED42[2]; // 0x50088 - 0x5008F
    reg_usp_pf5_pcie_cap_t usp_pf5_pcie_cap; // 0x50090 - 0x500C3
    volatile uint32_t BLOCK_RESERVED43[15]; // 0x500C4 - 0x500FF
    reg_usp_pf5_aer_cap_t usp_pf5_aer_cap; // 0x50100 - 0x50147
    volatile uint32_t BLOCK_RESERVED44[6]; // 0x50148 - 0x5015F
    reg_usp_pf5_ras_des_cap_t usp_pf5_ras_des_cap; // 0x50160 - 0x50227
    volatile uint32_t BLOCK_RESERVED45[14]; // 0x50228 - 0x5025F
    reg_usp_pf5_vsecdma_cap_t usp_pf5_vsecdma_cap; // 0x50260 - 0x50277
    reg_usp_pf5_resbar_cap_t usp_pf5_resbar_cap; // 0x50278 - 0x5028B
    volatile uint32_t BLOCK_RESERVED46[11]; // 0x5028C - 0x502B7
    reg_usp_pf5_vf_resbar_cap_t usp_pf5_vf_resbar_cap; // 0x502B8 - 0x502C3
    volatile uint32_t BLOCK_RESERVED47[16207]; // 0x502C4 - 0x5FFFF
    reg_usp_pf6_type0_hdr_t usp_pf6_type0_hdr; // 0x60000 - 0x6003F
    reg_usp_pf6_pm_cap_t usp_pf6_pm_cap; // 0x60040 - 0x60047
    volatile uint32_t BLOCK_RESERVED48[6]; // 0x60048 - 0x6005F
    reg_usp_pf6_usb_data_t usp_pf6_usb_data; // 0x60060 - 0x60063
    volatile uint32_t BLOCK_RESERVED49[3]; // 0x60064 - 0x6006F
    reg_usp_pf6_msi_cap_t usp_pf6_msi_cap; // 0x60070 - 0x60087
    volatile uint32_t BLOCK_RESERVED50[2]; // 0x60088 - 0x6008F
    reg_usp_pf6_pcie_cap_t usp_pf6_pcie_cap; // 0x60090 - 0x600C3
    volatile uint32_t BLOCK_RESERVED51[15]; // 0x600C4 - 0x600FF
    reg_usp_pf6_aer_cap_t usp_pf6_aer_cap; // 0x60100 - 0x60147
    volatile uint32_t BLOCK_RESERVED52[6]; // 0x60148 - 0x6015F
    reg_usp_pf6_ras_des_cap_t usp_pf6_ras_des_cap; // 0x60160 - 0x60227
    volatile uint32_t BLOCK_RESERVED53[14]; // 0x60228 - 0x6025F
    reg_usp_pf6_vsecdma_cap_t usp_pf6_vsecdma_cap; // 0x60260 - 0x60277
    reg_usp_pf6_resbar_cap_t usp_pf6_resbar_cap; // 0x60278 - 0x6028B
    volatile uint32_t BLOCK_RESERVED54[11]; // 0x6028C - 0x602B7
    reg_usp_pf6_vf_resbar_cap_t usp_pf6_vf_resbar_cap; // 0x602B8 - 0x602C3
    volatile uint32_t BLOCK_RESERVED55[16207]; // 0x602C4 - 0x6FFFF
    reg_usp_pf7_type0_hdr_t usp_pf7_type0_hdr; // 0x70000 - 0x7003F
    reg_usp_pf7_pm_cap_t usp_pf7_pm_cap; // 0x70040 - 0x70047
    volatile uint32_t BLOCK_RESERVED56[6]; // 0x70048 - 0x7005F
    reg_usp_pf7_usb_data_t usp_pf7_usb_data; // 0x70060 - 0x70063
    volatile uint32_t BLOCK_RESERVED57[3]; // 0x70064 - 0x7006F
    reg_usp_pf7_msi_cap_t usp_pf7_msi_cap; // 0x70070 - 0x70087
    volatile uint32_t BLOCK_RESERVED58[2]; // 0x70088 - 0x7008F
    reg_usp_pf7_pcie_cap_t usp_pf7_pcie_cap; // 0x70090 - 0x700C3
    volatile uint32_t BLOCK_RESERVED59[15]; // 0x700C4 - 0x700FF
    reg_usp_pf7_aer_cap_t usp_pf7_aer_cap; // 0x70100 - 0x70147
    volatile uint32_t BLOCK_RESERVED60[6]; // 0x70148 - 0x7015F
    reg_usp_pf7_ras_des_cap_t usp_pf7_ras_des_cap; // 0x70160 - 0x70227
    volatile uint32_t BLOCK_RESERVED61[14]; // 0x70228 - 0x7025F
    reg_usp_pf7_vsecdma_cap_t usp_pf7_vsecdma_cap; // 0x70260 - 0x70277
    reg_usp_pf7_resbar_cap_t usp_pf7_resbar_cap; // 0x70278 - 0x7028B
    volatile uint32_t BLOCK_RESERVED62[11]; // 0x7028C - 0x702B7
    reg_usp_pf7_vf_resbar_cap_t usp_pf7_vf_resbar_cap; // 0x702B8 - 0x702C3
    volatile uint32_t BLOCK_RESERVED63[147279]; // 0x702C4 - 0xFFFFF
    reg_usp_pf0_type0_hdr_dbi2_t usp_pf0_type0_hdr_dbi2; // 0x100000 - 0x100033
    volatile uint32_t BLOCK_RESERVED64[16371]; // 0x100034 - 0x10FFFF
    reg_usp_pf1_type0_hdr_dbi2_t usp_pf1_type0_hdr_dbi2; // 0x110000 - 0x110033
    volatile uint32_t BLOCK_RESERVED65[16371]; // 0x110034 - 0x11FFFF
    reg_usp_pf2_type0_hdr_dbi2_t usp_pf2_type0_hdr_dbi2; // 0x120000 - 0x120033
    volatile uint32_t BLOCK_RESERVED66[16371]; // 0x120034 - 0x12FFFF
    reg_usp_pf3_type0_hdr_dbi2_t usp_pf3_type0_hdr_dbi2; // 0x130000 - 0x130033
    volatile uint32_t BLOCK_RESERVED67[16371]; // 0x130034 - 0x13FFFF
    reg_usp_pf4_type0_hdr_dbi2_t usp_pf4_type0_hdr_dbi2; // 0x140000 - 0x140033
    volatile uint32_t BLOCK_RESERVED68[16371]; // 0x140034 - 0x14FFFF
    reg_usp_pf5_type0_hdr_dbi2_t usp_pf5_type0_hdr_dbi2; // 0x150000 - 0x150033
    volatile uint32_t BLOCK_RESERVED69[16371]; // 0x150034 - 0x15FFFF
    reg_usp_pf6_type0_hdr_dbi2_t usp_pf6_type0_hdr_dbi2; // 0x160000 - 0x160033
    volatile uint32_t BLOCK_RESERVED70[16371]; // 0x160034 - 0x16FFFF
    reg_usp_pf7_type0_hdr_dbi2_t usp_pf7_type0_hdr_dbi2; // 0x170000 - 0x170033
    volatile uint32_t BLOCK_RESERVED71[409587]; // 0x170034 - 0x2FFFFF
    reg_usp_pf0_atu_cap_t usp_pf0_atu_cap; // 0x300000 - 0x303F23
    volatile uint32_t BLOCK_RESERVED72[127031]; // 0x303F24 - 0x37FFFF
    reg_usp_pf0_hdma_cap_t usp_pf0_hdma_cap; // 0x380000 - 0x380FAB
} reg_dwc_pcie_dbi_cpcie_usp_t;

/* DEVICE_ID_VENDOR_ID_REG 寄存器字段定义 - 偏移: 0x0000 */
enum DEVICE_ID_VENDOR_ID_REG_FIELD
{
    DEVICE_ID_VENDOR_ID_REG_PCI_TYPE0_DEVICE_ID_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=abcd
    DEVICE_ID_VENDOR_ID_REG_PCI_TYPE0_DEVICE_ID_POS = 16,
    DEVICE_ID_VENDOR_ID_REG_PCI_TYPE0_VENDOR_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=16c3
    DEVICE_ID_VENDOR_ID_REG_PCI_TYPE0_VENDOR_ID_POS = 0,
};

/* STATUS_COMMAND_REG 寄存器字段定义 - 偏移: 0x0004 */
enum STATUS_COMMAND_REG_FIELD
{
    STATUS_COMMAND_REG_DETECTED_PARITY_ERR_MASK = 0x80000000,  // 位[31], w1c, 复位值=0
    STATUS_COMMAND_REG_DETECTED_PARITY_ERR_POS = 31,
    STATUS_COMMAND_REG_SIGNALED_SYS_ERR_MASK = 0x40000000,  // 位[30], w1c, 复位值=0
    STATUS_COMMAND_REG_SIGNALED_SYS_ERR_POS = 30,
    STATUS_COMMAND_REG_RCVD_MASTER_ABORT_MASK = 0x20000000,  // 位[29], w1c, 复位值=0
    STATUS_COMMAND_REG_RCVD_MASTER_ABORT_POS = 29,
    STATUS_COMMAND_REG_RCVD_TARGET_ABORT_MASK = 0x10000000,  // 位[28], w1c, 复位值=0
    STATUS_COMMAND_REG_RCVD_TARGET_ABORT_POS = 28,
    STATUS_COMMAND_REG_SIGNALED_TARGET_ABORT_MASK = 0x8000000,  // 位[27], w1c, 复位值=0
    STATUS_COMMAND_REG_SIGNALED_TARGET_ABORT_POS = 27,
    STATUS_COMMAND_REG_DEV_SEL_TIMING_MASK = 0x6000000,  // 位[26:25], ro, 复位值=0
    STATUS_COMMAND_REG_DEV_SEL_TIMING_POS = 25,
    STATUS_COMMAND_REG_MASTER_DPE_MASK = 0x1000000,  // 位[24], w1c, 复位值=0
    STATUS_COMMAND_REG_MASTER_DPE_POS = 24,
    STATUS_COMMAND_REG_FAST_B2B_CAP_MASK = 0x800000,  // 位[23], ro, 复位值=0
    STATUS_COMMAND_REG_FAST_B2B_CAP_POS = 23,
    STATUS_COMMAND_REG_RSVDP_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    STATUS_COMMAND_REG_RSVDP_22_POS = 22,
    STATUS_COMMAND_REG_FAST_66MHZ_CAP_MASK = 0x200000,  // 位[21], ro, 复位值=0
    STATUS_COMMAND_REG_FAST_66MHZ_CAP_POS = 21,
    STATUS_COMMAND_REG_CAP_LIST_MASK = 0x100000,  // 位[20], ro, 复位值=1
    STATUS_COMMAND_REG_CAP_LIST_POS = 20,
    STATUS_COMMAND_REG_INT_STATUS_MASK = 0x80000,  // 位[19], ro, 复位值=0
    STATUS_COMMAND_REG_INT_STATUS_POS = 19,
    STATUS_COMMAND_REG_RSVDP_17_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    STATUS_COMMAND_REG_RSVDP_17_POS = 17,
    STATUS_COMMAND_REG_IMM_READINESS_MASK = 0x10000,  // 位[16], ro, 复位值=1
    STATUS_COMMAND_REG_IMM_READINESS_POS = 16,
    STATUS_COMMAND_REG_PCI_TYPE_RESERV_MASK = 0xf800,  // 位[15:11], ro, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE_RESERV_POS = 11,
    STATUS_COMMAND_REG_PCI_TYPE0_INT_EN_MASK = 0x400,  // 位[10], rw, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE0_INT_EN_POS = 10,
    STATUS_COMMAND_REG_RSVDP_9_MASK = 0x200,  // 位[9], ro, 复位值=0
    STATUS_COMMAND_REG_RSVDP_9_POS = 9,
    STATUS_COMMAND_REG_PCI_TYPE0_SERREN_MASK = 0x100,  // 位[8], rw, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE0_SERREN_POS = 8,
    STATUS_COMMAND_REG_PCI_TYPE_IDSEL_STEPPING_MASK = 0x80,  // 位[7], ro, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE_IDSEL_STEPPING_POS = 7,
    STATUS_COMMAND_REG_PCI_TYPE0_PARITY_ERR_EN_MASK = 0x40,  // 位[6], rw, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE0_PARITY_ERR_EN_POS = 6,
    STATUS_COMMAND_REG_PCI_TYPE_VGA_PALETTE_SNOOP_MASK = 0x20,  // 位[5], ro, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE_VGA_PALETTE_SNOOP_POS = 5,
    STATUS_COMMAND_REG_PCI_TYPE_MWI_ENABLE_MASK = 0x10,  // 位[4], ro, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE_MWI_ENABLE_POS = 4,
    STATUS_COMMAND_REG_PCI_TYPE0_SPECIAL_CYCLE_OPERATION_MASK = 0x8,  // 位[3], ro, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE0_SPECIAL_CYCLE_OPERATION_POS = 3,
    STATUS_COMMAND_REG_PCI_TYPE0_BUS_MASTER_EN_MASK = 0x4,  // 位[2], rw, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE0_BUS_MASTER_EN_POS = 2,
    STATUS_COMMAND_REG_PCI_TYPE0_MEM_SPACE_EN_MASK = 0x2,  // 位[1], rw, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE0_MEM_SPACE_EN_POS = 1,
    STATUS_COMMAND_REG_PCI_TYPE0_IO_EN_MASK = 0x1,  // 位[0], ro, 复位值=0
    STATUS_COMMAND_REG_PCI_TYPE0_IO_EN_POS = 0,
};

/* CLASS_CODE_REVISION_ID 寄存器字段定义 - 偏移: 0x0008 */
enum CLASS_CODE_REVISION_ID_FIELD
{
    CLASS_CODE_REVISION_ID_BASE_CLASS_CODE_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    CLASS_CODE_REVISION_ID_BASE_CLASS_CODE_POS = 24,
    CLASS_CODE_REVISION_ID_SUBCLASS_CODE_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    CLASS_CODE_REVISION_ID_SUBCLASS_CODE_POS = 16,
    CLASS_CODE_REVISION_ID_PROGRAM_INTERFACE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    CLASS_CODE_REVISION_ID_PROGRAM_INTERFACE_POS = 8,
    CLASS_CODE_REVISION_ID_REVISION_ID_MASK = 0xff,  // 位[7:0], ro, 复位值=1
    CLASS_CODE_REVISION_ID_REVISION_ID_POS = 0,
};

/* BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG 寄存器字段定义 - 偏移: 0x000C */
enum BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_FIELD
{
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_BIST_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_BIST_POS = 24,
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_MULTI_FUNC_MASK = 0x800000,  // 位[23], ro, 复位值=1
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_MULTI_FUNC_POS = 23,
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_HEADER_TYPE_MASK = 0x7f0000,  // 位[22:16], ro, 复位值=0
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_HEADER_TYPE_POS = 16,
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_LATENCY_MASTER_TIMER_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_LATENCY_MASTER_TIMER_POS = 8,
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_CACHE_LINE_SIZE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    BIST_HEADER_TYPE_LATENCY_CACHE_LINE_SIZE_REG_CACHE_LINE_SIZE_POS = 0,
};

/* BAR0_REG 寄存器字段定义 - 偏移: 0x0010 */
enum BAR0_REG_FIELD
{
    BAR0_REG_BAR0_START_MASK = 0xfffffff0,  // 位[31:4], rw, 复位值=0
    BAR0_REG_BAR0_START_POS = 4,
    BAR0_REG_BAR0_PREFETCH_MASK = 0x8,  // 位[3], ro, 复位值=0
    BAR0_REG_BAR0_PREFETCH_POS = 3,
    BAR0_REG_BAR0_TYPE_MASK = 0x6,  // 位[2:1], ro, 复位值=0
    BAR0_REG_BAR0_TYPE_POS = 1,
    BAR0_REG_BAR0_MEM_IO_MASK = 0x1,  // 位[0], ro, 复位值=0
    BAR0_REG_BAR0_MEM_IO_POS = 0,
};

/* BAR1_REG 寄存器字段定义 - 偏移: 0x0014 */
enum BAR1_REG_FIELD
{
    BAR1_REG_BAR1_START_MASK = 0xfffffff0,  // 位[31:4], rw, 复位值=0
    BAR1_REG_BAR1_START_POS = 4,
    BAR1_REG_BAR1_PREFETCH_MASK = 0x8,  // 位[3], ro, 复位值=0
    BAR1_REG_BAR1_PREFETCH_POS = 3,
    BAR1_REG_BAR1_TYPE_MASK = 0x6,  // 位[2:1], ro, 复位值=0
    BAR1_REG_BAR1_TYPE_POS = 1,
    BAR1_REG_BAR1_MEM_IO_MASK = 0x1,  // 位[0], ro, 复位值=0
    BAR1_REG_BAR1_MEM_IO_POS = 0,
};

/* BAR2_REG 寄存器字段定义 - 偏移: 0x0018 */
enum BAR2_REG_FIELD
{
    BAR2_REG_BAR2_START_MASK = 0xfffffff0,  // 位[31:4], rw, 复位值=0
    BAR2_REG_BAR2_START_POS = 4,
    BAR2_REG_BAR2_PREFETCH_MASK = 0x8,  // 位[3], ro, 复位值=0
    BAR2_REG_BAR2_PREFETCH_POS = 3,
    BAR2_REG_BAR2_TYPE_MASK = 0x6,  // 位[2:1], ro, 复位值=0
    BAR2_REG_BAR2_TYPE_POS = 1,
    BAR2_REG_BAR2_MEM_IO_MASK = 0x1,  // 位[0], ro, 复位值=0
    BAR2_REG_BAR2_MEM_IO_POS = 0,
};

/* BAR3_REG 寄存器字段定义 - 偏移: 0x001C */
enum BAR3_REG_FIELD
{
    BAR3_REG_BAR3_START_MASK = 0xfffffff0,  // 位[31:4], rw, 复位值=0
    BAR3_REG_BAR3_START_POS = 4,
    BAR3_REG_BAR3_PREFETCH_MASK = 0x8,  // 位[3], ro, 复位值=0
    BAR3_REG_BAR3_PREFETCH_POS = 3,
    BAR3_REG_BAR3_TYPE_MASK = 0x6,  // 位[2:1], ro, 复位值=0
    BAR3_REG_BAR3_TYPE_POS = 1,
    BAR3_REG_BAR3_MEM_IO_MASK = 0x1,  // 位[0], ro, 复位值=0
    BAR3_REG_BAR3_MEM_IO_POS = 0,
};

/* BAR4_REG 寄存器字段定义 - 偏移: 0x0020 */
enum BAR4_REG_FIELD
{
    BAR4_REG_BAR4_START_MASK = 0xfffffff0,  // 位[31:4], rw, 复位值=0
    BAR4_REG_BAR4_START_POS = 4,
    BAR4_REG_BAR4_PREFETCH_MASK = 0x8,  // 位[3], ro, 复位值=0
    BAR4_REG_BAR4_PREFETCH_POS = 3,
    BAR4_REG_BAR4_TYPE_MASK = 0x6,  // 位[2:1], ro, 复位值=0
    BAR4_REG_BAR4_TYPE_POS = 1,
    BAR4_REG_BAR4_MEM_IO_MASK = 0x1,  // 位[0], ro, 复位值=0
    BAR4_REG_BAR4_MEM_IO_POS = 0,
};

/* BAR5_REG 寄存器字段定义 - 偏移: 0x0024 */
enum BAR5_REG_FIELD
{
    BAR5_REG_BAR5_START_MASK = 0xfffffff0,  // 位[31:4], rw, 复位值=0
    BAR5_REG_BAR5_START_POS = 4,
    BAR5_REG_BAR5_PREFETCH_MASK = 0x8,  // 位[3], ro, 复位值=0
    BAR5_REG_BAR5_PREFETCH_POS = 3,
    BAR5_REG_BAR5_TYPE_MASK = 0x6,  // 位[2:1], ro, 复位值=0
    BAR5_REG_BAR5_TYPE_POS = 1,
    BAR5_REG_BAR5_MEM_IO_MASK = 0x1,  // 位[0], ro, 复位值=0
    BAR5_REG_BAR5_MEM_IO_POS = 0,
};

/* CARDBUS_CIS_PTR_REG 寄存器字段定义 - 偏移: 0x0028 */
enum CARDBUS_CIS_PTR_REG_FIELD
{
    CARDBUS_CIS_PTR_REG_CARDBUS_CIS_POINTER_MASK = 0xffffffff,  // 位[31:0], ro, 复位值=0
    CARDBUS_CIS_PTR_REG_CARDBUS_CIS_POINTER_POS = 0,
};

/* SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG 寄存器字段定义 - 偏移: 0x002C */
enum SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG_FIELD
{
    SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG_SUBSYS_DEV_ID_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG_SUBSYS_DEV_ID_POS = 16,
    SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG_SUBSYS_VENDOR_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=0
    SUBSYSTEM_ID_SUBSYSTEM_VENDOR_ID_REG_SUBSYS_VENDOR_ID_POS = 0,
};

/* EXP_ROM_BASE_ADDR_REG 寄存器字段定义 - 偏移: 0x0030 */
enum EXP_ROM_BASE_ADDR_REG_FIELD
{
    EXP_ROM_BASE_ADDR_REG_EXP_ROM_BASE_ADDRESS_MASK = 0xfffff800,  // 位[31:11], rw, 复位值=0
    EXP_ROM_BASE_ADDR_REG_EXP_ROM_BASE_ADDRESS_POS = 11,
    EXP_ROM_BASE_ADDR_REG_RSVDP_8_MASK = 0x700,  // 位[10:8], ro, 复位值=0
    EXP_ROM_BASE_ADDR_REG_RSVDP_8_POS = 8,
    EXP_ROM_BASE_ADDR_REG_ROM_BAR_VALIDATION_DETAILS_MASK = 0xf0,  // 位[7:4], rw, 复位值=0
    EXP_ROM_BASE_ADDR_REG_ROM_BAR_VALIDATION_DETAILS_POS = 4,
    EXP_ROM_BASE_ADDR_REG_ROM_BAR_VALIDATION_STATUS_MASK = 0xe,  // 位[3:1], rw, 复位值=0
    EXP_ROM_BASE_ADDR_REG_ROM_BAR_VALIDATION_STATUS_POS = 1,
    EXP_ROM_BASE_ADDR_REG_ROM_BAR_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    EXP_ROM_BASE_ADDR_REG_ROM_BAR_ENABLE_POS = 0,
};

/* PCI_CAP_PTR_REG 寄存器字段定义 - 偏移: 0x0034 */
enum PCI_CAP_PTR_REG_FIELD
{
    PCI_CAP_PTR_REG_RSVDP_8_MASK = 0xffffff00,  // 位[31:8], ro, 复位值=0
    PCI_CAP_PTR_REG_RSVDP_8_POS = 8,
    PCI_CAP_PTR_REG_CAP_POINTER_MASK = 0xff,  // 位[7:0], ro, 复位值=40
    PCI_CAP_PTR_REG_CAP_POINTER_POS = 0,
};

/* MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG 寄存器字段定义 - 偏移: 0x003C */
enum MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG_FIELD
{
    MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG_RSVDP_16_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG_RSVDP_16_POS = 16,
    MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG_INT_PIN_MASK = 0xff00,  // 位[15:8], ro, 复位值=1
    MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG_INT_PIN_POS = 8,
    MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG_INT_LINE_MASK = 0xff,  // 位[7:0], rw, 复位值=ff
    MAX_LATENCY_MIN_GRANT_INTERRUPT_PIN_INTERRUPT_LINE_REG_INT_LINE_POS = 0,
};

/* BAR0_MASK_REG 寄存器字段定义 - 偏移: 0x0010 */
enum BAR0_MASK_REG_FIELD
{
    BAR0_MASK_REG_PCI_TYPE0_BAR0_MASK_MASK = 0xfffffffe,  // 位[31:1], wo, 复位值=fffff
    BAR0_MASK_REG_PCI_TYPE0_BAR0_MASK_POS = 1,
    BAR0_MASK_REG_PCI_TYPE0_BAR0_ENABLED_MASK = 0x1,  // 位[0], wo, 复位值=1
    BAR0_MASK_REG_PCI_TYPE0_BAR0_ENABLED_POS = 0,
};

/* BAR1_MASK_REG 寄存器字段定义 - 偏移: 0x0014 */
enum BAR1_MASK_REG_FIELD
{
    BAR1_MASK_REG_PCI_TYPE0_BAR1_MASK_MASK = 0xfffffffe,  // 位[31:1], wo, 复位值=ffff
    BAR1_MASK_REG_PCI_TYPE0_BAR1_MASK_POS = 1,
    BAR1_MASK_REG_PCI_TYPE0_BAR1_ENABLED_MASK = 0x1,  // 位[0], wo, 复位值=1
    BAR1_MASK_REG_PCI_TYPE0_BAR1_ENABLED_POS = 0,
};

/* BAR2_MASK_REG 寄存器字段定义 - 偏移: 0x0018 */
enum BAR2_MASK_REG_FIELD
{
    BAR2_MASK_REG_PCI_TYPE0_BAR2_MASK_MASK = 0xfffffffe,  // 位[31:1], wo, 复位值=fffff
    BAR2_MASK_REG_PCI_TYPE0_BAR2_MASK_POS = 1,
    BAR2_MASK_REG_PCI_TYPE0_BAR2_ENABLED_MASK = 0x1,  // 位[0], wo, 复位值=1
    BAR2_MASK_REG_PCI_TYPE0_BAR2_ENABLED_POS = 0,
};

/* BAR3_MASK_REG 寄存器字段定义 - 偏移: 0x001C */
enum BAR3_MASK_REG_FIELD
{
    BAR3_MASK_REG_PCI_TYPE0_BAR3_MASK_MASK = 0xfffffffe,  // 位[31:1], wo, 复位值=ffff
    BAR3_MASK_REG_PCI_TYPE0_BAR3_MASK_POS = 1,
    BAR3_MASK_REG_PCI_TYPE0_BAR3_ENABLED_MASK = 0x1,  // 位[0], wo, 复位值=1
    BAR3_MASK_REG_PCI_TYPE0_BAR3_ENABLED_POS = 0,
};

/* BAR4_MASK_REG 寄存器字段定义 - 偏移: 0x0020 */
enum BAR4_MASK_REG_FIELD
{
    BAR4_MASK_REG_PCI_TYPE0_BAR4_MASK_MASK = 0xfffffffe,  // 位[31:1], wo, 复位值=ffffff
    BAR4_MASK_REG_PCI_TYPE0_BAR4_MASK_POS = 1,
    BAR4_MASK_REG_PCI_TYPE0_BAR4_ENABLED_MASK = 0x1,  // 位[0], wo, 复位值=1
    BAR4_MASK_REG_PCI_TYPE0_BAR4_ENABLED_POS = 0,
};

/* BAR5_MASK_REG 寄存器字段定义 - 偏移: 0x0024 */
enum BAR5_MASK_REG_FIELD
{
    BAR5_MASK_REG_PCI_TYPE0_BAR5_MASK_MASK = 0xfffffffe,  // 位[31:1], wo, 复位值=ffffff
    BAR5_MASK_REG_PCI_TYPE0_BAR5_MASK_POS = 1,
    BAR5_MASK_REG_PCI_TYPE0_BAR5_ENABLED_MASK = 0x1,  // 位[0], wo, 复位值=1
    BAR5_MASK_REG_PCI_TYPE0_BAR5_ENABLED_POS = 0,
};

/* EXP_ROM_BAR_MASK_REG 寄存器字段定义 - 偏移: 0x0030 */
enum EXP_ROM_BAR_MASK_REG_FIELD
{
    EXP_ROM_BAR_MASK_REG_ROM_MASK_MASK = 0xfffffffe,  // 位[31:1], wo, 复位值=ffff
    EXP_ROM_BAR_MASK_REG_ROM_MASK_POS = 1,
    EXP_ROM_BAR_MASK_REG_ROM_BAR_ENABLED_MASK = 0x1,  // 位[0], wo, 复位值=1
    EXP_ROM_BAR_MASK_REG_ROM_BAR_ENABLED_POS = 0,
};

/* L1SUB_CAP_HEADER_REG 寄存器字段定义 - 偏移: 0x0000 */
enum L1SUB_CAP_HEADER_REG_FIELD
{
    L1SUB_CAP_HEADER_REG_NEXT_OFFSET_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=160
    L1SUB_CAP_HEADER_REG_NEXT_OFFSET_POS = 20,
    L1SUB_CAP_HEADER_REG_CAP_VERSION_MASK = 0xf0000,  // 位[19:16], ro, 复位值=1
    L1SUB_CAP_HEADER_REG_CAP_VERSION_POS = 16,
    L1SUB_CAP_HEADER_REG_EXTENDED_CAP_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=1e
    L1SUB_CAP_HEADER_REG_EXTENDED_CAP_ID_POS = 0,
};

/* L1SUB_CAPABILITY_REG 寄存器字段定义 - 偏移: 0x0004 */
enum L1SUB_CAPABILITY_REG_FIELD
{
    L1SUB_CAPABILITY_REG_RSVDP_24_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    L1SUB_CAPABILITY_REG_RSVDP_24_POS = 24,
    L1SUB_CAPABILITY_REG_PWR_ON_VALUE_SUPPORT_MASK = 0xf80000,  // 位[23:19], rw, 复位值=5
    L1SUB_CAPABILITY_REG_PWR_ON_VALUE_SUPPORT_POS = 19,
    L1SUB_CAPABILITY_REG_RSVDP_18_MASK = 0x40000,  // 位[18], ro, 复位值=0
    L1SUB_CAPABILITY_REG_RSVDP_18_POS = 18,
    L1SUB_CAPABILITY_REG_PWR_ON_SCALE_SUPPORT_MASK = 0x30000,  // 位[17:16], rw, 复位值=0
    L1SUB_CAPABILITY_REG_PWR_ON_SCALE_SUPPORT_POS = 16,
    L1SUB_CAPABILITY_REG_COMM_MODE_SUPPORT_MASK = 0xff00,  // 位[15:8], rw, 复位值=37
    L1SUB_CAPABILITY_REG_COMM_MODE_SUPPORT_POS = 8,
    L1SUB_CAPABILITY_REG_RSVDP_5_MASK = 0xe0,  // 位[7:5], ro, 复位值=0
    L1SUB_CAPABILITY_REG_RSVDP_5_POS = 5,
    L1SUB_CAPABILITY_REG_L1_PMSUB_SUPPORT_MASK = 0x10,  // 位[4], rw, 复位值=1
    L1SUB_CAPABILITY_REG_L1_PMSUB_SUPPORT_POS = 4,
    L1SUB_CAPABILITY_REG_L1_1_ASPM_SUPPORT_MASK = 0x8,  // 位[3], rw, 复位值=1
    L1SUB_CAPABILITY_REG_L1_1_ASPM_SUPPORT_POS = 3,
    L1SUB_CAPABILITY_REG_L1_2_ASPM_SUPPORT_MASK = 0x4,  // 位[2], rw, 复位值=1
    L1SUB_CAPABILITY_REG_L1_2_ASPM_SUPPORT_POS = 2,
    L1SUB_CAPABILITY_REG_L1_1_PCIPM_SUPPORT_MASK = 0x2,  // 位[1], rw, 复位值=1
    L1SUB_CAPABILITY_REG_L1_1_PCIPM_SUPPORT_POS = 1,
    L1SUB_CAPABILITY_REG_L1_2_PCIPM_SUPPORT_MASK = 0x1,  // 位[0], rw, 复位值=1
    L1SUB_CAPABILITY_REG_L1_2_PCIPM_SUPPORT_POS = 0,
};

/* L1SUB_CONTROL1_REG 寄存器字段定义 - 偏移: 0x0008 */
enum L1SUB_CONTROL1_REG_FIELD
{
    L1SUB_CONTROL1_REG_L1_2_TH_SCA_MASK = 0xe0000000,  // 位[31:29], rw, 复位值=0
    L1SUB_CONTROL1_REG_L1_2_TH_SCA_POS = 29,
    L1SUB_CONTROL1_REG_RSVDP_26_MASK = 0x1c000000,  // 位[28:26], ro, 复位值=0
    L1SUB_CONTROL1_REG_RSVDP_26_POS = 26,
    L1SUB_CONTROL1_REG_L1_2_TH_VAL_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=0
    L1SUB_CONTROL1_REG_L1_2_TH_VAL_POS = 16,
    L1SUB_CONTROL1_REG_T_COMMON_MODE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    L1SUB_CONTROL1_REG_T_COMMON_MODE_POS = 8,
    L1SUB_CONTROL1_REG_RSVDP_4_MASK = 0xf0,  // 位[7:4], ro, 复位值=0
    L1SUB_CONTROL1_REG_RSVDP_4_POS = 4,
    L1SUB_CONTROL1_REG_L1_1_ASPM_EN_MASK = 0x8,  // 位[3], rw, 复位值=0
    L1SUB_CONTROL1_REG_L1_1_ASPM_EN_POS = 3,
    L1SUB_CONTROL1_REG_L1_2_ASPM_EN_MASK = 0x4,  // 位[2], rw, 复位值=0
    L1SUB_CONTROL1_REG_L1_2_ASPM_EN_POS = 2,
    L1SUB_CONTROL1_REG_L1_1_PCIPM_EN_MASK = 0x2,  // 位[1], rw, 复位值=0
    L1SUB_CONTROL1_REG_L1_1_PCIPM_EN_POS = 1,
    L1SUB_CONTROL1_REG_L1_2_PCIPM_EN_MASK = 0x1,  // 位[0], rw, 复位值=0
    L1SUB_CONTROL1_REG_L1_2_PCIPM_EN_POS = 0,
};

/* L1SUB_CONTROL2_REG 寄存器字段定义 - 偏移: 0x000C */
enum L1SUB_CONTROL2_REG_FIELD
{
    L1SUB_CONTROL2_REG_RSVDP_8_MASK = 0xffffff00,  // 位[31:8], ro, 复位值=0
    L1SUB_CONTROL2_REG_RSVDP_8_POS = 8,
    L1SUB_CONTROL2_REG_T_POWER_ON_VALUE_MASK = 0xf8,  // 位[7:3], rw, 复位值=5
    L1SUB_CONTROL2_REG_T_POWER_ON_VALUE_POS = 3,
    L1SUB_CONTROL2_REG_RSVDP_2_MASK = 0x4,  // 位[2], ro, 复位值=0
    L1SUB_CONTROL2_REG_RSVDP_2_POS = 2,
    L1SUB_CONTROL2_REG_T_POWER_ON_SCALE_MASK = 0x3,  // 位[1:0], rw, 复位值=0
    L1SUB_CONTROL2_REG_T_POWER_ON_SCALE_POS = 0,
};

/* RAS_DES_CAP_HEADER_REG 寄存器字段定义 - 偏移: 0x0000 */
enum RAS_DES_CAP_HEADER_REG_FIELD
{
    RAS_DES_CAP_HEADER_REG_NEXT_OFFSET_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=260
    RAS_DES_CAP_HEADER_REG_NEXT_OFFSET_POS = 20,
    RAS_DES_CAP_HEADER_REG_CAP_VERSION_MASK = 0xf0000,  // 位[19:16], ro, 复位值=1
    RAS_DES_CAP_HEADER_REG_CAP_VERSION_POS = 16,
    RAS_DES_CAP_HEADER_REG_EXTENDED_CAP_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=b
    RAS_DES_CAP_HEADER_REG_EXTENDED_CAP_ID_POS = 0,
};

/* VENDOR_SPECIFIC_HEADER_REG 寄存器字段定义 - 偏移: 0x0004 */
enum VENDOR_SPECIFIC_HEADER_REG_FIELD
{
    VENDOR_SPECIFIC_HEADER_REG_VSEC_LENGTH_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=100
    VENDOR_SPECIFIC_HEADER_REG_VSEC_LENGTH_POS = 20,
    VENDOR_SPECIFIC_HEADER_REG_VSEC_REV_MASK = 0xf0000,  // 位[19:16], ro, 复位值=4
    VENDOR_SPECIFIC_HEADER_REG_VSEC_REV_POS = 16,
    VENDOR_SPECIFIC_HEADER_REG_VSEC_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=2
    VENDOR_SPECIFIC_HEADER_REG_VSEC_ID_POS = 0,
};

/* EVENT_COUNTER_CONTROL_REG 寄存器字段定义 - 偏移: 0x0008 */
enum EVENT_COUNTER_CONTROL_REG_FIELD
{
    EVENT_COUNTER_CONTROL_REG_RSVDP_28_MASK = 0xf0000000,  // 位[31:28], ro, 复位值=0
    EVENT_COUNTER_CONTROL_REG_RSVDP_28_POS = 28,
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_EVENT_SELECT_MASK = 0xfff0000,  // 位[27:16], rw, 复位值=0
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_EVENT_SELECT_POS = 16,
    EVENT_COUNTER_CONTROL_REG_RSVDP_12_MASK = 0xf000,  // 位[15:12], ro, 复位值=0
    EVENT_COUNTER_CONTROL_REG_RSVDP_12_POS = 12,
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_LANE_SELECT_MASK = 0xf00,  // 位[11:8], rw, 复位值=0
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_LANE_SELECT_POS = 8,
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_STATUS_MASK = 0x80,  // 位[7], ro, 复位值=0
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_STATUS_POS = 7,
    EVENT_COUNTER_CONTROL_REG_RSVDP_5_MASK = 0x60,  // 位[6:5], ro, 复位值=0
    EVENT_COUNTER_CONTROL_REG_RSVDP_5_POS = 5,
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_ENABLE_MASK = 0x1c,  // 位[4:2], wo, 复位值=0
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_ENABLE_POS = 2,
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_CLEAR_MASK = 0x3,  // 位[1:0], wo, 复位值=0
    EVENT_COUNTER_CONTROL_REG_EVENT_COUNTER_CLEAR_POS = 0,
};

/* EVENT_COUNTER_DATA_REG 寄存器字段定义 - 偏移: 0x000C */
enum EVENT_COUNTER_DATA_REG_FIELD
{
    EVENT_COUNTER_DATA_REG_EVENT_COUNTER_DATA_MASK = 0xffffffff,  // 位[31:0], ro, 复位值=0
    EVENT_COUNTER_DATA_REG_EVENT_COUNTER_DATA_POS = 0,
};

/* SD_CONTROL1_REG 寄存器字段定义 - 偏移: 0x00A0 */
enum SD_CONTROL1_REG_FIELD
{
    SD_CONTROL1_REG_RSVDP_24_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    SD_CONTROL1_REG_RSVDP_24_POS = 24,
    SD_CONTROL1_REG_LOW_POWER_INTERVAL_MASK = 0xc00000,  // 位[23:22], rw, 复位值=0
    SD_CONTROL1_REG_LOW_POWER_INTERVAL_POS = 22,
    SD_CONTROL1_REG_TX_EIOS_NUM_MASK = 0x300000,  // 位[21:20], rw, 复位值=0
    SD_CONTROL1_REG_TX_EIOS_NUM_POS = 20,
    SD_CONTROL1_REG_RSVDP_17_MASK = 0xe0000,  // 位[19:17], ro, 复位值=0
    SD_CONTROL1_REG_RSVDP_17_POS = 17,
    SD_CONTROL1_REG_FORCE_DETECT_LANE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    SD_CONTROL1_REG_FORCE_DETECT_LANE_EN_POS = 16,
    SD_CONTROL1_REG_FORCE_DETECT_LANE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    SD_CONTROL1_REG_FORCE_DETECT_LANE_POS = 0,
};

/* SD_CONTROL2_REG 寄存器字段定义 - 偏移: 0x00A4 */
enum SD_CONTROL2_REG_FIELD
{
    SD_CONTROL2_REG_RSVDP_17_MASK = 0xfffe0000,  // 位[31:17], ro, 复位值=0
    SD_CONTROL2_REG_RSVDP_17_POS = 17,
    SD_CONTROL2_REG_RESERVED_16_16_MASK = 0x10000,  // 位[16], ro, 复位值=0
    SD_CONTROL2_REG_RESERVED_16_16_POS = 16,
    SD_CONTROL2_REG_RSVDP_11_MASK = 0xf800,  // 位[15:11], ro, 复位值=0
    SD_CONTROL2_REG_RSVDP_11_POS = 11,
    SD_CONTROL2_REG_DIRECT_LPBKSLV_TO_EXIT_MASK = 0x400,  // 位[10], rw, 复位值=0
    SD_CONTROL2_REG_DIRECT_LPBKSLV_TO_EXIT_POS = 10,
    SD_CONTROL2_REG_DIRECT_POLCOMP_TO_DETECT_MASK = 0x200,  // 位[9], rw, 复位值=0
    SD_CONTROL2_REG_DIRECT_POLCOMP_TO_DETECT_POS = 9,
    SD_CONTROL2_REG_DIRECT_RECIDLE_TO_CONFIG_MASK = 0x100,  // 位[8], rw, 复位值=0
    SD_CONTROL2_REG_DIRECT_RECIDLE_TO_CONFIG_POS = 8,
    SD_CONTROL2_REG_RSVDP_3_MASK = 0xf8,  // 位[7:3], ro, 复位值=0
    SD_CONTROL2_REG_RSVDP_3_POS = 3,
    SD_CONTROL2_REG_NOACK_FORCE_LINKDOWN_MASK = 0x4,  // 位[2], rw, 复位值=0
    SD_CONTROL2_REG_NOACK_FORCE_LINKDOWN_POS = 2,
    SD_CONTROL2_REG_RECOVERY_REQUEST_MASK = 0x2,  // 位[1], wo, 复位值=0
    SD_CONTROL2_REG_RECOVERY_REQUEST_POS = 1,
    SD_CONTROL2_REG_HOLD_LTSSM_MASK = 0x1,  // 位[0], rw, 复位值=0
    SD_CONTROL2_REG_HOLD_LTSSM_POS = 0,
};

/* SD_STATUS_L1LANE_REG 寄存器字段定义 - 偏移: 0x00B0 */
enum SD_STATUS_L1LANE_REG_FIELD
{
    SD_STATUS_L1LANE_REG_DESKEW_POINTER_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    SD_STATUS_L1LANE_REG_DESKEW_POINTER_POS = 24,
    SD_STATUS_L1LANE_REG_RSVDP_21_MASK = 0xe00000,  // 位[23:21], ro, 复位值=0
    SD_STATUS_L1LANE_REG_RSVDP_21_POS = 21,
    SD_STATUS_L1LANE_REG_PIPE_TXELECIDLE_MASK = 0x100000,  // 位[20], ro, 复位值=1
    SD_STATUS_L1LANE_REG_PIPE_TXELECIDLE_POS = 20,
    SD_STATUS_L1LANE_REG_PIPE_RXELECIDLE_MASK = 0x80000,  // 位[19], ro, 复位值=1
    SD_STATUS_L1LANE_REG_PIPE_RXELECIDLE_POS = 19,
    SD_STATUS_L1LANE_REG_PIPE_RXVALID_MASK = 0x40000,  // 位[18], ro, 复位值=0
    SD_STATUS_L1LANE_REG_PIPE_RXVALID_POS = 18,
    SD_STATUS_L1LANE_REG_PIPE_DETECT_LANE_MASK = 0x20000,  // 位[17], ro, 复位值=0
    SD_STATUS_L1LANE_REG_PIPE_DETECT_LANE_POS = 17,
    SD_STATUS_L1LANE_REG_PIPE_RXPOLARITY_MASK = 0x10000,  // 位[16], ro, 复位值=0
    SD_STATUS_L1LANE_REG_PIPE_RXPOLARITY_POS = 16,
    SD_STATUS_L1LANE_REG_RSVDP_4_MASK = 0xfff0,  // 位[15:4], ro, 复位值=0
    SD_STATUS_L1LANE_REG_RSVDP_4_POS = 4,
    SD_STATUS_L1LANE_REG_LANE_SELECT_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    SD_STATUS_L1LANE_REG_LANE_SELECT_POS = 0,
};

/* SD_STATUS_L1LTSSM_REG 寄存器字段定义 - 偏移: 0x00B4 */
enum SD_STATUS_L1LTSSM_REG_FIELD
{
    SD_STATUS_L1LTSSM_REG_LTSSM_VARIABLE_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    SD_STATUS_L1LTSSM_REG_LTSSM_VARIABLE_POS = 16,
    SD_STATUS_L1LTSSM_REG_LANE_REVERSAL_MASK = 0x8000,  // 位[15], ro, 复位值=0
    SD_STATUS_L1LTSSM_REG_LANE_REVERSAL_POS = 15,
    SD_STATUS_L1LTSSM_REG_RESERVED_11_14_MASK = 0x7800,  // 位[14:11], ro, 复位值=0
    SD_STATUS_L1LTSSM_REG_RESERVED_11_14_POS = 11,
    SD_STATUS_L1LTSSM_REG_PIPE_POWER_DOWN_MASK = 0x700,  // 位[10:8], ro, 复位值=2
    SD_STATUS_L1LTSSM_REG_PIPE_POWER_DOWN_POS = 8,
    SD_STATUS_L1LTSSM_REG_RESERVED_0_7_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    SD_STATUS_L1LTSSM_REG_RESERVED_0_7_POS = 0,
};

/* SD_STATUS_PM_REG 寄存器字段定义 - 偏移: 0x00B8 */
enum SD_STATUS_PM_REG_FIELD
{
    SD_STATUS_PM_REG_RSVDP_24_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    SD_STATUS_PM_REG_RSVDP_24_POS = 24,
    SD_STATUS_PM_REG_LATCHED_NFTS_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    SD_STATUS_PM_REG_LATCHED_NFTS_POS = 16,
    SD_STATUS_PM_REG_L1SUB_STATE_MASK = 0xe000,  // 位[15:13], ro, 复位值=0
    SD_STATUS_PM_REG_L1SUB_STATE_POS = 13,
    SD_STATUS_PM_REG_PME_RESEND_FLAG_MASK = 0x1000,  // 位[12], w1c, 复位值=0
    SD_STATUS_PM_REG_PME_RESEND_FLAG_POS = 12,
    SD_STATUS_PM_REG_INTERNAL_PM_SSTATE_MASK = 0xf00,  // 位[11:8], ro, 复位值=0
    SD_STATUS_PM_REG_INTERNAL_PM_SSTATE_POS = 8,
    SD_STATUS_PM_REG_RSVDP_5_MASK = 0xe0,  // 位[7:5], ro, 复位值=0
    SD_STATUS_PM_REG_RSVDP_5_POS = 5,
    SD_STATUS_PM_REG_INTERNAL_PM_MSTATE_MASK = 0x1f,  // 位[4:0], ro, 复位值=0
    SD_STATUS_PM_REG_INTERNAL_PM_MSTATE_POS = 0,
};

/* SD_STATUS_L2_REG 寄存器字段定义 - 偏移: 0x00BC */
enum SD_STATUS_L2_REG_FIELD
{
    SD_STATUS_L2_REG_RSVDP_28_MASK = 0xf0000000,  // 位[31:28], ro, 复位值=0
    SD_STATUS_L2_REG_RSVDP_28_POS = 28,
    SD_STATUS_L2_REG_FC_INIT2_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    SD_STATUS_L2_REG_FC_INIT2_POS = 27,
    SD_STATUS_L2_REG_FC_INIT1_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    SD_STATUS_L2_REG_FC_INIT1_POS = 26,
    SD_STATUS_L2_REG_DLCMSM_MASK = 0x3000000,  // 位[25:24], ro, 复位值=0
    SD_STATUS_L2_REG_DLCMSM_POS = 24,
    SD_STATUS_L2_REG_RX_ACK_SEQ_NO_MASK = 0xfff000,  // 位[23:12], ro, 复位值=fff
    SD_STATUS_L2_REG_RX_ACK_SEQ_NO_POS = 12,
    SD_STATUS_L2_REG_TX_TLP_SEQ_NO_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    SD_STATUS_L2_REG_TX_TLP_SEQ_NO_POS = 0,
};

/* SD_STATUS_L3FC_REG 寄存器字段定义 - 偏移: 0x00C0 */
enum SD_STATUS_L3FC_REG_FIELD
{
    SD_STATUS_L3FC_REG_CREDIT_DATA1_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=0
    SD_STATUS_L3FC_REG_CREDIT_DATA1_POS = 20,
    SD_STATUS_L3FC_REG_CREDIT_DATA0_MASK = 0xfff00,  // 位[19:8], ro, 复位值=0
    SD_STATUS_L3FC_REG_CREDIT_DATA0_POS = 8,
    SD_STATUS_L3FC_REG_RSVDP_7_MASK = 0x80,  // 位[7], ro, 复位值=0
    SD_STATUS_L3FC_REG_RSVDP_7_POS = 7,
    SD_STATUS_L3FC_REG_CREDIT_SEL_HD_MASK = 0x40,  // 位[6], rw, 复位值=0
    SD_STATUS_L3FC_REG_CREDIT_SEL_HD_POS = 6,
    SD_STATUS_L3FC_REG_CREDIT_SEL_TLP_TYPE_MASK = 0x30,  // 位[5:4], rw, 复位值=0
    SD_STATUS_L3FC_REG_CREDIT_SEL_TLP_TYPE_POS = 4,
    SD_STATUS_L3FC_REG_CREDIT_SEL_CREDIT_TYPE_MASK = 0x8,  // 位[3], rw, 复位值=0
    SD_STATUS_L3FC_REG_CREDIT_SEL_CREDIT_TYPE_POS = 3,
    SD_STATUS_L3FC_REG_CREDIT_SEL_VC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    SD_STATUS_L3FC_REG_CREDIT_SEL_VC_POS = 0,
};

/* SD_STATUS_L3_REG 寄存器字段定义 - 偏移: 0x00C4 */
enum SD_STATUS_L3_REG_FIELD
{
    SD_STATUS_L3_REG_RSVDP_8_MASK = 0xffffff00,  // 位[31:8], ro, 复位值=0
    SD_STATUS_L3_REG_RSVDP_8_POS = 8,
    SD_STATUS_L3_REG_MFTLP_STATUS_MASK = 0x80,  // 位[7], w1c, 复位值=0
    SD_STATUS_L3_REG_MFTLP_STATUS_POS = 7,
    SD_STATUS_L3_REG_MFTLP_POINTER_MASK = 0x7f,  // 位[6:0], ro, 复位值=0
    SD_STATUS_L3_REG_MFTLP_POINTER_POS = 0,
};

/* VSECDMA_EXT_CAP_HDR_OFF 寄存器字段定义 - 偏移: 0x0000 */
enum VSECDMA_EXT_CAP_HDR_OFF_FIELD
{
    VSECDMA_EXT_CAP_HDR_OFF_NEXT_OFFSET_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=278
    VSECDMA_EXT_CAP_HDR_OFF_NEXT_OFFSET_POS = 20,
    VSECDMA_EXT_CAP_HDR_OFF_CAP_MASK = 0xf0000,  // 位[19:16], ro, 复位值=1
    VSECDMA_EXT_CAP_HDR_OFF_CAP_POS = 16,
    VSECDMA_EXT_CAP_HDR_OFF_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=b
    VSECDMA_EXT_CAP_HDR_OFF_ID_POS = 0,
};

/* VSECDMA_VENDOR_SPECIFIC_HDR_OFF 寄存器字段定义 - 偏移: 0x0004 */
enum VSECDMA_VENDOR_SPECIFIC_HDR_OFF_FIELD
{
    VSECDMA_VENDOR_SPECIFIC_HDR_OFF_VSEC_LENGTH_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=18
    VSECDMA_VENDOR_SPECIFIC_HDR_OFF_VSEC_LENGTH_POS = 20,
    VSECDMA_VENDOR_SPECIFIC_HDR_OFF_VSEC_REV_MASK = 0xf0000,  // 位[19:16], ro, 复位值=0
    VSECDMA_VENDOR_SPECIFIC_HDR_OFF_VSEC_REV_POS = 16,
    VSECDMA_VENDOR_SPECIFIC_HDR_OFF_VSEC_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=6
    VSECDMA_VENDOR_SPECIFIC_HDR_OFF_VSEC_ID_POS = 0,
};

/* VSECDMA_DEVICE_INFORMATION_OFF 寄存器字段定义 - 偏移: 0x0008 */
enum VSECDMA_DEVICE_INFORMATION_OFF_FIELD
{
    VSECDMA_DEVICE_INFORMATION_OFF_RSVDP_30_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    VSECDMA_DEVICE_INFORMATION_OFF_RSVDP_30_POS = 30,
    VSECDMA_DEVICE_INFORMATION_OFF_MASTER_PAGE_BOUNDARY_POINTER_WIDTH_MASK = 0x3c000000,  // 位[29:26], ro, 复位值=d
    VSECDMA_DEVICE_INFORMATION_OFF_MASTER_PAGE_BOUNDARY_POINTER_WIDTH_POS = 26,
    VSECDMA_DEVICE_INFORMATION_OFF_MASTER_BURST_LENGTH_MASK = 0x3800000,  // 位[25:23], ro, 复位值=4
    VSECDMA_DEVICE_INFORMATION_OFF_MASTER_BURST_LENGTH_POS = 23,
    VSECDMA_DEVICE_INFORMATION_OFF_MASTER_BUS_WIDTH_MASK = 0x700000,  // 位[22:20], ro, 复位值=1
    VSECDMA_DEVICE_INFORMATION_OFF_MASTER_BUS_WIDTH_POS = 20,
    VSECDMA_DEVICE_INFORMATION_OFF_AXI_MASK = 0x80000,  // 位[19], ro, 复位值=1
    VSECDMA_DEVICE_INFORMATION_OFF_AXI_POS = 19,
    VSECDMA_DEVICE_INFORMATION_OFF_CHANNEL_SEPARATION_MASK = 0x70000,  // 位[18:16], ro, 复位值=0
    VSECDMA_DEVICE_INFORMATION_OFF_CHANNEL_SEPARATION_POS = 16,
    VSECDMA_DEVICE_INFORMATION_OFF_PFN_MASK = 0xf800,  // 位[15:11], ro, 复位值=0
    VSECDMA_DEVICE_INFORMATION_OFF_PFN_POS = 11,
    VSECDMA_DEVICE_INFORMATION_OFF_BARN_MASK = 0x700,  // 位[10:8], ro, 复位值=3
    VSECDMA_DEVICE_INFORMATION_OFF_BARN_POS = 8,
    VSECDMA_DEVICE_INFORMATION_OFF_RSVDP_3_MASK = 0xf8,  // 位[7:3], ro, 复位值=0
    VSECDMA_DEVICE_INFORMATION_OFF_RSVDP_3_POS = 3,
    VSECDMA_DEVICE_INFORMATION_OFF_MAP_FORMAT_MASK = 0x7,  // 位[2:0], ro, 复位值=7
    VSECDMA_DEVICE_INFORMATION_OFF_MAP_FORMAT_POS = 0,
};

/* VSECDMA_NUM_CHAN_OFF 寄存器字段定义 - 偏移: 0x000C */
enum VSECDMA_NUM_CHAN_OFF_FIELD
{
    VSECDMA_NUM_CHAN_OFF_RSVDP_26_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    VSECDMA_NUM_CHAN_OFF_RSVDP_26_POS = 26,
    VSECDMA_NUM_CHAN_OFF_NUM_DMA_RD_CHAN_MASK = 0x3ff0000,  // 位[25:16], ro, 复位值=8
    VSECDMA_NUM_CHAN_OFF_NUM_DMA_RD_CHAN_POS = 16,
    VSECDMA_NUM_CHAN_OFF_RSVDP_10_MASK = 0xfc00,  // 位[15:10], ro, 复位值=0
    VSECDMA_NUM_CHAN_OFF_RSVDP_10_POS = 10,
    VSECDMA_NUM_CHAN_OFF_NUM_DMA_WR_CHAN_MASK = 0x3ff,  // 位[9:0], ro, 复位值=8
    VSECDMA_NUM_CHAN_OFF_NUM_DMA_WR_CHAN_POS = 0,
};

/* VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF 寄存器字段定义 - 偏移: 0x0010 */
enum VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF_FIELD
{
    VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF_UNROLL_ADDR_OFFSET_LOW_MASK = 0xffffffff,  // 位[31:0], ro, 复位值=0
    VSECDMA_UNROLL_ADDR_OFFSET_LOW_OFF_UNROLL_ADDR_OFFSET_LOW_POS = 0,
};

/* VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF 寄存器字段定义 - 偏移: 0x0014 */
enum VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF_FIELD
{
    VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF_UNROLL_ADDR_OFFSET_HIGH_MASK = 0xffffffff,  // 位[31:0], ro, 复位值=0
    VSECDMA_UNROLL_ADDR_OFFSET_HIGH_OFF_UNROLL_ADDR_OFFSET_HIGH_POS = 0,
};

/* CAP_ID_NXT_PTR_REG 寄存器字段定义 - 偏移: 0x0000 */
enum CAP_ID_NXT_PTR_REG_FIELD
{
    CAP_ID_NXT_PTR_REG_PME_SUPPORT_MASK = 0xf8000000,  // 位[31:27], ro, 复位值=1b
    CAP_ID_NXT_PTR_REG_PME_SUPPORT_POS = 27,
    CAP_ID_NXT_PTR_REG_D2_SUPPORT_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    CAP_ID_NXT_PTR_REG_D2_SUPPORT_POS = 26,
    CAP_ID_NXT_PTR_REG_D1_SUPPORT_MASK = 0x2000000,  // 位[25], ro, 复位值=1
    CAP_ID_NXT_PTR_REG_D1_SUPPORT_POS = 25,
    CAP_ID_NXT_PTR_REG_AUX_CURR_MASK = 0x1c00000,  // 位[24:22], ro, 复位值=7
    CAP_ID_NXT_PTR_REG_AUX_CURR_POS = 22,
    CAP_ID_NXT_PTR_REG_DSI_MASK = 0x200000,  // 位[21], ro, 复位值=0
    CAP_ID_NXT_PTR_REG_DSI_POS = 21,
    CAP_ID_NXT_PTR_REG_PME_IMM_READI_RETURN_DO_MASK = 0x100000,  // 位[20], ro, 复位值=1
    CAP_ID_NXT_PTR_REG_PME_IMM_READI_RETURN_DO_POS = 20,
    CAP_ID_NXT_PTR_REG_PME_CLK_MASK = 0x80000,  // 位[19], ro, 复位值=0
    CAP_ID_NXT_PTR_REG_PME_CLK_POS = 19,
    CAP_ID_NXT_PTR_REG_PM_SPEC_VER_MASK = 0x70000,  // 位[18:16], ro, 复位值=3
    CAP_ID_NXT_PTR_REG_PM_SPEC_VER_POS = 16,
    CAP_ID_NXT_PTR_REG_PM_NEXT_POINTER_MASK = 0xff00,  // 位[15:8], ro, 复位值=70
    CAP_ID_NXT_PTR_REG_PM_NEXT_POINTER_POS = 8,
    CAP_ID_NXT_PTR_REG_PM_CAP_ID_MASK = 0xff,  // 位[7:0], ro, 复位值=1
    CAP_ID_NXT_PTR_REG_PM_CAP_ID_POS = 0,
};

/* CON_STATUS_REG 寄存器字段定义 - 偏移: 0x0004 */
enum CON_STATUS_REG_FIELD
{
    CON_STATUS_REG_DATA_REG_ADD_INFO_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    CON_STATUS_REG_DATA_REG_ADD_INFO_POS = 24,
    CON_STATUS_REG_BUS_PWR_CLK_CON_EN_MASK = 0x800000,  // 位[23], ro, 复位值=0
    CON_STATUS_REG_BUS_PWR_CLK_CON_EN_POS = 23,
    CON_STATUS_REG_B2_B3_SUPPORT_MASK = 0x400000,  // 位[22], ro, 复位值=0
    CON_STATUS_REG_B2_B3_SUPPORT_POS = 22,
    CON_STATUS_REG_RSVDP_16_MASK = 0x3f0000,  // 位[21:16], ro, 复位值=0
    CON_STATUS_REG_RSVDP_16_POS = 16,
    CON_STATUS_REG_PME_STATUS_MASK = 0x8000,  // 位[15], w1c, 复位值=0
    CON_STATUS_REG_PME_STATUS_POS = 15,
    CON_STATUS_REG_DATA_SCALE_MASK = 0x6000,  // 位[14:13], ro, 复位值=0
    CON_STATUS_REG_DATA_SCALE_POS = 13,
    CON_STATUS_REG_DATA_SELECT_MASK = 0x1e00,  // 位[12:9], ro, 复位值=0
    CON_STATUS_REG_DATA_SELECT_POS = 9,
    CON_STATUS_REG_PME_ENABLE_MASK = 0x100,  // 位[8], rw, 复位值=0
    CON_STATUS_REG_PME_ENABLE_POS = 8,
    CON_STATUS_REG_RSVDP_4_MASK = 0xf0,  // 位[7:4], ro, 复位值=0
    CON_STATUS_REG_RSVDP_4_POS = 4,
    CON_STATUS_REG_NO_SOFT_RST_MASK = 0x8,  // 位[3], ro, 复位值=1
    CON_STATUS_REG_NO_SOFT_RST_POS = 3,
    CON_STATUS_REG_RSVDP_2_MASK = 0x4,  // 位[2], ro, 复位值=0
    CON_STATUS_REG_RSVDP_2_POS = 2,
    CON_STATUS_REG_POWER_STATE_MASK = 0x3,  // 位[1:0], rw, 复位值=0
    CON_STATUS_REG_POWER_STATE_POS = 0,
};

/* PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG 寄存器字段定义 - 偏移: 0x0000 */
enum PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_FIELD
{
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_RSVDP_31_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_RSVDP_31_POS = 31,
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_RSVD_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_RSVD_POS = 30,
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_INT_MSG_NUM_MASK = 0x3e000000,  // 位[29:25], ro, 复位值=0
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_INT_MSG_NUM_POS = 25,
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_SLOT_IMP_MASK = 0x1000000,  // 位[24], ro, 复位值=0
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_SLOT_IMP_POS = 24,
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_DEV_PORT_TYPE_MASK = 0xf00000,  // 位[23:20], ro, 复位值=0
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_DEV_PORT_TYPE_POS = 20,
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_CAP_REG_MASK = 0xf0000,  // 位[19:16], ro, 复位值=2
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_CAP_REG_POS = 16,
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_CAP_NEXT_PTR_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_CAP_NEXT_PTR_POS = 8,
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_CAP_ID_MASK = 0xff,  // 位[7:0], ro, 复位值=10
    PCIE_CAP_ID_PCIE_NEXT_CAP_PTR_PCIE_CAP_REG_PCIE_CAP_ID_POS = 0,
};

/* DEVICE_CAPABILITIES_REG 寄存器字段定义 - 偏移: 0x0004 */
enum DEVICE_CAPABILITIES_REG_FIELD
{
    DEVICE_CAPABILITIES_REG_RSVDP_29_MASK = 0xe0000000,  // 位[31:29], ro, 复位值=0
    DEVICE_CAPABILITIES_REG_RSVDP_29_POS = 29,
    DEVICE_CAPABILITIES_REG_PCIE_CAP_FLR_CAP_MASK = 0x10000000,  // 位[28], ro, 复位值=0
    DEVICE_CAPABILITIES_REG_PCIE_CAP_FLR_CAP_POS = 28,
    DEVICE_CAPABILITIES_REG_PCIE_CAP_CAP_SLOT_PWR_LMT_SCALE_MASK = 0xc000000,  // 位[27:26], ro, 复位值=0
    DEVICE_CAPABILITIES_REG_PCIE_CAP_CAP_SLOT_PWR_LMT_SCALE_POS = 26,
    DEVICE_CAPABILITIES_REG_PCIE_CAP_CAP_SLOT_PWR_LMT_VALUE_MASK = 0x3fc0000,  // 位[25:18], ro, 复位值=0
    DEVICE_CAPABILITIES_REG_PCIE_CAP_CAP_SLOT_PWR_LMT_VALUE_POS = 18,
    DEVICE_CAPABILITIES_REG_RSVDP_16_MASK = 0x30000,  // 位[17:16], ro, 复位值=0
    DEVICE_CAPABILITIES_REG_RSVDP_16_POS = 16,
    DEVICE_CAPABILITIES_REG_PCIE_CAP_ROLE_BASED_ERR_REPORT_MASK = 0x8000,  // 位[15], ro, 复位值=1
    DEVICE_CAPABILITIES_REG_PCIE_CAP_ROLE_BASED_ERR_REPORT_POS = 15,
    DEVICE_CAPABILITIES_REG_RSVDP_12_MASK = 0x7000,  // 位[14:12], ro, 复位值=0
    DEVICE_CAPABILITIES_REG_RSVDP_12_POS = 12,
    DEVICE_CAPABILITIES_REG_PCIE_CAP_EP_L1_ACCPT_LATENCY_MASK = 0xe00,  // 位[11:9], ro, 复位值=7
    DEVICE_CAPABILITIES_REG_PCIE_CAP_EP_L1_ACCPT_LATENCY_POS = 9,
    DEVICE_CAPABILITIES_REG_PCIE_CAP_EP_L0S_ACCPT_LATENCY_MASK = 0x1c0,  // 位[8:6], ro, 复位值=7
    DEVICE_CAPABILITIES_REG_PCIE_CAP_EP_L0S_ACCPT_LATENCY_POS = 6,
    DEVICE_CAPABILITIES_REG_PCIE_CAP_EXT_TAG_SUPP_MASK = 0x20,  // 位[5], ro, 复位值=0
    DEVICE_CAPABILITIES_REG_PCIE_CAP_EXT_TAG_SUPP_POS = 5,
    DEVICE_CAPABILITIES_REG_PCIE_CAP_PHANTOM_FUNC_SUPPORT_MASK = 0x18,  // 位[4:3], ro, 复位值=0
    DEVICE_CAPABILITIES_REG_PCIE_CAP_PHANTOM_FUNC_SUPPORT_POS = 3,
    DEVICE_CAPABILITIES_REG_PCIE_CAP_MAX_PAYLOAD_SIZE_MASK = 0x7,  // 位[2:0], ro, 复位值=1
    DEVICE_CAPABILITIES_REG_PCIE_CAP_MAX_PAYLOAD_SIZE_POS = 0,
};

/* DEVICE_CONTROL_DEVICE_STATUS 寄存器字段定义 - 偏移: 0x0008 */
enum DEVICE_CONTROL_DEVICE_STATUS_FIELD
{
    DEVICE_CONTROL_DEVICE_STATUS_RSVDP_23_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_RSVDP_23_POS = 23,
    DEVICE_CONTROL_DEVICE_STATUS_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_RESERVED_22_22_POS = 22,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_TRANS_PENDING_MASK = 0x200000,  // 位[21], ro, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_TRANS_PENDING_POS = 21,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_AUX_POWER_DETECTED_MASK = 0x100000,  // 位[20], ro, 复位值=1
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_AUX_POWER_DETECTED_POS = 20,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_UNSUPPORTED_REQ_DETECTED_MASK = 0x80000,  // 位[19], w1c, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_UNSUPPORTED_REQ_DETECTED_POS = 19,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_FATAL_ERR_DETECTED_MASK = 0x40000,  // 位[18], w1c, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_FATAL_ERR_DETECTED_POS = 18,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_NON_FATAL_ERR_DETECTED_MASK = 0x20000,  // 位[17], w1c, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_NON_FATAL_ERR_DETECTED_POS = 17,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_CORR_ERR_DETECTED_MASK = 0x10000,  // 位[16], w1c, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_CORR_ERR_DETECTED_POS = 16,
    DEVICE_CONTROL_DEVICE_STATUS_RESERVED_15_15_MASK = 0x8000,  // 位[15], ro, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_RESERVED_15_15_POS = 15,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_MAX_READ_REQ_SIZE_MASK = 0x7000,  // 位[14:12], rw, 复位值=2
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_MAX_READ_REQ_SIZE_POS = 12,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_EN_NO_SNOOP_MASK = 0x800,  // 位[11], ro, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_EN_NO_SNOOP_POS = 11,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_AUX_POWER_PM_EN_MASK = 0x400,  // 位[10], rw, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_AUX_POWER_PM_EN_POS = 10,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_PHANTOM_FUNC_EN_MASK = 0x200,  // 位[9], ro, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_PHANTOM_FUNC_EN_POS = 9,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_EXT_TAG_EN_MASK = 0x100,  // 位[8], ro, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_EXT_TAG_EN_POS = 8,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_MAX_PAYLOAD_SIZE_CS_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_MAX_PAYLOAD_SIZE_CS_POS = 5,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_EN_REL_ORDER_MASK = 0x10,  // 位[4], rw, 复位值=1
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_EN_REL_ORDER_POS = 4,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_UNSUPPORT_REQ_REP_EN_MASK = 0x8,  // 位[3], rw, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_UNSUPPORT_REQ_REP_EN_POS = 3,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_FATAL_ERR_REPORT_EN_MASK = 0x4,  // 位[2], rw, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_FATAL_ERR_REPORT_EN_POS = 2,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_NON_FATAL_ERR_REPORT_EN_MASK = 0x2,  // 位[1], rw, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_NON_FATAL_ERR_REPORT_EN_POS = 1,
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_CORR_ERR_REPORT_EN_MASK = 0x1,  // 位[0], rw, 复位值=0
    DEVICE_CONTROL_DEVICE_STATUS_PCIE_CAP_CORR_ERR_REPORT_EN_POS = 0,
};

/* LINK_CAPABILITIES_REG 寄存器字段定义 - 偏移: 0x000C */
enum LINK_CAPABILITIES_REG_FIELD
{
    LINK_CAPABILITIES_REG_PCIE_CAP_PORT_NUM_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    LINK_CAPABILITIES_REG_PCIE_CAP_PORT_NUM_POS = 24,
    LINK_CAPABILITIES_REG_RSVDP_23_MASK = 0x800000,  // 位[23], ro, 复位值=0
    LINK_CAPABILITIES_REG_RSVDP_23_POS = 23,
    LINK_CAPABILITIES_REG_PCIE_CAP_ASPM_OPT_COMPLIANCE_MASK = 0x400000,  // 位[22], ro, 复位值=1
    LINK_CAPABILITIES_REG_PCIE_CAP_ASPM_OPT_COMPLIANCE_POS = 22,
    LINK_CAPABILITIES_REG_PCIE_CAP_LINK_BW_NOT_CAP_MASK = 0x200000,  // 位[21], ro, 复位值=0
    LINK_CAPABILITIES_REG_PCIE_CAP_LINK_BW_NOT_CAP_POS = 21,
    LINK_CAPABILITIES_REG_PCIE_CAP_DLL_ACTIVE_REP_CAP_MASK = 0x100000,  // 位[20], ro, 复位值=0
    LINK_CAPABILITIES_REG_PCIE_CAP_DLL_ACTIVE_REP_CAP_POS = 20,
    LINK_CAPABILITIES_REG_PCIE_CAP_SURPRISE_DOWN_ERR_REP_CAP_MASK = 0x80000,  // 位[19], ro, 复位值=0
    LINK_CAPABILITIES_REG_PCIE_CAP_SURPRISE_DOWN_ERR_REP_CAP_POS = 19,
    LINK_CAPABILITIES_REG_PCIE_CAP_CLOCK_POWER_MAN_MASK = 0x40000,  // 位[18], ro, 复位值=0
    LINK_CAPABILITIES_REG_PCIE_CAP_CLOCK_POWER_MAN_POS = 18,
    LINK_CAPABILITIES_REG_PCIE_CAP_L1_EXIT_LATENCY_MASK = 0x38000,  // 位[17:15], ro, 复位值=1
    LINK_CAPABILITIES_REG_PCIE_CAP_L1_EXIT_LATENCY_POS = 15,
    LINK_CAPABILITIES_REG_PCIE_CAP_L0S_EXIT_LATENCY_MASK = 0x7000,  // 位[14:12], ro, 复位值=4
    LINK_CAPABILITIES_REG_PCIE_CAP_L0S_EXIT_LATENCY_POS = 12,
    LINK_CAPABILITIES_REG_PCIE_CAP_ACTIVE_STATE_LINK_PM_SUPPORT_MASK = 0xc00,  // 位[11:10], ro, 复位值=3
    LINK_CAPABILITIES_REG_PCIE_CAP_ACTIVE_STATE_LINK_PM_SUPPORT_POS = 10,
    LINK_CAPABILITIES_REG_PCIE_CAP_MAX_LINK_WIDTH_MASK = 0x3f0,  // 位[9:4], ro, 复位值=1
    LINK_CAPABILITIES_REG_PCIE_CAP_MAX_LINK_WIDTH_POS = 4,
    LINK_CAPABILITIES_REG_PCIE_CAP_MAX_LINK_SPEED_MASK = 0xf,  // 位[3:0], ro, 复位值=2
    LINK_CAPABILITIES_REG_PCIE_CAP_MAX_LINK_SPEED_POS = 0,
};

/* LINK_CONTROL_LINK_STATUS_REG 寄存器字段定义 - 偏移: 0x0010 */
enum LINK_CONTROL_LINK_STATUS_REG_FIELD
{
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_AUTO_BW_STATUS_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_AUTO_BW_STATUS_POS = 31,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_BW_MAN_STATUS_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_BW_MAN_STATUS_POS = 30,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_DLL_ACTIVE_MASK = 0x20000000,  // 位[29], ro, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_DLL_ACTIVE_POS = 29,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_SLOT_CLK_CONFIG_MASK = 0x10000000,  // 位[28], ro, 复位值=1
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_SLOT_CLK_CONFIG_POS = 28,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_TRAINING_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_TRAINING_POS = 27,
    LINK_CONTROL_LINK_STATUS_REG_RSVDP_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_RSVDP_26_POS = 26,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_NEGO_LINK_WIDTH_MASK = 0x3f00000,  // 位[25:20], ro, 复位值=1
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_NEGO_LINK_WIDTH_POS = 20,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_SPEED_MASK = 0xf0000,  // 位[19:16], ro, 复位值=1
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_SPEED_POS = 16,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_DRS_SIGNALING_CONTROL_MASK = 0xc000,  // 位[15:14], ro, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_DRS_SIGNALING_CONTROL_POS = 14,
    LINK_CONTROL_LINK_STATUS_REG_RSVDP_12_MASK = 0x3000,  // 位[13:12], ro, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_RSVDP_12_POS = 12,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_AUTO_BW_INT_EN_MASK = 0x800,  // 位[11], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_AUTO_BW_INT_EN_POS = 11,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_BW_MAN_INT_EN_MASK = 0x400,  // 位[10], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_BW_MAN_INT_EN_POS = 10,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_HW_AUTO_WIDTH_DISABLE_MASK = 0x200,  // 位[9], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_HW_AUTO_WIDTH_DISABLE_POS = 9,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_EN_CLK_POWER_MAN_MASK = 0x100,  // 位[8], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_EN_CLK_POWER_MAN_POS = 8,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_EXTENDED_SYNCH_MASK = 0x80,  // 位[7], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_EXTENDED_SYNCH_POS = 7,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_COMMON_CLK_CONFIG_MASK = 0x40,  // 位[6], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_COMMON_CLK_CONFIG_POS = 6,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_RETRAIN_LINK_MASK = 0x20,  // 位[5], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_RETRAIN_LINK_POS = 5,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_DISABLE_MASK = 0x10,  // 位[4], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_LINK_DISABLE_POS = 4,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_RCB_MASK = 0x8,  // 位[3], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_RCB_POS = 3,
    LINK_CONTROL_LINK_STATUS_REG_RSVDP_2_MASK = 0x4,  // 位[2], ro, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_RSVDP_2_POS = 2,
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_ACTIVE_STATE_LINK_PM_CONTROL_MASK = 0x3,  // 位[1:0], rw, 复位值=0
    LINK_CONTROL_LINK_STATUS_REG_PCIE_CAP_ACTIVE_STATE_LINK_PM_CONTROL_POS = 0,
};

/* DEVICE_CAPABILITIES2_REG 寄存器字段定义 - 偏移: 0x0024 */
enum DEVICE_CAPABILITIES2_REG_FIELD
{
    DEVICE_CAPABILITIES2_REG_RESERVED_31_31_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_RESERVED_31_31_POS = 31,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_DMWR_LEN_SUPP_MASK = 0x60000000,  // 位[30:29], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_DMWR_LEN_SUPP_POS = 29,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_DMWR_CPL_SUPP_MASK = 0x10000000,  // 位[28], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_DMWR_CPL_SUPP_POS = 28,
    DEVICE_CAPABILITIES2_REG_RSVDP_27_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_RSVDP_27_POS = 27,
    DEVICE_CAPABILITIES2_REG_RESERVED_20_26_MASK = 0x7f00000,  // 位[26:20], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_RESERVED_20_26_POS = 20,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_OBFF_SUPPORT_MASK = 0xc0000,  // 位[19:18], ro, 复位值=1
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_OBFF_SUPPORT_POS = 18,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP2_10_BIT_TAG_REQ_SUPPORT_MASK = 0x20000,  // 位[17], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP2_10_BIT_TAG_REQ_SUPPORT_POS = 17,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP2_10_BIT_TAG_COMP_SUPPORT_MASK = 0x10000,  // 位[16], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP2_10_BIT_TAG_COMP_SUPPORT_POS = 16,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP2_LN_SYS_CLS_MASK = 0xc000,  // 位[15:14], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP2_LN_SYS_CLS_POS = 14,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_TPH_CMPLT_SUPPORT_1_MASK = 0x2000,  // 位[13], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_TPH_CMPLT_SUPPORT_1_POS = 13,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_TPH_CMPLT_SUPPORT_0_MASK = 0x1000,  // 位[12], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_TPH_CMPLT_SUPPORT_0_POS = 12,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_LTR_SUPP_MASK = 0x800,  // 位[11], ro, 复位值=1
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_LTR_SUPP_POS = 11,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_NO_RO_EN_PR2PR_PAR_MASK = 0x400,  // 位[10], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_NO_RO_EN_PR2PR_PAR_POS = 10,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_128_CAS_CPL_SUPP_MASK = 0x200,  // 位[9], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_128_CAS_CPL_SUPP_POS = 9,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_64_ATOMIC_CPL_SUPP_MASK = 0x100,  // 位[8], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_64_ATOMIC_CPL_SUPP_POS = 8,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_32_ATOMIC_CPL_SUPP_MASK = 0x80,  // 位[7], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_32_ATOMIC_CPL_SUPP_POS = 7,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_ATOMIC_ROUTING_SUPP_MASK = 0x40,  // 位[6], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_ATOMIC_ROUTING_SUPP_POS = 6,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_ARI_FORWARD_SUPPORT_MASK = 0x20,  // 位[5], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_ARI_FORWARD_SUPPORT_POS = 5,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_CPL_TIMEOUT_DISABLE_SUPPORT_MASK = 0x10,  // 位[4], ro, 复位值=1
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_CPL_TIMEOUT_DISABLE_SUPPORT_POS = 4,
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_CPL_TIMEOUT_RANGE_MASK = 0xf,  // 位[3:0], ro, 复位值=0
    DEVICE_CAPABILITIES2_REG_PCIE_CAP_CPL_TIMEOUT_RANGE_POS = 0,
};

/* DEVICE_CONTROL2_DEVICE_STATUS2_REG 寄存器字段定义 - 偏移: 0x0028 */
enum DEVICE_CONTROL2_DEVICE_STATUS2_REG_FIELD
{
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_RESERVED_15_31_MASK = 0xffff8000,  // 位[31:15], ro, 复位值=0
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_RESERVED_15_31_POS = 15,
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_OBFF_EN_MASK = 0x6000,  // 位[14:13], rw, 复位值=0
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_OBFF_EN_POS = 13,
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_RESERVED_11_12_POS = 11,
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_LTR_EN_MASK = 0x400,  // 位[10], rw, 复位值=0
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_LTR_EN_POS = 10,
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_RESERVED_6_9_MASK = 0x3c0,  // 位[9:6], ro, 复位值=0
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_RESERVED_6_9_POS = 6,
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_ARI_FORWARD_SUPPORT_CS_MASK = 0x20,  // 位[5], ro, 复位值=0
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_ARI_FORWARD_SUPPORT_CS_POS = 5,
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_CPL_TIMEOUT_DISABLE_MASK = 0x10,  // 位[4], rw, 复位值=0
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_CPL_TIMEOUT_DISABLE_POS = 4,
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_CPL_TIMEOUT_VALUE_MASK = 0xf,  // 位[3:0], ro, 复位值=0
    DEVICE_CONTROL2_DEVICE_STATUS2_REG_PCIE_CAP_CPL_TIMEOUT_VALUE_POS = 0,
};

/* LINK_CAPABILITIES2_REG 寄存器字段定义 - 偏移: 0x002C */
enum LINK_CAPABILITIES2_REG_FIELD
{
    LINK_CAPABILITIES2_REG_RESERVED_31_31_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    LINK_CAPABILITIES2_REG_RESERVED_31_31_POS = 31,
    LINK_CAPABILITIES2_REG_RSVDP_25_MASK = 0x7e000000,  // 位[30:25], ro, 复位值=0
    LINK_CAPABILITIES2_REG_RSVDP_25_POS = 25,
    LINK_CAPABILITIES2_REG_RESERVED_23_24_MASK = 0x1800000,  // 位[24:23], ro, 复位值=0
    LINK_CAPABILITIES2_REG_RESERVED_23_24_POS = 23,
    LINK_CAPABILITIES2_REG_RSVDP_9_MASK = 0x7ffe00,  // 位[22:9], ro, 复位值=0
    LINK_CAPABILITIES2_REG_RSVDP_9_POS = 9,
    LINK_CAPABILITIES2_REG_PCIE_CAP_CROSS_LINK_SUPPORT_MASK = 0x100,  // 位[8], ro, 复位值=0
    LINK_CAPABILITIES2_REG_PCIE_CAP_CROSS_LINK_SUPPORT_POS = 8,
    LINK_CAPABILITIES2_REG_PCIE_CAP_SUPPORT_LINK_SPEED_VECTOR_MASK = 0xfe,  // 位[7:1], ro, 复位值=3
    LINK_CAPABILITIES2_REG_PCIE_CAP_SUPPORT_LINK_SPEED_VECTOR_POS = 1,
    LINK_CAPABILITIES2_REG_RSVDP_0_MASK = 0x1,  // 位[0], ro, 复位值=0
    LINK_CAPABILITIES2_REG_RSVDP_0_POS = 0,
};

/* LINK_CONTROL2_LINK_STATUS2_REG 寄存器字段定义 - 偏移: 0x0030 */
enum LINK_CONTROL2_LINK_STATUS2_REG_FIELD
{
    LINK_CONTROL2_LINK_STATUS2_REG_RESERVED_28_31_MASK = 0xf0000000,  // 位[31:28], ro, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_RESERVED_28_31_POS = 28,
    LINK_CONTROL2_LINK_STATUS2_REG_RSVDP_26_MASK = 0xc000000,  // 位[27:26], ro, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_RSVDP_26_POS = 26,
    LINK_CONTROL2_LINK_STATUS2_REG_RESERVED_17_25_MASK = 0x3fe0000,  // 位[25:17], ro, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_RESERVED_17_25_POS = 17,
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_CURR_DEEMPHASIS_MASK = 0x10000,  // 位[16], ro, 复位值=1
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_CURR_DEEMPHASIS_POS = 16,
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_COMPLIANCE_PRESET_MASK = 0xf000,  // 位[15:12], rw, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_COMPLIANCE_PRESET_POS = 12,
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_COMPLIANCE_SOS_MASK = 0x800,  // 位[11], rw, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_COMPLIANCE_SOS_POS = 11,
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_ENTER_MODIFIED_COMPLIANCE_MASK = 0x400,  // 位[10], rw, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_ENTER_MODIFIED_COMPLIANCE_POS = 10,
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_TX_MARGIN_MASK = 0x380,  // 位[9:7], rw, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_TX_MARGIN_POS = 7,
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_SEL_DEEMPHASIS_MASK = 0x40,  // 位[6], ro, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_SEL_DEEMPHASIS_POS = 6,
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_HW_AUTO_SPEED_DISABLE_MASK = 0x20,  // 位[5], rw, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_HW_AUTO_SPEED_DISABLE_POS = 5,
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_ENTER_COMPLIANCE_MASK = 0x10,  // 位[4], rw, 复位值=0
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_ENTER_COMPLIANCE_POS = 4,
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_TARGET_LINK_SPEED_MASK = 0xf,  // 位[3:0], rw, 复位值=2
    LINK_CONTROL2_LINK_STATUS2_REG_PCIE_CAP_TARGET_LINK_SPEED_POS = 0,
};

/* AER_EXT_CAP_HDR_OFF 寄存器字段定义 - 偏移: 0x0000 */
enum AER_EXT_CAP_HDR_OFF_FIELD
{
    AER_EXT_CAP_HDR_OFF_NEXT_OFFSET_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=148
    AER_EXT_CAP_HDR_OFF_NEXT_OFFSET_POS = 20,
    AER_EXT_CAP_HDR_OFF_CAP_VERSION_MASK = 0xf0000,  // 位[19:16], ro, 复位值=2
    AER_EXT_CAP_HDR_OFF_CAP_VERSION_POS = 16,
    AER_EXT_CAP_HDR_OFF_CAP_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=1
    AER_EXT_CAP_HDR_OFF_CAP_ID_POS = 0,
};

/* UNCORR_ERR_STATUS_OFF 寄存器字段定义 - 偏移: 0x0004 */
enum UNCORR_ERR_STATUS_OFF_FIELD
{
    UNCORR_ERR_STATUS_OFF_RSVDP_31_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    UNCORR_ERR_STATUS_OFF_RSVDP_31_POS = 31,
    UNCORR_ERR_STATUS_OFF_RESERVED_24_30_MASK = 0x7f000000,  // 位[30:24], ro, 复位值=0
    UNCORR_ERR_STATUS_OFF_RESERVED_24_30_POS = 24,
    UNCORR_ERR_STATUS_OFF_RSVDP_23_MASK = 0x800000,  // 位[23], ro, 复位值=0
    UNCORR_ERR_STATUS_OFF_RSVDP_23_POS = 23,
    UNCORR_ERR_STATUS_OFF_INTERNAL_ERR_STATUS_MASK = 0x400000,  // 位[22], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_INTERNAL_ERR_STATUS_POS = 22,
    UNCORR_ERR_STATUS_OFF_RESERVED_21_21_MASK = 0x200000,  // 位[21], ro, 复位值=0
    UNCORR_ERR_STATUS_OFF_RESERVED_21_21_POS = 21,
    UNCORR_ERR_STATUS_OFF_UNSUPPORTED_REQ_ERR_STATUS_MASK = 0x100000,  // 位[20], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_UNSUPPORTED_REQ_ERR_STATUS_POS = 20,
    UNCORR_ERR_STATUS_OFF_ECRC_ERR_STATUS_MASK = 0x80000,  // 位[19], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_ECRC_ERR_STATUS_POS = 19,
    UNCORR_ERR_STATUS_OFF_MALF_TLP_ERR_STATUS_MASK = 0x40000,  // 位[18], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_MALF_TLP_ERR_STATUS_POS = 18,
    UNCORR_ERR_STATUS_OFF_REC_OVERFLOW_ERR_STATUS_MASK = 0x20000,  // 位[17], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_REC_OVERFLOW_ERR_STATUS_POS = 17,
    UNCORR_ERR_STATUS_OFF_UNEXP_CMPLT_ERR_STATUS_MASK = 0x10000,  // 位[16], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_UNEXP_CMPLT_ERR_STATUS_POS = 16,
    UNCORR_ERR_STATUS_OFF_CMPLT_ABORT_ERR_STATUS_MASK = 0x8000,  // 位[15], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_CMPLT_ABORT_ERR_STATUS_POS = 15,
    UNCORR_ERR_STATUS_OFF_CMPLT_TIMEOUT_ERR_STATUS_MASK = 0x4000,  // 位[14], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_CMPLT_TIMEOUT_ERR_STATUS_POS = 14,
    UNCORR_ERR_STATUS_OFF_FC_PROTOCOL_ERR_STATUS_MASK = 0x2000,  // 位[13], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_FC_PROTOCOL_ERR_STATUS_POS = 13,
    UNCORR_ERR_STATUS_OFF_POIS_TLP_ERR_STATUS_MASK = 0x1000,  // 位[12], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_POIS_TLP_ERR_STATUS_POS = 12,
    UNCORR_ERR_STATUS_OFF_RSVDP_6_MASK = 0xfc0,  // 位[11:6], ro, 复位值=0
    UNCORR_ERR_STATUS_OFF_RSVDP_6_POS = 6,
    UNCORR_ERR_STATUS_OFF_SURPRISE_DOWN_ERR_STATUS_MASK = 0x20,  // 位[5], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_SURPRISE_DOWN_ERR_STATUS_POS = 5,
    UNCORR_ERR_STATUS_OFF_DL_PROTOCOL_ERR_STATUS_MASK = 0x10,  // 位[4], w1c, 复位值=0
    UNCORR_ERR_STATUS_OFF_DL_PROTOCOL_ERR_STATUS_POS = 4,
    UNCORR_ERR_STATUS_OFF_RSVDP_0_MASK = 0xf,  // 位[3:0], ro, 复位值=0
    UNCORR_ERR_STATUS_OFF_RSVDP_0_POS = 0,
};

/* UNCORR_ERR_MASK_OFF 寄存器字段定义 - 偏移: 0x0008 */
enum UNCORR_ERR_MASK_OFF_FIELD
{
    UNCORR_ERR_MASK_OFF_RSVDP_31_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_RSVDP_31_POS = 31,
    UNCORR_ERR_MASK_OFF_RESERVED_28_30_MASK = 0x70000000,  // 位[30:28], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_RESERVED_28_30_POS = 28,
    UNCORR_ERR_MASK_OFF_DMWR_EGRESS_BLOCKED_ERR_MASK_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_DMWR_EGRESS_BLOCKED_ERR_MASK_POS = 27,
    UNCORR_ERR_MASK_OFF_RSVDP_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_RSVDP_26_POS = 26,
    UNCORR_ERR_MASK_OFF_TLP_PRFX_BLOCKED_ERR_MASK_MASK = 0x2000000,  // 位[25], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_TLP_PRFX_BLOCKED_ERR_MASK_POS = 25,
    UNCORR_ERR_MASK_OFF_ATOMIC_EGRESS_BLOCKED_ERR_MASK_MASK = 0x1000000,  // 位[24], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_ATOMIC_EGRESS_BLOCKED_ERR_MASK_POS = 24,
    UNCORR_ERR_MASK_OFF_RSVDP_23_MASK = 0x800000,  // 位[23], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_RSVDP_23_POS = 23,
    UNCORR_ERR_MASK_OFF_INTERNAL_ERR_MASK_MASK = 0x400000,  // 位[22], rw, 复位值=1
    UNCORR_ERR_MASK_OFF_INTERNAL_ERR_MASK_POS = 22,
    UNCORR_ERR_MASK_OFF_RESERVED_21_21_MASK = 0x200000,  // 位[21], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_RESERVED_21_21_POS = 21,
    UNCORR_ERR_MASK_OFF_UNSUPPORTED_REQ_ERR_MASK_MASK = 0x100000,  // 位[20], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_UNSUPPORTED_REQ_ERR_MASK_POS = 20,
    UNCORR_ERR_MASK_OFF_ECRC_ERR_MASK_MASK = 0x80000,  // 位[19], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_ECRC_ERR_MASK_POS = 19,
    UNCORR_ERR_MASK_OFF_MALF_TLP_ERR_MASK_MASK = 0x40000,  // 位[18], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_MALF_TLP_ERR_MASK_POS = 18,
    UNCORR_ERR_MASK_OFF_REC_OVERFLOW_ERR_MASK_MASK = 0x20000,  // 位[17], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_REC_OVERFLOW_ERR_MASK_POS = 17,
    UNCORR_ERR_MASK_OFF_UNEXP_CMPLT_ERR_MASK_MASK = 0x10000,  // 位[16], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_UNEXP_CMPLT_ERR_MASK_POS = 16,
    UNCORR_ERR_MASK_OFF_CMPLT_ABORT_ERR_MASK_MASK = 0x8000,  // 位[15], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_CMPLT_ABORT_ERR_MASK_POS = 15,
    UNCORR_ERR_MASK_OFF_CMPLT_TIMEOUT_ERR_MASK_MASK = 0x4000,  // 位[14], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_CMPLT_TIMEOUT_ERR_MASK_POS = 14,
    UNCORR_ERR_MASK_OFF_FC_PROTOCOL_ERR_MASK_MASK = 0x2000,  // 位[13], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_FC_PROTOCOL_ERR_MASK_POS = 13,
    UNCORR_ERR_MASK_OFF_POIS_TLP_ERR_MASK_MASK = 0x1000,  // 位[12], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_POIS_TLP_ERR_MASK_POS = 12,
    UNCORR_ERR_MASK_OFF_RSVDP_6_MASK = 0xfc0,  // 位[11:6], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_RSVDP_6_POS = 6,
    UNCORR_ERR_MASK_OFF_SURPRISE_DOWN_ERR_MASK_MASK = 0x20,  // 位[5], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_SURPRISE_DOWN_ERR_MASK_POS = 5,
    UNCORR_ERR_MASK_OFF_DL_PROTOCOL_ERR_MASK_MASK = 0x10,  // 位[4], rw, 复位值=0
    UNCORR_ERR_MASK_OFF_DL_PROTOCOL_ERR_MASK_POS = 4,
    UNCORR_ERR_MASK_OFF_RSVDP_0_MASK = 0xf,  // 位[3:0], ro, 复位值=0
    UNCORR_ERR_MASK_OFF_RSVDP_0_POS = 0,
};

/* UNCORR_ERR_SEV_OFF 寄存器字段定义 - 偏移: 0x000C */
enum UNCORR_ERR_SEV_OFF_FIELD
{
    UNCORR_ERR_SEV_OFF_RSVDP_31_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_RSVDP_31_POS = 31,
    UNCORR_ERR_SEV_OFF_RESERVED_28_30_MASK = 0x70000000,  // 位[30:28], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_RESERVED_28_30_POS = 28,
    UNCORR_ERR_SEV_OFF_DMWR_EGRESS_BLOCKED_ERR_SEVERITY_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_DMWR_EGRESS_BLOCKED_ERR_SEVERITY_POS = 27,
    UNCORR_ERR_SEV_OFF_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_RESERVED_26_26_POS = 26,
    UNCORR_ERR_SEV_OFF_TLP_PRFX_BLOCKED_ERR_SEVERITY_MASK = 0x2000000,  // 位[25], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_TLP_PRFX_BLOCKED_ERR_SEVERITY_POS = 25,
    UNCORR_ERR_SEV_OFF_RESERVED_24_24_MASK = 0x1000000,  // 位[24], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_RESERVED_24_24_POS = 24,
    UNCORR_ERR_SEV_OFF_RSVDP_23_MASK = 0x800000,  // 位[23], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_RSVDP_23_POS = 23,
    UNCORR_ERR_SEV_OFF_INTERNAL_ERR_SEVERITY_MASK = 0x400000,  // 位[22], rw, 复位值=1
    UNCORR_ERR_SEV_OFF_INTERNAL_ERR_SEVERITY_POS = 22,
    UNCORR_ERR_SEV_OFF_RESERVED_21_21_MASK = 0x200000,  // 位[21], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_RESERVED_21_21_POS = 21,
    UNCORR_ERR_SEV_OFF_UNSUPPORTED_REQ_ERR_SEVERITY_MASK = 0x100000,  // 位[20], rw, 复位值=0
    UNCORR_ERR_SEV_OFF_UNSUPPORTED_REQ_ERR_SEVERITY_POS = 20,
    UNCORR_ERR_SEV_OFF_ECRC_ERR_SEVERITY_MASK = 0x80000,  // 位[19], rw, 复位值=0
    UNCORR_ERR_SEV_OFF_ECRC_ERR_SEVERITY_POS = 19,
    UNCORR_ERR_SEV_OFF_MALF_TLP_ERR_SEVERITY_MASK = 0x40000,  // 位[18], rw, 复位值=1
    UNCORR_ERR_SEV_OFF_MALF_TLP_ERR_SEVERITY_POS = 18,
    UNCORR_ERR_SEV_OFF_REC_OVERFLOW_ERR_SEVERITY_MASK = 0x20000,  // 位[17], rw, 复位值=1
    UNCORR_ERR_SEV_OFF_REC_OVERFLOW_ERR_SEVERITY_POS = 17,
    UNCORR_ERR_SEV_OFF_UNEXP_CMPLT_ERR_SEVERITY_MASK = 0x10000,  // 位[16], rw, 复位值=0
    UNCORR_ERR_SEV_OFF_UNEXP_CMPLT_ERR_SEVERITY_POS = 16,
    UNCORR_ERR_SEV_OFF_CMPLT_ABORT_ERR_SEVERITY_MASK = 0x8000,  // 位[15], rw, 复位值=0
    UNCORR_ERR_SEV_OFF_CMPLT_ABORT_ERR_SEVERITY_POS = 15,
    UNCORR_ERR_SEV_OFF_CMPLT_TIMEOUT_ERR_SEVERITY_MASK = 0x4000,  // 位[14], rw, 复位值=0
    UNCORR_ERR_SEV_OFF_CMPLT_TIMEOUT_ERR_SEVERITY_POS = 14,
    UNCORR_ERR_SEV_OFF_FC_PROTOCOL_ERR_SEVERITY_MASK = 0x2000,  // 位[13], rw, 复位值=1
    UNCORR_ERR_SEV_OFF_FC_PROTOCOL_ERR_SEVERITY_POS = 13,
    UNCORR_ERR_SEV_OFF_POIS_TLP_ERR_SEVERITY_MASK = 0x1000,  // 位[12], rw, 复位值=0
    UNCORR_ERR_SEV_OFF_POIS_TLP_ERR_SEVERITY_POS = 12,
    UNCORR_ERR_SEV_OFF_RSVDP_6_MASK = 0xfc0,  // 位[11:6], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_RSVDP_6_POS = 6,
    UNCORR_ERR_SEV_OFF_SURPRISE_DOWN_ERR_SVRITY_MASK = 0x20,  // 位[5], ro, 复位值=1
    UNCORR_ERR_SEV_OFF_SURPRISE_DOWN_ERR_SVRITY_POS = 5,
    UNCORR_ERR_SEV_OFF_DL_PROTOCOL_ERR_SEVERITY_MASK = 0x10,  // 位[4], rw, 复位值=1
    UNCORR_ERR_SEV_OFF_DL_PROTOCOL_ERR_SEVERITY_POS = 4,
    UNCORR_ERR_SEV_OFF_RSVDP_0_MASK = 0xf,  // 位[3:0], ro, 复位值=0
    UNCORR_ERR_SEV_OFF_RSVDP_0_POS = 0,
};

/* CORR_ERR_STATUS_OFF 寄存器字段定义 - 偏移: 0x0010 */
enum CORR_ERR_STATUS_OFF_FIELD
{
    CORR_ERR_STATUS_OFF_RSVDP_16_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    CORR_ERR_STATUS_OFF_RSVDP_16_POS = 16,
    CORR_ERR_STATUS_OFF_HEADER_LOG_OVERFLOW_STATUS_MASK = 0x8000,  // 位[15], w1c, 复位值=0
    CORR_ERR_STATUS_OFF_HEADER_LOG_OVERFLOW_STATUS_POS = 15,
    CORR_ERR_STATUS_OFF_CORRECTED_INT_ERR_STATUS_MASK = 0x4000,  // 位[14], w1c, 复位值=0
    CORR_ERR_STATUS_OFF_CORRECTED_INT_ERR_STATUS_POS = 14,
    CORR_ERR_STATUS_OFF_ADVISORY_NON_FATAL_ERR_STATUS_MASK = 0x2000,  // 位[13], w1c, 复位值=0
    CORR_ERR_STATUS_OFF_ADVISORY_NON_FATAL_ERR_STATUS_POS = 13,
    CORR_ERR_STATUS_OFF_RPL_TIMER_TIMEOUT_STATUS_MASK = 0x1000,  // 位[12], w1c, 复位值=0
    CORR_ERR_STATUS_OFF_RPL_TIMER_TIMEOUT_STATUS_POS = 12,
    CORR_ERR_STATUS_OFF_RSVDP_9_MASK = 0xe00,  // 位[11:9], ro, 复位值=0
    CORR_ERR_STATUS_OFF_RSVDP_9_POS = 9,
    CORR_ERR_STATUS_OFF_REPLAY_NO_ROLEOVER_STATUS_MASK = 0x100,  // 位[8], w1c, 复位值=0
    CORR_ERR_STATUS_OFF_REPLAY_NO_ROLEOVER_STATUS_POS = 8,
    CORR_ERR_STATUS_OFF_BAD_DLLP_STATUS_MASK = 0x80,  // 位[7], w1c, 复位值=0
    CORR_ERR_STATUS_OFF_BAD_DLLP_STATUS_POS = 7,
    CORR_ERR_STATUS_OFF_BAD_TLP_STATUS_MASK = 0x40,  // 位[6], w1c, 复位值=0
    CORR_ERR_STATUS_OFF_BAD_TLP_STATUS_POS = 6,
    CORR_ERR_STATUS_OFF_RSVDP_1_MASK = 0x3e,  // 位[5:1], ro, 复位值=0
    CORR_ERR_STATUS_OFF_RSVDP_1_POS = 1,
    CORR_ERR_STATUS_OFF_RX_ERR_STATUS_MASK = 0x1,  // 位[0], w1c, 复位值=0
    CORR_ERR_STATUS_OFF_RX_ERR_STATUS_POS = 0,
};

/* CORR_ERR_MASK_OFF 寄存器字段定义 - 偏移: 0x0014 */
enum CORR_ERR_MASK_OFF_FIELD
{
    CORR_ERR_MASK_OFF_RSVDP_16_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    CORR_ERR_MASK_OFF_RSVDP_16_POS = 16,
    CORR_ERR_MASK_OFF_HEADER_LOG_OVERFLOW_MASK_MASK = 0x8000,  // 位[15], rw, 复位值=1
    CORR_ERR_MASK_OFF_HEADER_LOG_OVERFLOW_MASK_POS = 15,
    CORR_ERR_MASK_OFF_CORRECTED_INT_ERR_MASK_MASK = 0x4000,  // 位[14], rw, 复位值=1
    CORR_ERR_MASK_OFF_CORRECTED_INT_ERR_MASK_POS = 14,
    CORR_ERR_MASK_OFF_ADVISORY_NON_FATAL_ERR_MASK_MASK = 0x2000,  // 位[13], rw, 复位值=1
    CORR_ERR_MASK_OFF_ADVISORY_NON_FATAL_ERR_MASK_POS = 13,
    CORR_ERR_MASK_OFF_RPL_TIMER_TIMEOUT_MASK_MASK = 0x1000,  // 位[12], rw, 复位值=0
    CORR_ERR_MASK_OFF_RPL_TIMER_TIMEOUT_MASK_POS = 12,
    CORR_ERR_MASK_OFF_RSVDP_9_MASK = 0xe00,  // 位[11:9], ro, 复位值=0
    CORR_ERR_MASK_OFF_RSVDP_9_POS = 9,
    CORR_ERR_MASK_OFF_REPLAY_NO_ROLEOVER_MASK_MASK = 0x100,  // 位[8], rw, 复位值=0
    CORR_ERR_MASK_OFF_REPLAY_NO_ROLEOVER_MASK_POS = 8,
    CORR_ERR_MASK_OFF_BAD_DLLP_MASK_MASK = 0x80,  // 位[7], rw, 复位值=0
    CORR_ERR_MASK_OFF_BAD_DLLP_MASK_POS = 7,
    CORR_ERR_MASK_OFF_BAD_TLP_MASK_MASK = 0x40,  // 位[6], rw, 复位值=0
    CORR_ERR_MASK_OFF_BAD_TLP_MASK_POS = 6,
    CORR_ERR_MASK_OFF_RSVDP_1_MASK = 0x3e,  // 位[5:1], ro, 复位值=0
    CORR_ERR_MASK_OFF_RSVDP_1_POS = 1,
    CORR_ERR_MASK_OFF_RX_ERR_MASK_MASK = 0x1,  // 位[0], rw, 复位值=0
    CORR_ERR_MASK_OFF_RX_ERR_MASK_POS = 0,
};

/* ADV_ERR_CAP_CTRL_OFF 寄存器字段定义 - 偏移: 0x0018 */
enum ADV_ERR_CAP_CTRL_OFF_FIELD
{
    ADV_ERR_CAP_CTRL_OFF_RSVDP_13_MASK = 0xffffe000,  // 位[31:13], ro, 复位值=0
    ADV_ERR_CAP_CTRL_OFF_RSVDP_13_POS = 13,
    ADV_ERR_CAP_CTRL_OFF_CTO_PRFX_HDR_LOG_CAP_MASK = 0x1000,  // 位[12], ro, 复位值=0
    ADV_ERR_CAP_CTRL_OFF_CTO_PRFX_HDR_LOG_CAP_POS = 12,
    ADV_ERR_CAP_CTRL_OFF_RESERVED_11_11_MASK = 0x800,  // 位[11], ro, 复位值=0
    ADV_ERR_CAP_CTRL_OFF_RESERVED_11_11_POS = 11,
    ADV_ERR_CAP_CTRL_OFF_MULTIPLE_HEADER_EN_MASK = 0x400,  // 位[10], ro, 复位值=0
    ADV_ERR_CAP_CTRL_OFF_MULTIPLE_HEADER_EN_POS = 10,
    ADV_ERR_CAP_CTRL_OFF_MULTIPLE_HEADER_CAP_MASK = 0x200,  // 位[9], ro, 复位值=0
    ADV_ERR_CAP_CTRL_OFF_MULTIPLE_HEADER_CAP_POS = 9,
    ADV_ERR_CAP_CTRL_OFF_ECRC_CHECK_EN_MASK = 0x100,  // 位[8], rw, 复位值=0
    ADV_ERR_CAP_CTRL_OFF_ECRC_CHECK_EN_POS = 8,
    ADV_ERR_CAP_CTRL_OFF_ECRC_CHECK_CAP_MASK = 0x80,  // 位[7], ro, 复位值=1
    ADV_ERR_CAP_CTRL_OFF_ECRC_CHECK_CAP_POS = 7,
    ADV_ERR_CAP_CTRL_OFF_ECRC_GEN_EN_MASK = 0x40,  // 位[6], rw, 复位值=0
    ADV_ERR_CAP_CTRL_OFF_ECRC_GEN_EN_POS = 6,
    ADV_ERR_CAP_CTRL_OFF_ECRC_GEN_CAP_MASK = 0x20,  // 位[5], ro, 复位值=1
    ADV_ERR_CAP_CTRL_OFF_ECRC_GEN_CAP_POS = 5,
    ADV_ERR_CAP_CTRL_OFF_FIRST_ERR_POINTER_MASK = 0x1f,  // 位[4:0], ro, 复位值=0
    ADV_ERR_CAP_CTRL_OFF_FIRST_ERR_POINTER_POS = 0,
};

/* HDR_LOG_0_OFF 寄存器字段定义 - 偏移: 0x001C */
enum HDR_LOG_0_OFF_FIELD
{
    HDR_LOG_0_OFF_FIRST_DWORD_FOURTH_BYTE_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    HDR_LOG_0_OFF_FIRST_DWORD_FOURTH_BYTE_POS = 24,
    HDR_LOG_0_OFF_FIRST_DWORD_THIRD_BYTE_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    HDR_LOG_0_OFF_FIRST_DWORD_THIRD_BYTE_POS = 16,
    HDR_LOG_0_OFF_FIRST_DWORD_SECOND_BYTE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDR_LOG_0_OFF_FIRST_DWORD_SECOND_BYTE_POS = 8,
    HDR_LOG_0_OFF_FIRST_DWORD_FIRST_BYTE_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    HDR_LOG_0_OFF_FIRST_DWORD_FIRST_BYTE_POS = 0,
};

/* HDR_LOG_1_OFF 寄存器字段定义 - 偏移: 0x0020 */
enum HDR_LOG_1_OFF_FIELD
{
    HDR_LOG_1_OFF_SECOND_DWORD_FOURTH_BYTE_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    HDR_LOG_1_OFF_SECOND_DWORD_FOURTH_BYTE_POS = 24,
    HDR_LOG_1_OFF_SECOND_DWORD_THIRD_BYTE_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    HDR_LOG_1_OFF_SECOND_DWORD_THIRD_BYTE_POS = 16,
    HDR_LOG_1_OFF_SECOND_DWORD_SECOND_BYTE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDR_LOG_1_OFF_SECOND_DWORD_SECOND_BYTE_POS = 8,
    HDR_LOG_1_OFF_SECOND_DWORD_FIRST_BYTE_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    HDR_LOG_1_OFF_SECOND_DWORD_FIRST_BYTE_POS = 0,
};

/* HDR_LOG_2_OFF 寄存器字段定义 - 偏移: 0x0024 */
enum HDR_LOG_2_OFF_FIELD
{
    HDR_LOG_2_OFF_THIRD_DWORD_FOURTH_BYTE_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    HDR_LOG_2_OFF_THIRD_DWORD_FOURTH_BYTE_POS = 24,
    HDR_LOG_2_OFF_THIRD_DWORD_THIRD_BYTE_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    HDR_LOG_2_OFF_THIRD_DWORD_THIRD_BYTE_POS = 16,
    HDR_LOG_2_OFF_THIRD_DWORD_SECOND_BYTE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDR_LOG_2_OFF_THIRD_DWORD_SECOND_BYTE_POS = 8,
    HDR_LOG_2_OFF_THIRD_DWORD_FIRST_BYTE_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    HDR_LOG_2_OFF_THIRD_DWORD_FIRST_BYTE_POS = 0,
};

/* HDR_LOG_3_OFF 寄存器字段定义 - 偏移: 0x0028 */
enum HDR_LOG_3_OFF_FIELD
{
    HDR_LOG_3_OFF_FOURTH_DWORD_FOURTH_BYTE_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    HDR_LOG_3_OFF_FOURTH_DWORD_FOURTH_BYTE_POS = 24,
    HDR_LOG_3_OFF_FOURTH_DWORD_THIRD_BYTE_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    HDR_LOG_3_OFF_FOURTH_DWORD_THIRD_BYTE_POS = 16,
    HDR_LOG_3_OFF_FOURTH_DWORD_SECOND_BYTE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDR_LOG_3_OFF_FOURTH_DWORD_SECOND_BYTE_POS = 8,
    HDR_LOG_3_OFF_FOURTH_DWORD_FIRST_BYTE_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    HDR_LOG_3_OFF_FOURTH_DWORD_FIRST_BYTE_POS = 0,
};

/* TLP_PREFIX_LOG_1_OFF 寄存器字段定义 - 偏移: 0x0038 */
enum TLP_PREFIX_LOG_1_OFF_FIELD
{
    TLP_PREFIX_LOG_1_OFF_CFG_TLP_PFX_LOG_1_FOURTH_BYTE_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    TLP_PREFIX_LOG_1_OFF_CFG_TLP_PFX_LOG_1_FOURTH_BYTE_POS = 24,
    TLP_PREFIX_LOG_1_OFF_CFG_TLP_PFX_LOG_1_THIRD_BYTE_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    TLP_PREFIX_LOG_1_OFF_CFG_TLP_PFX_LOG_1_THIRD_BYTE_POS = 16,
    TLP_PREFIX_LOG_1_OFF_CFG_TLP_PFX_LOG_1_SECOND_BYTE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    TLP_PREFIX_LOG_1_OFF_CFG_TLP_PFX_LOG_1_SECOND_BYTE_POS = 8,
    TLP_PREFIX_LOG_1_OFF_CFG_TLP_PFX_LOG_1_FIRST_BYTE_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    TLP_PREFIX_LOG_1_OFF_CFG_TLP_PFX_LOG_1_FIRST_BYTE_POS = 0,
};

/* TLP_PREFIX_LOG_2_OFF 寄存器字段定义 - 偏移: 0x003C */
enum TLP_PREFIX_LOG_2_OFF_FIELD
{
    TLP_PREFIX_LOG_2_OFF_CFG_TLP_PFX_LOG_2_FOURTH_BYTE_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    TLP_PREFIX_LOG_2_OFF_CFG_TLP_PFX_LOG_2_FOURTH_BYTE_POS = 24,
    TLP_PREFIX_LOG_2_OFF_CFG_TLP_PFX_LOG_2_THIRD_BYTE_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    TLP_PREFIX_LOG_2_OFF_CFG_TLP_PFX_LOG_2_THIRD_BYTE_POS = 16,
    TLP_PREFIX_LOG_2_OFF_CFG_TLP_PFX_LOG_2_SECOND_BYTE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    TLP_PREFIX_LOG_2_OFF_CFG_TLP_PFX_LOG_2_SECOND_BYTE_POS = 8,
    TLP_PREFIX_LOG_2_OFF_CFG_TLP_PFX_LOG_2_FIRST_BYTE_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    TLP_PREFIX_LOG_2_OFF_CFG_TLP_PFX_LOG_2_FIRST_BYTE_POS = 0,
};

/* TLP_PREFIX_LOG_3_OFF 寄存器字段定义 - 偏移: 0x0040 */
enum TLP_PREFIX_LOG_3_OFF_FIELD
{
    TLP_PREFIX_LOG_3_OFF_CFG_TLP_PFX_LOG_3_FOURTH_BYTE_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    TLP_PREFIX_LOG_3_OFF_CFG_TLP_PFX_LOG_3_FOURTH_BYTE_POS = 24,
    TLP_PREFIX_LOG_3_OFF_CFG_TLP_PFX_LOG_3_THIRD_BYTE_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    TLP_PREFIX_LOG_3_OFF_CFG_TLP_PFX_LOG_3_THIRD_BYTE_POS = 16,
    TLP_PREFIX_LOG_3_OFF_CFG_TLP_PFX_LOG_3_SECOND_BYTE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    TLP_PREFIX_LOG_3_OFF_CFG_TLP_PFX_LOG_3_SECOND_BYTE_POS = 8,
    TLP_PREFIX_LOG_3_OFF_CFG_TLP_PFX_LOG_3_FIRST_BYTE_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    TLP_PREFIX_LOG_3_OFF_CFG_TLP_PFX_LOG_3_FIRST_BYTE_POS = 0,
};

/* TLP_PREFIX_LOG_4_OFF 寄存器字段定义 - 偏移: 0x0044 */
enum TLP_PREFIX_LOG_4_OFF_FIELD
{
    TLP_PREFIX_LOG_4_OFF_CFG_TLP_PFX_LOG_4_FOURTH_BYTE_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    TLP_PREFIX_LOG_4_OFF_CFG_TLP_PFX_LOG_4_FOURTH_BYTE_POS = 24,
    TLP_PREFIX_LOG_4_OFF_CFG_TLP_PFX_LOG_4_THIRD_BYTE_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    TLP_PREFIX_LOG_4_OFF_CFG_TLP_PFX_LOG_4_THIRD_BYTE_POS = 16,
    TLP_PREFIX_LOG_4_OFF_CFG_TLP_PFX_LOG_4_SECOND_BYTE_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    TLP_PREFIX_LOG_4_OFF_CFG_TLP_PFX_LOG_4_SECOND_BYTE_POS = 8,
    TLP_PREFIX_LOG_4_OFF_CFG_TLP_PFX_LOG_4_FIRST_BYTE_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    TLP_PREFIX_LOG_4_OFF_CFG_TLP_PFX_LOG_4_FIRST_BYTE_POS = 0,
};

/* RESBAR_CAP_HDR_REG 寄存器字段定义 - 偏移: 0x0000 */
enum RESBAR_CAP_HDR_REG_FIELD
{
    RESBAR_CAP_HDR_REG_RESBAR_CAP_NEXT_OFFSET_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=2b8
    RESBAR_CAP_HDR_REG_RESBAR_CAP_NEXT_OFFSET_POS = 20,
    RESBAR_CAP_HDR_REG_RESBAR_CAP_VERSION_MASK = 0xf0000,  // 位[19:16], ro, 复位值=1
    RESBAR_CAP_HDR_REG_RESBAR_CAP_VERSION_POS = 16,
    RESBAR_CAP_HDR_REG_RESBAR_EXT_CAP_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=15
    RESBAR_CAP_HDR_REG_RESBAR_EXT_CAP_ID_POS = 0,
};

/* RESBAR_CAP_REG_4_REG 寄存器字段定义 - 偏移: 0x0004 */
enum RESBAR_CAP_REG_4_REG_FIELD
{
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_128TB_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_128TB_POS = 31,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_64TB_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_64TB_POS = 30,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_32TB_MASK = 0x20000000,  // 位[29], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_32TB_POS = 29,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_16TB_MASK = 0x10000000,  // 位[28], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_16TB_POS = 28,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_8TB_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_8TB_POS = 27,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_4TB_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_4TB_POS = 26,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_2TB_MASK = 0x2000000,  // 位[25], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_2TB_POS = 25,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_1TB_MASK = 0x1000000,  // 位[24], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_1TB_POS = 24,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_512GB_MASK = 0x800000,  // 位[23], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_512GB_POS = 23,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_256GB_MASK = 0x400000,  // 位[22], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_256GB_POS = 22,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_128GB_MASK = 0x200000,  // 位[21], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_128GB_POS = 21,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_64GB_MASK = 0x100000,  // 位[20], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_64GB_POS = 20,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_32GB_MASK = 0x80000,  // 位[19], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_32GB_POS = 19,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_16GB_MASK = 0x40000,  // 位[18], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_16GB_POS = 18,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_8GB_MASK = 0x20000,  // 位[17], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_8GB_POS = 17,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_4GB_MASK = 0x10000,  // 位[16], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_4GB_POS = 16,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_2GB_MASK = 0x8000,  // 位[15], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_2GB_POS = 15,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_1GB_MASK = 0x4000,  // 位[14], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_1GB_POS = 14,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_512MB_MASK = 0x2000,  // 位[13], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_512MB_POS = 13,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_256MB_MASK = 0x1000,  // 位[12], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_256MB_POS = 12,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_128MB_MASK = 0x800,  // 位[11], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_128MB_POS = 11,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_64MB_MASK = 0x400,  // 位[10], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_64MB_POS = 10,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_32MB_MASK = 0x200,  // 位[9], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_32MB_POS = 9,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_16MB_MASK = 0x100,  // 位[8], ro, 复位值=1
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_16MB_POS = 8,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_8MB_MASK = 0x80,  // 位[7], ro, 复位值=1
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_8MB_POS = 7,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_4MB_MASK = 0x40,  // 位[6], ro, 复位值=1
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_4MB_POS = 6,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_2MB_MASK = 0x20,  // 位[5], ro, 复位值=1
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_2MB_POS = 5,
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_1MB_MASK = 0x10,  // 位[4], ro, 复位值=1
    RESBAR_CAP_REG_4_REG_RESBAR_CAP_REG_4_1MB_POS = 4,
    RESBAR_CAP_REG_4_REG_RSVDP_0_MASK = 0xf,  // 位[3:0], ro, 复位值=0
    RESBAR_CAP_REG_4_REG_RSVDP_0_POS = 0,
};

/* RESBAR_CTRL_REG_4_REG 寄存器字段定义 - 偏移: 0x0008 */
enum RESBAR_CTRL_REG_4_REG_FIELD
{
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_8EB_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_8EB_POS = 31,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_4EB_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_4EB_POS = 30,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_2EB_MASK = 0x20000000,  // 位[29], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_2EB_POS = 29,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_1EB_MASK = 0x10000000,  // 位[28], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_1EB_POS = 28,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_512PB_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_512PB_POS = 27,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_256PB_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_256PB_POS = 26,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_128PB_MASK = 0x2000000,  // 位[25], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_128PB_POS = 25,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_64PB_MASK = 0x1000000,  // 位[24], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_64PB_POS = 24,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_32PB_MASK = 0x800000,  // 位[23], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_32PB_POS = 23,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_16PB_MASK = 0x400000,  // 位[22], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_16PB_POS = 22,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_8PB_MASK = 0x200000,  // 位[21], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_8PB_POS = 21,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_4PB_MASK = 0x100000,  // 位[20], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_4PB_POS = 20,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_2PB_MASK = 0x80000,  // 位[19], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_2PB_POS = 19,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_1PB_MASK = 0x40000,  // 位[18], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_1PB_POS = 18,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_512TB_MASK = 0x20000,  // 位[17], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_512TB_POS = 17,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_256TB_MASK = 0x10000,  // 位[16], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_4_256TB_POS = 16,
    RESBAR_CTRL_REG_4_REG_RSVDP_14_MASK = 0xc000,  // 位[15:14], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RSVDP_14_POS = 14,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_BAR_SIZE_MASK = 0x3f00,  // 位[13:8], rw, 复位值=4
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_BAR_SIZE_POS = 8,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_NUM_BARS_MASK = 0xe0,  // 位[7:5], ro, 复位值=2
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_NUM_BARS_POS = 5,
    RESBAR_CTRL_REG_4_REG_RSVDP_3_MASK = 0x18,  // 位[4:3], ro, 复位值=0
    RESBAR_CTRL_REG_4_REG_RSVDP_3_POS = 3,
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_IDX_4_MASK = 0x7,  // 位[2:0], ro, 复位值=4
    RESBAR_CTRL_REG_4_REG_RESBAR_CTRL_REG_IDX_4_POS = 0,
};

/* RESBAR_CAP_REG_5_REG 寄存器字段定义 - 偏移: 0x000C */
enum RESBAR_CAP_REG_5_REG_FIELD
{
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_128TB_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_128TB_POS = 31,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_64TB_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_64TB_POS = 30,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_32TB_MASK = 0x20000000,  // 位[29], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_32TB_POS = 29,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_16TB_MASK = 0x10000000,  // 位[28], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_16TB_POS = 28,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_8TB_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_8TB_POS = 27,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_4TB_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_4TB_POS = 26,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_2TB_MASK = 0x2000000,  // 位[25], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_2TB_POS = 25,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_1TB_MASK = 0x1000000,  // 位[24], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_1TB_POS = 24,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_512GB_MASK = 0x800000,  // 位[23], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_512GB_POS = 23,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_256GB_MASK = 0x400000,  // 位[22], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_256GB_POS = 22,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_128GB_MASK = 0x200000,  // 位[21], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_128GB_POS = 21,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_64GB_MASK = 0x100000,  // 位[20], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_64GB_POS = 20,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_32GB_MASK = 0x80000,  // 位[19], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_32GB_POS = 19,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_16GB_MASK = 0x40000,  // 位[18], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_16GB_POS = 18,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_8GB_MASK = 0x20000,  // 位[17], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_8GB_POS = 17,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_4GB_MASK = 0x10000,  // 位[16], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_4GB_POS = 16,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_2GB_MASK = 0x8000,  // 位[15], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_2GB_POS = 15,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_1GB_MASK = 0x4000,  // 位[14], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_1GB_POS = 14,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_512MB_MASK = 0x2000,  // 位[13], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_512MB_POS = 13,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_256MB_MASK = 0x1000,  // 位[12], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_256MB_POS = 12,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_128MB_MASK = 0x800,  // 位[11], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_128MB_POS = 11,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_64MB_MASK = 0x400,  // 位[10], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_64MB_POS = 10,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_32MB_MASK = 0x200,  // 位[9], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_32MB_POS = 9,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_16MB_MASK = 0x100,  // 位[8], ro, 复位值=1
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_16MB_POS = 8,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_8MB_MASK = 0x80,  // 位[7], ro, 复位值=1
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_8MB_POS = 7,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_4MB_MASK = 0x40,  // 位[6], ro, 复位值=1
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_4MB_POS = 6,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_2MB_MASK = 0x20,  // 位[5], ro, 复位值=1
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_2MB_POS = 5,
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_1MB_MASK = 0x10,  // 位[4], ro, 复位值=1
    RESBAR_CAP_REG_5_REG_RESBAR_CAP_REG_5_1MB_POS = 4,
    RESBAR_CAP_REG_5_REG_RSVDP_0_MASK = 0xf,  // 位[3:0], ro, 复位值=0
    RESBAR_CAP_REG_5_REG_RSVDP_0_POS = 0,
};

/* RESBAR_CTRL_REG_5_REG 寄存器字段定义 - 偏移: 0x0010 */
enum RESBAR_CTRL_REG_5_REG_FIELD
{
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_8EB_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_8EB_POS = 31,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_4EB_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_4EB_POS = 30,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_2EB_MASK = 0x20000000,  // 位[29], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_2EB_POS = 29,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_1EB_MASK = 0x10000000,  // 位[28], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_1EB_POS = 28,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_512PB_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_512PB_POS = 27,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_256PB_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_256PB_POS = 26,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_128PB_MASK = 0x2000000,  // 位[25], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_128PB_POS = 25,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_64PB_MASK = 0x1000000,  // 位[24], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_64PB_POS = 24,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_32PB_MASK = 0x800000,  // 位[23], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_32PB_POS = 23,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_16PB_MASK = 0x400000,  // 位[22], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_16PB_POS = 22,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_8PB_MASK = 0x200000,  // 位[21], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_8PB_POS = 21,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_4PB_MASK = 0x100000,  // 位[20], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_4PB_POS = 20,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_2PB_MASK = 0x80000,  // 位[19], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_2PB_POS = 19,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_1PB_MASK = 0x40000,  // 位[18], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_1PB_POS = 18,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_512TB_MASK = 0x20000,  // 位[17], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_512TB_POS = 17,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_256TB_MASK = 0x10000,  // 位[16], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_5_256TB_POS = 16,
    RESBAR_CTRL_REG_5_REG_RSVDP_14_MASK = 0xc000,  // 位[15:14], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RSVDP_14_POS = 14,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_BAR_SIZE_MASK = 0x3f00,  // 位[13:8], rw, 复位值=4
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_BAR_SIZE_POS = 8,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_NUM_BARS_MASK = 0xe0,  // 位[7:5], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_NUM_BARS_POS = 5,
    RESBAR_CTRL_REG_5_REG_RSVDP_3_MASK = 0x18,  // 位[4:3], ro, 复位值=0
    RESBAR_CTRL_REG_5_REG_RSVDP_3_POS = 3,
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_IDX_5_MASK = 0x7,  // 位[2:0], ro, 复位值=5
    RESBAR_CTRL_REG_5_REG_RESBAR_CTRL_REG_IDX_5_POS = 0,
};

/* VF_RESBAR_CAP_HDR_REG 寄存器字段定义 - 偏移: 0x0000 */
enum VF_RESBAR_CAP_HDR_REG_FIELD
{
    VF_RESBAR_CAP_HDR_REG_VF_RESBAR_CAP_NEXT_OFFSET_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=0
    VF_RESBAR_CAP_HDR_REG_VF_RESBAR_CAP_NEXT_OFFSET_POS = 20,
    VF_RESBAR_CAP_HDR_REG_VF_RESBAR_CAP_VERSION_MASK = 0xf0000,  // 位[19:16], ro, 复位值=1
    VF_RESBAR_CAP_HDR_REG_VF_RESBAR_CAP_VERSION_POS = 16,
    VF_RESBAR_CAP_HDR_REG_VF_RESBAR_EXT_CAP_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=24
    VF_RESBAR_CAP_HDR_REG_VF_RESBAR_EXT_CAP_ID_POS = 0,
};

/* VF_RESBAR_CAP_REG_4_REG 寄存器字段定义 - 偏移: 0x0004 */
enum VF_RESBAR_CAP_REG_4_REG_FIELD
{
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_128TB_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_128TB_POS = 31,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_64TB_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_64TB_POS = 30,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_32TB_MASK = 0x20000000,  // 位[29], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_32TB_POS = 29,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_16TB_MASK = 0x10000000,  // 位[28], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_16TB_POS = 28,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_8TB_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_8TB_POS = 27,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_4TB_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_4TB_POS = 26,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_2TB_MASK = 0x2000000,  // 位[25], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_2TB_POS = 25,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_1TB_MASK = 0x1000000,  // 位[24], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_1TB_POS = 24,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_512GB_MASK = 0x800000,  // 位[23], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_512GB_POS = 23,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_256GB_MASK = 0x400000,  // 位[22], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_256GB_POS = 22,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_128GB_MASK = 0x200000,  // 位[21], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_128GB_POS = 21,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_64GB_MASK = 0x100000,  // 位[20], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_64GB_POS = 20,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_32GB_MASK = 0x80000,  // 位[19], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_32GB_POS = 19,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_16GB_MASK = 0x40000,  // 位[18], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_16GB_POS = 18,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_8GB_MASK = 0x20000,  // 位[17], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_8GB_POS = 17,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_4GB_MASK = 0x10000,  // 位[16], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_4GB_POS = 16,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_2GB_MASK = 0x8000,  // 位[15], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_2GB_POS = 15,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_1GB_MASK = 0x4000,  // 位[14], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_1GB_POS = 14,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_512MB_MASK = 0x2000,  // 位[13], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_512MB_POS = 13,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_256MB_MASK = 0x1000,  // 位[12], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_256MB_POS = 12,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_128MB_MASK = 0x800,  // 位[11], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_128MB_POS = 11,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_64MB_MASK = 0x400,  // 位[10], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_64MB_POS = 10,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_32MB_MASK = 0x200,  // 位[9], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_32MB_POS = 9,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_16MB_MASK = 0x100,  // 位[8], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_16MB_POS = 8,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_8MB_MASK = 0x80,  // 位[7], ro, 复位值=1
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_8MB_POS = 7,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_4MB_MASK = 0x40,  // 位[6], ro, 复位值=1
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_4MB_POS = 6,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_2MB_MASK = 0x20,  // 位[5], ro, 复位值=1
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_2MB_POS = 5,
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_1MB_MASK = 0x10,  // 位[4], ro, 复位值=1
    VF_RESBAR_CAP_REG_4_REG_VF_RESBAR_CAP_REG_4_1MB_POS = 4,
    VF_RESBAR_CAP_REG_4_REG_RSVDP_0_MASK = 0xf,  // 位[3:0], ro, 复位值=0
    VF_RESBAR_CAP_REG_4_REG_RSVDP_0_POS = 0,
};

/* VF_RESBAR_CTRL_REG_4_REG 寄存器字段定义 - 偏移: 0x0008 */
enum VF_RESBAR_CTRL_REG_4_REG_FIELD
{
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_8EB_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_8EB_POS = 31,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_4EB_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_4EB_POS = 30,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_2EB_MASK = 0x20000000,  // 位[29], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_2EB_POS = 29,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_1EB_MASK = 0x10000000,  // 位[28], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_1EB_POS = 28,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_512PB_MASK = 0x8000000,  // 位[27], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_512PB_POS = 27,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_256PB_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_256PB_POS = 26,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_128PB_MASK = 0x2000000,  // 位[25], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_128PB_POS = 25,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_64PB_MASK = 0x1000000,  // 位[24], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_64PB_POS = 24,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_32PB_MASK = 0x800000,  // 位[23], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_32PB_POS = 23,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_16PB_MASK = 0x400000,  // 位[22], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_16PB_POS = 22,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_8PB_MASK = 0x200000,  // 位[21], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_8PB_POS = 21,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_4PB_MASK = 0x100000,  // 位[20], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_4PB_POS = 20,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_2PB_MASK = 0x80000,  // 位[19], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_2PB_POS = 19,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_1PB_MASK = 0x40000,  // 位[18], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_1PB_POS = 18,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_512TB_MASK = 0x20000,  // 位[17], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_512TB_POS = 17,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_256TB_MASK = 0x10000,  // 位[16], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_4_256TB_POS = 16,
    VF_RESBAR_CTRL_REG_4_REG_RSVDP_14_MASK = 0xc000,  // 位[15:14], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_RSVDP_14_POS = 14,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_BAR_SIZE_MASK = 0x3f00,  // 位[13:8], rw, 复位值=3
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_BAR_SIZE_POS = 8,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_NUM_BARS_MASK = 0xe0,  // 位[7:5], ro, 复位值=2
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_NUM_BARS_POS = 5,
    VF_RESBAR_CTRL_REG_4_REG_RSVDP_3_MASK = 0x18,  // 位[4:3], ro, 复位值=0
    VF_RESBAR_CTRL_REG_4_REG_RSVDP_3_POS = 3,
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_IDX_4_MASK = 0x7,  // 位[2:0], ro, 复位值=4
    VF_RESBAR_CTRL_REG_4_REG_VF_RESBAR_CTRL_REG_IDX_4_POS = 0,
};

/* USB_DATA_REG 寄存器字段定义 - 偏移: 0x0060 */
/* CDM 0x60 USB Data 寄存器 (RTL: cdm_cfg_reg.sv cfg_usb_data / cfg_cap_reg_id[30]):
   32-bit rw, 复位 0; 受顶层输入 cdm_60_enable 门控, 为 0 时读 0/写无效; PF0-7 各一份 (PFn 配置空间 + 0x60) */
enum USB_DATA_REG_FIELD
{
    USB_DATA_REG_USB_DATA_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    USB_DATA_REG_USB_DATA_POS = 0,
};

/* PCI_MSI_CAP_ID_NEXT_CTRL_REG 寄存器字段定义 - 偏移: 0x0000 */
enum PCI_MSI_CAP_ID_NEXT_CTRL_REG_FIELD
{
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_RSVDP_27_MASK = 0xf8000000,  // 位[31:27], ro, 复位值=0
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_RSVDP_27_POS = 27,
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_EXT_DATA_EN_MASK = 0x4000000,  // 位[26], rw, 复位值=0
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_EXT_DATA_EN_POS = 26,
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_EXT_DATA_CAP_MASK = 0x2000000,  // 位[25], ro, 复位值=1
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_EXT_DATA_CAP_POS = 25,
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_PVM_SUPPORT_MASK = 0x1000000,  // 位[24], ro, 复位值=1
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_PVM_SUPPORT_POS = 24,
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_64_BIT_ADDR_CAP_MASK = 0x800000,  // 位[23], ro, 复位值=1
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_64_BIT_ADDR_CAP_POS = 23,
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_MULTIPLE_MSG_EN_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_MULTIPLE_MSG_EN_POS = 20,
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_MULTIPLE_MSG_CAP_MASK = 0xe0000,  // 位[19:17], ro, 复位值=0
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_MULTIPLE_MSG_CAP_POS = 17,
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_ENABLE_MASK = 0x10000,  // 位[16], rw, 复位值=0
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_ENABLE_POS = 16,
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_CAP_NEXT_OFFSET_MASK = 0xff00,  // 位[15:8], ro, 复位值=90
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_CAP_NEXT_OFFSET_POS = 8,
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_CAP_ID_MASK = 0xff,  // 位[7:0], ro, 复位值=5
    PCI_MSI_CAP_ID_NEXT_CTRL_REG_PCI_MSI_CAP_ID_POS = 0,
};

/* MSI_CAP_OFF_04H_REG 寄存器字段定义 - 偏移: 0x0004 */
enum MSI_CAP_OFF_04H_REG_FIELD
{
    MSI_CAP_OFF_04H_REG_PCI_MSI_CAP_OFF_04H_MASK = 0xfffffffc,  // 位[31:2], rw, 复位值=0
    MSI_CAP_OFF_04H_REG_PCI_MSI_CAP_OFF_04H_POS = 2,
    MSI_CAP_OFF_04H_REG_RSVDP_0_MASK = 0x3,  // 位[1:0], ro, 复位值=0
    MSI_CAP_OFF_04H_REG_RSVDP_0_POS = 0,
};

/* MSI_CAP_OFF_08H_REG 寄存器字段定义 - 偏移: 0x0008 */
enum MSI_CAP_OFF_08H_REG_FIELD
{
    MSI_CAP_OFF_08H_REG_PCI_MSI_CAP_OFF_0AH_MASK = 0xffff0000,  // 位[31:16], rw, 复位值=0
    MSI_CAP_OFF_08H_REG_PCI_MSI_CAP_OFF_0AH_POS = 16,
    MSI_CAP_OFF_08H_REG_PCI_MSI_CAP_OFF_08H_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    MSI_CAP_OFF_08H_REG_PCI_MSI_CAP_OFF_08H_POS = 0,
};

/* MSI_CAP_OFF_0CH_REG 寄存器字段定义 - 偏移: 0x000C */
enum MSI_CAP_OFF_0CH_REG_FIELD
{
    MSI_CAP_OFF_0CH_REG_PCI_MSI_CAP_OFF_0EH_MASK = 0xffff0000,  // 位[31:16], rw, 复位值=0
    MSI_CAP_OFF_0CH_REG_PCI_MSI_CAP_OFF_0EH_POS = 16,
    MSI_CAP_OFF_0CH_REG_PCI_MSI_CAP_OFF_0CH_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    MSI_CAP_OFF_0CH_REG_PCI_MSI_CAP_OFF_0CH_POS = 0,
};

/* MSI_CAP_OFF_10H_REG 寄存器字段定义 - 偏移: 0x0010 */
enum MSI_CAP_OFF_10H_REG_FIELD
{
    MSI_CAP_OFF_10H_REG_PCI_MSI_CAP_OFF_10H_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    MSI_CAP_OFF_10H_REG_PCI_MSI_CAP_OFF_10H_POS = 0,
};

/* MSI_CAP_OFF_14H_REG 寄存器字段定义 - 偏移: 0x0014 */
enum MSI_CAP_OFF_14H_REG_FIELD
{
    MSI_CAP_OFF_14H_REG_PCI_MSI_CAP_OFF_14H_MASK = 0xffffffff,  // 位[31:0], ro, 复位值=0
    MSI_CAP_OFF_14H_REG_PCI_MSI_CAP_OFF_14H_POS = 0,
};

/* LTR_CAP_HDR_REG 寄存器字段定义 - 偏移: 0x0000 */
enum LTR_CAP_HDR_REG_FIELD
{
    LTR_CAP_HDR_REG_NEXT_OFFSET_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=150
    LTR_CAP_HDR_REG_NEXT_OFFSET_POS = 20,
    LTR_CAP_HDR_REG_CAP_VERSION_MASK = 0xf0000,  // 位[19:16], ro, 复位值=1
    LTR_CAP_HDR_REG_CAP_VERSION_POS = 16,
    LTR_CAP_HDR_REG_CAP_ID_MASK = 0xffff,  // 位[15:0], ro, 复位值=18
    LTR_CAP_HDR_REG_CAP_ID_POS = 0,
};

/* LTR_LATENCY_REG 寄存器字段定义 - 偏移: 0x0004 */
enum LTR_LATENCY_REG_FIELD
{
    LTR_LATENCY_REG_RSVDP_29_MASK = 0xe0000000,  // 位[31:29], ro, 复位值=0
    LTR_LATENCY_REG_RSVDP_29_POS = 29,
    LTR_LATENCY_REG_MAX_NO_SNOOP_LAT_SCALE_MASK = 0x1c000000,  // 位[28:26], rw, 复位值=0
    LTR_LATENCY_REG_MAX_NO_SNOOP_LAT_SCALE_POS = 26,
    LTR_LATENCY_REG_MAX_NO_SNOOP_LAT_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=0
    LTR_LATENCY_REG_MAX_NO_SNOOP_LAT_POS = 16,
    LTR_LATENCY_REG_RSVDP_13_MASK = 0xe000,  // 位[15:13], ro, 复位值=0
    LTR_LATENCY_REG_RSVDP_13_POS = 13,
    LTR_LATENCY_REG_MAX_SNOOP_LAT_SCALE_MASK = 0x1c00,  // 位[12:10], rw, 复位值=0
    LTR_LATENCY_REG_MAX_SNOOP_LAT_SCALE_POS = 10,
    LTR_LATENCY_REG_MAX_SNOOP_LAT_MASK = 0x3ff,  // 位[9:0], rw, 复位值=0
    LTR_LATENCY_REG_MAX_SNOOP_LAT_POS = 0,
};

/* HDMA_EN_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0000 */
enum HDMA_EN_OFF_WRCH_0_FIELD
{
    HDMA_EN_OFF_WRCH_0_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_WRCH_0_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_WRCH_0_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_WRCH_0_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0004 */
enum HDMA_DOORBELL_OFF_WRCH_0_FIELD
{
    HDMA_DOORBELL_OFF_WRCH_0_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_0_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_WRCH_0_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_0_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_WRCH_0_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_0_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0008 */
enum HDMA_ELEM_PF_OFF_WRCH_0_FIELD
{
    HDMA_ELEM_PF_OFF_WRCH_0_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_0_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_WRCH_0_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_0_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0010 */
enum HDMA_LLP_LOW_OFF_WRCH_0_FIELD
{
    HDMA_LLP_LOW_OFF_WRCH_0_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_WRCH_0_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0014 */
enum HDMA_LLP_HIGH_OFF_WRCH_0_FIELD
{
    HDMA_LLP_HIGH_OFF_WRCH_0_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_WRCH_0_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0018 */
enum HDMA_CYCLE_OFF_WRCH_0_FIELD
{
    HDMA_CYCLE_OFF_WRCH_0_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_WRCH_0_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_WRCH_0_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_0_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_WRCH_0_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_0_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x001C */
enum HDMA_XFERSIZE_OFF_WRCH_0_FIELD
{
    HDMA_XFERSIZE_OFF_WRCH_0_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_WRCH_0_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0020 */
enum HDMA_SAR_LOW_OFF_WRCH_0_FIELD
{
    HDMA_SAR_LOW_OFF_WRCH_0_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_WRCH_0_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0024 */
enum HDMA_SAR_HIGH_OFF_WRCH_0_FIELD
{
    HDMA_SAR_HIGH_OFF_WRCH_0_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_WRCH_0_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0028 */
enum HDMA_DAR_LOW_OFF_WRCH_0_FIELD
{
    HDMA_DAR_LOW_OFF_WRCH_0_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_WRCH_0_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x002C */
enum HDMA_DAR_HIGH_OFF_WRCH_0_FIELD
{
    HDMA_DAR_HIGH_OFF_WRCH_0_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_WRCH_0_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0030 */
enum HDMA_WATERMARK_EN_OFF_WRCH_0_FIELD
{
    HDMA_WATERMARK_EN_OFF_WRCH_0_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_0_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_WRCH_0_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_0_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_WRCH_0_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_0_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0034 */
enum HDMA_CONTROL1_OFF_WRCH_0_FIELD
{
    HDMA_CONTROL1_OFF_WRCH_0_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_0_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_WRCH_0_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_0_AT_POS = 5,
    HDMA_CONTROL1_OFF_WRCH_0_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_0_RO_POS = 4,
    HDMA_CONTROL1_OFF_WRCH_0_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_0_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_WRCH_0_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_0_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_WRCH_0_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_0_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_WRCH_0_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_0_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0038 */
enum HDMA_FUNC_NUM_OFF_WRCH_0_FIELD
{
    HDMA_FUNC_NUM_OFF_WRCH_0_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_0_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_WRCH_0_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_0_PF_POS = 0,
};

/* HDMA_QOS_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x003C */
enum HDMA_QOS_OFF_WRCH_0_FIELD
{
    HDMA_QOS_OFF_WRCH_0_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_0_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_WRCH_0_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_WRCH_0_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_WRCH_0_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_0_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_WRCH_0_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_WRCH_0_WEIGHT_POS = 3,
    HDMA_QOS_OFF_WRCH_0_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_WRCH_0_TC_POS = 0,
};

/* HDMA_STATUS_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0080 */
enum HDMA_STATUS_OFF_WRCH_0_FIELD
{
    HDMA_STATUS_OFF_WRCH_0_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_WRCH_0_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_WRCH_0_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_WRCH_0_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0084 */
enum HDMA_INT_STATUS_OFF_WRCH_0_FIELD
{
    HDMA_INT_STATUS_OFF_WRCH_0_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_0_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_WRCH_0_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_0_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_WRCH_0_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_0_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_WRCH_0_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_0_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_WRCH_0_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_0_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0088 */
enum HDMA_INT_SETUP_OFF_WRCH_0_FIELD
{
    HDMA_INT_SETUP_OFF_WRCH_0_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_0_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_WRCH_0_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_0_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_WRCH_0_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_0_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_WRCH_0_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_0_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_WRCH_0_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_0_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_WRCH_0_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_0_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_WRCH_0_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_0_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_WRCH_0_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_0_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x008C */
enum HDMA_INT_CLEAR_OFF_WRCH_0_FIELD
{
    HDMA_INT_CLEAR_OFF_WRCH_0_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_0_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_WRCH_0_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_0_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_WRCH_0_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_0_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_WRCH_0_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_0_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0090 */
enum HDMA_MSI_STOP_LOW_OFF_WRCH_0_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_WRCH_0_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_WRCH_0_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0094 */
enum HDMA_MSI_STOP_HIGH_OFF_WRCH_0_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_WRCH_0_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_WRCH_0_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x0098 */
enum HDMA_MSI_WATERMARK_LOW_OFF_WRCH_0_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_0_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_0_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x009C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_0_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_0_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_0_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x00A0 */
enum HDMA_MSI_ABORT_LOW_OFF_WRCH_0_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_WRCH_0_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_WRCH_0_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x00A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_WRCH_0_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_0_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_0_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_WRCH_0 寄存器字段定义 - 偏移: 0x00A8 */
enum HDMA_MSI_MSGD_OFF_WRCH_0_FIELD
{
    HDMA_MSI_MSGD_OFF_WRCH_0_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_0_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_WRCH_0_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_0_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0100 */
enum HDMA_EN_OFF_RDCH_0_FIELD
{
    HDMA_EN_OFF_RDCH_0_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_RDCH_0_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_RDCH_0_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_RDCH_0_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0104 */
enum HDMA_DOORBELL_OFF_RDCH_0_FIELD
{
    HDMA_DOORBELL_OFF_RDCH_0_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_0_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_RDCH_0_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_0_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_RDCH_0_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_0_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0108 */
enum HDMA_ELEM_PF_OFF_RDCH_0_FIELD
{
    HDMA_ELEM_PF_OFF_RDCH_0_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_0_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_RDCH_0_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_0_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0110 */
enum HDMA_LLP_LOW_OFF_RDCH_0_FIELD
{
    HDMA_LLP_LOW_OFF_RDCH_0_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_RDCH_0_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0114 */
enum HDMA_LLP_HIGH_OFF_RDCH_0_FIELD
{
    HDMA_LLP_HIGH_OFF_RDCH_0_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_RDCH_0_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0118 */
enum HDMA_CYCLE_OFF_RDCH_0_FIELD
{
    HDMA_CYCLE_OFF_RDCH_0_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_RDCH_0_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_RDCH_0_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_0_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_RDCH_0_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_0_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x011C */
enum HDMA_XFERSIZE_OFF_RDCH_0_FIELD
{
    HDMA_XFERSIZE_OFF_RDCH_0_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_RDCH_0_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0120 */
enum HDMA_SAR_LOW_OFF_RDCH_0_FIELD
{
    HDMA_SAR_LOW_OFF_RDCH_0_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_RDCH_0_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0124 */
enum HDMA_SAR_HIGH_OFF_RDCH_0_FIELD
{
    HDMA_SAR_HIGH_OFF_RDCH_0_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_RDCH_0_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0128 */
enum HDMA_DAR_LOW_OFF_RDCH_0_FIELD
{
    HDMA_DAR_LOW_OFF_RDCH_0_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_RDCH_0_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x012C */
enum HDMA_DAR_HIGH_OFF_RDCH_0_FIELD
{
    HDMA_DAR_HIGH_OFF_RDCH_0_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_RDCH_0_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0130 */
enum HDMA_WATERMARK_EN_OFF_RDCH_0_FIELD
{
    HDMA_WATERMARK_EN_OFF_RDCH_0_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_0_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_RDCH_0_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_0_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_RDCH_0_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_0_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0134 */
enum HDMA_CONTROL1_OFF_RDCH_0_FIELD
{
    HDMA_CONTROL1_OFF_RDCH_0_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_0_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_RDCH_0_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_0_AT_POS = 5,
    HDMA_CONTROL1_OFF_RDCH_0_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_0_RO_POS = 4,
    HDMA_CONTROL1_OFF_RDCH_0_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_0_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_RDCH_0_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_0_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_RDCH_0_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_0_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_RDCH_0_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_0_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0138 */
enum HDMA_FUNC_NUM_OFF_RDCH_0_FIELD
{
    HDMA_FUNC_NUM_OFF_RDCH_0_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_0_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_RDCH_0_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_0_PF_POS = 0,
};

/* HDMA_QOS_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x013C */
enum HDMA_QOS_OFF_RDCH_0_FIELD
{
    HDMA_QOS_OFF_RDCH_0_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_0_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_RDCH_0_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_RDCH_0_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_RDCH_0_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_0_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_RDCH_0_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_RDCH_0_WEIGHT_POS = 3,
    HDMA_QOS_OFF_RDCH_0_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_RDCH_0_TC_POS = 0,
};

/* HDMA_STATUS_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0180 */
enum HDMA_STATUS_OFF_RDCH_0_FIELD
{
    HDMA_STATUS_OFF_RDCH_0_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_RDCH_0_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_RDCH_0_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_RDCH_0_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0184 */
enum HDMA_INT_STATUS_OFF_RDCH_0_FIELD
{
    HDMA_INT_STATUS_OFF_RDCH_0_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_0_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_RDCH_0_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_0_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_RDCH_0_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_0_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_RDCH_0_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_0_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_RDCH_0_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_0_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0188 */
enum HDMA_INT_SETUP_OFF_RDCH_0_FIELD
{
    HDMA_INT_SETUP_OFF_RDCH_0_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_0_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_RDCH_0_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_0_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_RDCH_0_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_0_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_RDCH_0_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_0_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_RDCH_0_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_0_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_RDCH_0_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_0_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_RDCH_0_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_0_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_RDCH_0_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_0_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x018C */
enum HDMA_INT_CLEAR_OFF_RDCH_0_FIELD
{
    HDMA_INT_CLEAR_OFF_RDCH_0_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_0_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_RDCH_0_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_0_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_RDCH_0_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_0_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_RDCH_0_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_0_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0190 */
enum HDMA_MSI_STOP_LOW_OFF_RDCH_0_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_RDCH_0_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_RDCH_0_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0194 */
enum HDMA_MSI_STOP_HIGH_OFF_RDCH_0_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_RDCH_0_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_RDCH_0_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x0198 */
enum HDMA_MSI_WATERMARK_LOW_OFF_RDCH_0_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_0_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_0_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x019C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_0_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_0_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_0_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x01A0 */
enum HDMA_MSI_ABORT_LOW_OFF_RDCH_0_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_RDCH_0_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_RDCH_0_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x01A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_RDCH_0_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_0_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_0_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_RDCH_0 寄存器字段定义 - 偏移: 0x01A8 */
enum HDMA_MSI_MSGD_OFF_RDCH_0_FIELD
{
    HDMA_MSI_MSGD_OFF_RDCH_0_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_0_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_RDCH_0_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_0_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0200 */
enum HDMA_EN_OFF_WRCH_1_FIELD
{
    HDMA_EN_OFF_WRCH_1_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_WRCH_1_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_WRCH_1_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_WRCH_1_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0204 */
enum HDMA_DOORBELL_OFF_WRCH_1_FIELD
{
    HDMA_DOORBELL_OFF_WRCH_1_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_1_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_WRCH_1_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_1_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_WRCH_1_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_1_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0208 */
enum HDMA_ELEM_PF_OFF_WRCH_1_FIELD
{
    HDMA_ELEM_PF_OFF_WRCH_1_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_1_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_WRCH_1_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_1_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0210 */
enum HDMA_LLP_LOW_OFF_WRCH_1_FIELD
{
    HDMA_LLP_LOW_OFF_WRCH_1_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_WRCH_1_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0214 */
enum HDMA_LLP_HIGH_OFF_WRCH_1_FIELD
{
    HDMA_LLP_HIGH_OFF_WRCH_1_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_WRCH_1_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0218 */
enum HDMA_CYCLE_OFF_WRCH_1_FIELD
{
    HDMA_CYCLE_OFF_WRCH_1_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_WRCH_1_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_WRCH_1_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_1_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_WRCH_1_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_1_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x021C */
enum HDMA_XFERSIZE_OFF_WRCH_1_FIELD
{
    HDMA_XFERSIZE_OFF_WRCH_1_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_WRCH_1_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0220 */
enum HDMA_SAR_LOW_OFF_WRCH_1_FIELD
{
    HDMA_SAR_LOW_OFF_WRCH_1_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_WRCH_1_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0224 */
enum HDMA_SAR_HIGH_OFF_WRCH_1_FIELD
{
    HDMA_SAR_HIGH_OFF_WRCH_1_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_WRCH_1_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0228 */
enum HDMA_DAR_LOW_OFF_WRCH_1_FIELD
{
    HDMA_DAR_LOW_OFF_WRCH_1_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_WRCH_1_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x022C */
enum HDMA_DAR_HIGH_OFF_WRCH_1_FIELD
{
    HDMA_DAR_HIGH_OFF_WRCH_1_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_WRCH_1_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0230 */
enum HDMA_WATERMARK_EN_OFF_WRCH_1_FIELD
{
    HDMA_WATERMARK_EN_OFF_WRCH_1_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_1_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_WRCH_1_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_1_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_WRCH_1_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_1_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0234 */
enum HDMA_CONTROL1_OFF_WRCH_1_FIELD
{
    HDMA_CONTROL1_OFF_WRCH_1_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_1_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_WRCH_1_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_1_AT_POS = 5,
    HDMA_CONTROL1_OFF_WRCH_1_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_1_RO_POS = 4,
    HDMA_CONTROL1_OFF_WRCH_1_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_1_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_WRCH_1_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_1_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_WRCH_1_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_1_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_WRCH_1_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_1_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0238 */
enum HDMA_FUNC_NUM_OFF_WRCH_1_FIELD
{
    HDMA_FUNC_NUM_OFF_WRCH_1_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_1_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_WRCH_1_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_1_PF_POS = 0,
};

/* HDMA_QOS_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x023C */
enum HDMA_QOS_OFF_WRCH_1_FIELD
{
    HDMA_QOS_OFF_WRCH_1_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_1_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_WRCH_1_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_WRCH_1_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_WRCH_1_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_1_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_WRCH_1_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_WRCH_1_WEIGHT_POS = 3,
    HDMA_QOS_OFF_WRCH_1_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_WRCH_1_TC_POS = 0,
};

/* HDMA_STATUS_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0280 */
enum HDMA_STATUS_OFF_WRCH_1_FIELD
{
    HDMA_STATUS_OFF_WRCH_1_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_WRCH_1_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_WRCH_1_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_WRCH_1_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0284 */
enum HDMA_INT_STATUS_OFF_WRCH_1_FIELD
{
    HDMA_INT_STATUS_OFF_WRCH_1_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_1_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_WRCH_1_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_1_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_WRCH_1_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_1_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_WRCH_1_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_1_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_WRCH_1_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_1_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0288 */
enum HDMA_INT_SETUP_OFF_WRCH_1_FIELD
{
    HDMA_INT_SETUP_OFF_WRCH_1_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_1_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_WRCH_1_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_1_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_WRCH_1_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_1_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_WRCH_1_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_1_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_WRCH_1_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_1_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_WRCH_1_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_1_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_WRCH_1_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_1_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_WRCH_1_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_1_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x028C */
enum HDMA_INT_CLEAR_OFF_WRCH_1_FIELD
{
    HDMA_INT_CLEAR_OFF_WRCH_1_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_1_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_WRCH_1_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_1_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_WRCH_1_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_1_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_WRCH_1_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_1_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0290 */
enum HDMA_MSI_STOP_LOW_OFF_WRCH_1_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_WRCH_1_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_WRCH_1_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0294 */
enum HDMA_MSI_STOP_HIGH_OFF_WRCH_1_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_WRCH_1_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_WRCH_1_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x0298 */
enum HDMA_MSI_WATERMARK_LOW_OFF_WRCH_1_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_1_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_1_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x029C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_1_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_1_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_1_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x02A0 */
enum HDMA_MSI_ABORT_LOW_OFF_WRCH_1_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_WRCH_1_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_WRCH_1_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x02A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_WRCH_1_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_1_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_1_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_WRCH_1 寄存器字段定义 - 偏移: 0x02A8 */
enum HDMA_MSI_MSGD_OFF_WRCH_1_FIELD
{
    HDMA_MSI_MSGD_OFF_WRCH_1_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_1_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_WRCH_1_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_1_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0300 */
enum HDMA_EN_OFF_RDCH_1_FIELD
{
    HDMA_EN_OFF_RDCH_1_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_RDCH_1_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_RDCH_1_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_RDCH_1_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0304 */
enum HDMA_DOORBELL_OFF_RDCH_1_FIELD
{
    HDMA_DOORBELL_OFF_RDCH_1_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_1_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_RDCH_1_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_1_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_RDCH_1_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_1_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0308 */
enum HDMA_ELEM_PF_OFF_RDCH_1_FIELD
{
    HDMA_ELEM_PF_OFF_RDCH_1_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_1_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_RDCH_1_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_1_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0310 */
enum HDMA_LLP_LOW_OFF_RDCH_1_FIELD
{
    HDMA_LLP_LOW_OFF_RDCH_1_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_RDCH_1_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0314 */
enum HDMA_LLP_HIGH_OFF_RDCH_1_FIELD
{
    HDMA_LLP_HIGH_OFF_RDCH_1_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_RDCH_1_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0318 */
enum HDMA_CYCLE_OFF_RDCH_1_FIELD
{
    HDMA_CYCLE_OFF_RDCH_1_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_RDCH_1_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_RDCH_1_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_1_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_RDCH_1_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_1_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x031C */
enum HDMA_XFERSIZE_OFF_RDCH_1_FIELD
{
    HDMA_XFERSIZE_OFF_RDCH_1_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_RDCH_1_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0320 */
enum HDMA_SAR_LOW_OFF_RDCH_1_FIELD
{
    HDMA_SAR_LOW_OFF_RDCH_1_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_RDCH_1_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0324 */
enum HDMA_SAR_HIGH_OFF_RDCH_1_FIELD
{
    HDMA_SAR_HIGH_OFF_RDCH_1_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_RDCH_1_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0328 */
enum HDMA_DAR_LOW_OFF_RDCH_1_FIELD
{
    HDMA_DAR_LOW_OFF_RDCH_1_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_RDCH_1_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x032C */
enum HDMA_DAR_HIGH_OFF_RDCH_1_FIELD
{
    HDMA_DAR_HIGH_OFF_RDCH_1_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_RDCH_1_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0330 */
enum HDMA_WATERMARK_EN_OFF_RDCH_1_FIELD
{
    HDMA_WATERMARK_EN_OFF_RDCH_1_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_1_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_RDCH_1_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_1_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_RDCH_1_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_1_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0334 */
enum HDMA_CONTROL1_OFF_RDCH_1_FIELD
{
    HDMA_CONTROL1_OFF_RDCH_1_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_1_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_RDCH_1_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_1_AT_POS = 5,
    HDMA_CONTROL1_OFF_RDCH_1_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_1_RO_POS = 4,
    HDMA_CONTROL1_OFF_RDCH_1_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_1_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_RDCH_1_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_1_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_RDCH_1_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_1_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_RDCH_1_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_1_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0338 */
enum HDMA_FUNC_NUM_OFF_RDCH_1_FIELD
{
    HDMA_FUNC_NUM_OFF_RDCH_1_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_1_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_RDCH_1_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_1_PF_POS = 0,
};

/* HDMA_QOS_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x033C */
enum HDMA_QOS_OFF_RDCH_1_FIELD
{
    HDMA_QOS_OFF_RDCH_1_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_1_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_RDCH_1_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_RDCH_1_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_RDCH_1_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_1_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_RDCH_1_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_RDCH_1_WEIGHT_POS = 3,
    HDMA_QOS_OFF_RDCH_1_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_RDCH_1_TC_POS = 0,
};

/* HDMA_STATUS_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0380 */
enum HDMA_STATUS_OFF_RDCH_1_FIELD
{
    HDMA_STATUS_OFF_RDCH_1_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_RDCH_1_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_RDCH_1_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_RDCH_1_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0384 */
enum HDMA_INT_STATUS_OFF_RDCH_1_FIELD
{
    HDMA_INT_STATUS_OFF_RDCH_1_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_1_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_RDCH_1_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_1_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_RDCH_1_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_1_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_RDCH_1_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_1_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_RDCH_1_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_1_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0388 */
enum HDMA_INT_SETUP_OFF_RDCH_1_FIELD
{
    HDMA_INT_SETUP_OFF_RDCH_1_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_1_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_RDCH_1_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_1_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_RDCH_1_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_1_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_RDCH_1_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_1_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_RDCH_1_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_1_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_RDCH_1_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_1_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_RDCH_1_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_1_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_RDCH_1_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_1_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x038C */
enum HDMA_INT_CLEAR_OFF_RDCH_1_FIELD
{
    HDMA_INT_CLEAR_OFF_RDCH_1_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_1_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_RDCH_1_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_1_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_RDCH_1_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_1_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_RDCH_1_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_1_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0390 */
enum HDMA_MSI_STOP_LOW_OFF_RDCH_1_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_RDCH_1_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_RDCH_1_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0394 */
enum HDMA_MSI_STOP_HIGH_OFF_RDCH_1_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_RDCH_1_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_RDCH_1_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x0398 */
enum HDMA_MSI_WATERMARK_LOW_OFF_RDCH_1_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_1_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_1_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x039C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_1_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_1_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_1_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x03A0 */
enum HDMA_MSI_ABORT_LOW_OFF_RDCH_1_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_RDCH_1_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_RDCH_1_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x03A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_RDCH_1_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_1_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_1_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_RDCH_1 寄存器字段定义 - 偏移: 0x03A8 */
enum HDMA_MSI_MSGD_OFF_RDCH_1_FIELD
{
    HDMA_MSI_MSGD_OFF_RDCH_1_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_1_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_RDCH_1_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_1_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0400 */
enum HDMA_EN_OFF_WRCH_2_FIELD
{
    HDMA_EN_OFF_WRCH_2_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_WRCH_2_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_WRCH_2_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_WRCH_2_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0404 */
enum HDMA_DOORBELL_OFF_WRCH_2_FIELD
{
    HDMA_DOORBELL_OFF_WRCH_2_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_2_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_WRCH_2_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_2_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_WRCH_2_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_2_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0408 */
enum HDMA_ELEM_PF_OFF_WRCH_2_FIELD
{
    HDMA_ELEM_PF_OFF_WRCH_2_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_2_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_WRCH_2_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_2_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0410 */
enum HDMA_LLP_LOW_OFF_WRCH_2_FIELD
{
    HDMA_LLP_LOW_OFF_WRCH_2_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_WRCH_2_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0414 */
enum HDMA_LLP_HIGH_OFF_WRCH_2_FIELD
{
    HDMA_LLP_HIGH_OFF_WRCH_2_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_WRCH_2_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0418 */
enum HDMA_CYCLE_OFF_WRCH_2_FIELD
{
    HDMA_CYCLE_OFF_WRCH_2_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_WRCH_2_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_WRCH_2_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_2_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_WRCH_2_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_2_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x041C */
enum HDMA_XFERSIZE_OFF_WRCH_2_FIELD
{
    HDMA_XFERSIZE_OFF_WRCH_2_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_WRCH_2_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0420 */
enum HDMA_SAR_LOW_OFF_WRCH_2_FIELD
{
    HDMA_SAR_LOW_OFF_WRCH_2_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_WRCH_2_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0424 */
enum HDMA_SAR_HIGH_OFF_WRCH_2_FIELD
{
    HDMA_SAR_HIGH_OFF_WRCH_2_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_WRCH_2_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0428 */
enum HDMA_DAR_LOW_OFF_WRCH_2_FIELD
{
    HDMA_DAR_LOW_OFF_WRCH_2_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_WRCH_2_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x042C */
enum HDMA_DAR_HIGH_OFF_WRCH_2_FIELD
{
    HDMA_DAR_HIGH_OFF_WRCH_2_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_WRCH_2_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0430 */
enum HDMA_WATERMARK_EN_OFF_WRCH_2_FIELD
{
    HDMA_WATERMARK_EN_OFF_WRCH_2_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_2_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_WRCH_2_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_2_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_WRCH_2_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_2_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0434 */
enum HDMA_CONTROL1_OFF_WRCH_2_FIELD
{
    HDMA_CONTROL1_OFF_WRCH_2_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_2_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_WRCH_2_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_2_AT_POS = 5,
    HDMA_CONTROL1_OFF_WRCH_2_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_2_RO_POS = 4,
    HDMA_CONTROL1_OFF_WRCH_2_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_2_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_WRCH_2_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_2_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_WRCH_2_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_2_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_WRCH_2_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_2_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0438 */
enum HDMA_FUNC_NUM_OFF_WRCH_2_FIELD
{
    HDMA_FUNC_NUM_OFF_WRCH_2_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_2_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_WRCH_2_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_2_PF_POS = 0,
};

/* HDMA_QOS_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x043C */
enum HDMA_QOS_OFF_WRCH_2_FIELD
{
    HDMA_QOS_OFF_WRCH_2_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_2_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_WRCH_2_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_WRCH_2_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_WRCH_2_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_2_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_WRCH_2_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_WRCH_2_WEIGHT_POS = 3,
    HDMA_QOS_OFF_WRCH_2_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_WRCH_2_TC_POS = 0,
};

/* HDMA_STATUS_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0480 */
enum HDMA_STATUS_OFF_WRCH_2_FIELD
{
    HDMA_STATUS_OFF_WRCH_2_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_WRCH_2_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_WRCH_2_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_WRCH_2_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0484 */
enum HDMA_INT_STATUS_OFF_WRCH_2_FIELD
{
    HDMA_INT_STATUS_OFF_WRCH_2_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_2_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_WRCH_2_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_2_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_WRCH_2_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_2_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_WRCH_2_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_2_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_WRCH_2_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_2_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0488 */
enum HDMA_INT_SETUP_OFF_WRCH_2_FIELD
{
    HDMA_INT_SETUP_OFF_WRCH_2_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_2_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_WRCH_2_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_2_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_WRCH_2_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_2_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_WRCH_2_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_2_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_WRCH_2_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_2_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_WRCH_2_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_2_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_WRCH_2_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_2_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_WRCH_2_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_2_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x048C */
enum HDMA_INT_CLEAR_OFF_WRCH_2_FIELD
{
    HDMA_INT_CLEAR_OFF_WRCH_2_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_2_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_WRCH_2_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_2_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_WRCH_2_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_2_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_WRCH_2_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_2_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0490 */
enum HDMA_MSI_STOP_LOW_OFF_WRCH_2_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_WRCH_2_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_WRCH_2_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0494 */
enum HDMA_MSI_STOP_HIGH_OFF_WRCH_2_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_WRCH_2_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_WRCH_2_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x0498 */
enum HDMA_MSI_WATERMARK_LOW_OFF_WRCH_2_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_2_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_2_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x049C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_2_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_2_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_2_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x04A0 */
enum HDMA_MSI_ABORT_LOW_OFF_WRCH_2_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_WRCH_2_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_WRCH_2_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x04A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_WRCH_2_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_2_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_2_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_WRCH_2 寄存器字段定义 - 偏移: 0x04A8 */
enum HDMA_MSI_MSGD_OFF_WRCH_2_FIELD
{
    HDMA_MSI_MSGD_OFF_WRCH_2_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_2_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_WRCH_2_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_2_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0500 */
enum HDMA_EN_OFF_RDCH_2_FIELD
{
    HDMA_EN_OFF_RDCH_2_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_RDCH_2_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_RDCH_2_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_RDCH_2_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0504 */
enum HDMA_DOORBELL_OFF_RDCH_2_FIELD
{
    HDMA_DOORBELL_OFF_RDCH_2_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_2_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_RDCH_2_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_2_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_RDCH_2_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_2_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0508 */
enum HDMA_ELEM_PF_OFF_RDCH_2_FIELD
{
    HDMA_ELEM_PF_OFF_RDCH_2_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_2_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_RDCH_2_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_2_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0510 */
enum HDMA_LLP_LOW_OFF_RDCH_2_FIELD
{
    HDMA_LLP_LOW_OFF_RDCH_2_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_RDCH_2_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0514 */
enum HDMA_LLP_HIGH_OFF_RDCH_2_FIELD
{
    HDMA_LLP_HIGH_OFF_RDCH_2_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_RDCH_2_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0518 */
enum HDMA_CYCLE_OFF_RDCH_2_FIELD
{
    HDMA_CYCLE_OFF_RDCH_2_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_RDCH_2_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_RDCH_2_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_2_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_RDCH_2_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_2_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x051C */
enum HDMA_XFERSIZE_OFF_RDCH_2_FIELD
{
    HDMA_XFERSIZE_OFF_RDCH_2_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_RDCH_2_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0520 */
enum HDMA_SAR_LOW_OFF_RDCH_2_FIELD
{
    HDMA_SAR_LOW_OFF_RDCH_2_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_RDCH_2_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0524 */
enum HDMA_SAR_HIGH_OFF_RDCH_2_FIELD
{
    HDMA_SAR_HIGH_OFF_RDCH_2_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_RDCH_2_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0528 */
enum HDMA_DAR_LOW_OFF_RDCH_2_FIELD
{
    HDMA_DAR_LOW_OFF_RDCH_2_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_RDCH_2_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x052C */
enum HDMA_DAR_HIGH_OFF_RDCH_2_FIELD
{
    HDMA_DAR_HIGH_OFF_RDCH_2_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_RDCH_2_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0530 */
enum HDMA_WATERMARK_EN_OFF_RDCH_2_FIELD
{
    HDMA_WATERMARK_EN_OFF_RDCH_2_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_2_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_RDCH_2_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_2_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_RDCH_2_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_2_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0534 */
enum HDMA_CONTROL1_OFF_RDCH_2_FIELD
{
    HDMA_CONTROL1_OFF_RDCH_2_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_2_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_RDCH_2_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_2_AT_POS = 5,
    HDMA_CONTROL1_OFF_RDCH_2_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_2_RO_POS = 4,
    HDMA_CONTROL1_OFF_RDCH_2_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_2_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_RDCH_2_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_2_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_RDCH_2_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_2_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_RDCH_2_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_2_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0538 */
enum HDMA_FUNC_NUM_OFF_RDCH_2_FIELD
{
    HDMA_FUNC_NUM_OFF_RDCH_2_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_2_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_RDCH_2_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_2_PF_POS = 0,
};

/* HDMA_QOS_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x053C */
enum HDMA_QOS_OFF_RDCH_2_FIELD
{
    HDMA_QOS_OFF_RDCH_2_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_2_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_RDCH_2_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_RDCH_2_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_RDCH_2_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_2_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_RDCH_2_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_RDCH_2_WEIGHT_POS = 3,
    HDMA_QOS_OFF_RDCH_2_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_RDCH_2_TC_POS = 0,
};

/* HDMA_STATUS_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0580 */
enum HDMA_STATUS_OFF_RDCH_2_FIELD
{
    HDMA_STATUS_OFF_RDCH_2_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_RDCH_2_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_RDCH_2_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_RDCH_2_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0584 */
enum HDMA_INT_STATUS_OFF_RDCH_2_FIELD
{
    HDMA_INT_STATUS_OFF_RDCH_2_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_2_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_RDCH_2_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_2_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_RDCH_2_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_2_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_RDCH_2_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_2_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_RDCH_2_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_2_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0588 */
enum HDMA_INT_SETUP_OFF_RDCH_2_FIELD
{
    HDMA_INT_SETUP_OFF_RDCH_2_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_2_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_RDCH_2_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_2_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_RDCH_2_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_2_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_RDCH_2_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_2_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_RDCH_2_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_2_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_RDCH_2_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_2_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_RDCH_2_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_2_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_RDCH_2_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_2_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x058C */
enum HDMA_INT_CLEAR_OFF_RDCH_2_FIELD
{
    HDMA_INT_CLEAR_OFF_RDCH_2_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_2_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_RDCH_2_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_2_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_RDCH_2_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_2_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_RDCH_2_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_2_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0590 */
enum HDMA_MSI_STOP_LOW_OFF_RDCH_2_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_RDCH_2_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_RDCH_2_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0594 */
enum HDMA_MSI_STOP_HIGH_OFF_RDCH_2_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_RDCH_2_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_RDCH_2_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x0598 */
enum HDMA_MSI_WATERMARK_LOW_OFF_RDCH_2_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_2_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_2_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x059C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_2_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_2_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_2_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x05A0 */
enum HDMA_MSI_ABORT_LOW_OFF_RDCH_2_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_RDCH_2_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_RDCH_2_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x05A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_RDCH_2_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_2_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_2_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_RDCH_2 寄存器字段定义 - 偏移: 0x05A8 */
enum HDMA_MSI_MSGD_OFF_RDCH_2_FIELD
{
    HDMA_MSI_MSGD_OFF_RDCH_2_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_2_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_RDCH_2_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_2_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0600 */
enum HDMA_EN_OFF_WRCH_3_FIELD
{
    HDMA_EN_OFF_WRCH_3_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_WRCH_3_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_WRCH_3_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_WRCH_3_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0604 */
enum HDMA_DOORBELL_OFF_WRCH_3_FIELD
{
    HDMA_DOORBELL_OFF_WRCH_3_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_3_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_WRCH_3_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_3_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_WRCH_3_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_3_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0608 */
enum HDMA_ELEM_PF_OFF_WRCH_3_FIELD
{
    HDMA_ELEM_PF_OFF_WRCH_3_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_3_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_WRCH_3_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_3_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0610 */
enum HDMA_LLP_LOW_OFF_WRCH_3_FIELD
{
    HDMA_LLP_LOW_OFF_WRCH_3_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_WRCH_3_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0614 */
enum HDMA_LLP_HIGH_OFF_WRCH_3_FIELD
{
    HDMA_LLP_HIGH_OFF_WRCH_3_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_WRCH_3_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0618 */
enum HDMA_CYCLE_OFF_WRCH_3_FIELD
{
    HDMA_CYCLE_OFF_WRCH_3_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_WRCH_3_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_WRCH_3_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_3_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_WRCH_3_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_3_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x061C */
enum HDMA_XFERSIZE_OFF_WRCH_3_FIELD
{
    HDMA_XFERSIZE_OFF_WRCH_3_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_WRCH_3_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0620 */
enum HDMA_SAR_LOW_OFF_WRCH_3_FIELD
{
    HDMA_SAR_LOW_OFF_WRCH_3_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_WRCH_3_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0624 */
enum HDMA_SAR_HIGH_OFF_WRCH_3_FIELD
{
    HDMA_SAR_HIGH_OFF_WRCH_3_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_WRCH_3_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0628 */
enum HDMA_DAR_LOW_OFF_WRCH_3_FIELD
{
    HDMA_DAR_LOW_OFF_WRCH_3_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_WRCH_3_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x062C */
enum HDMA_DAR_HIGH_OFF_WRCH_3_FIELD
{
    HDMA_DAR_HIGH_OFF_WRCH_3_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_WRCH_3_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0630 */
enum HDMA_WATERMARK_EN_OFF_WRCH_3_FIELD
{
    HDMA_WATERMARK_EN_OFF_WRCH_3_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_3_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_WRCH_3_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_3_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_WRCH_3_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_3_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0634 */
enum HDMA_CONTROL1_OFF_WRCH_3_FIELD
{
    HDMA_CONTROL1_OFF_WRCH_3_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_3_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_WRCH_3_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_3_AT_POS = 5,
    HDMA_CONTROL1_OFF_WRCH_3_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_3_RO_POS = 4,
    HDMA_CONTROL1_OFF_WRCH_3_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_3_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_WRCH_3_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_3_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_WRCH_3_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_3_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_WRCH_3_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_3_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0638 */
enum HDMA_FUNC_NUM_OFF_WRCH_3_FIELD
{
    HDMA_FUNC_NUM_OFF_WRCH_3_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_3_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_WRCH_3_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_3_PF_POS = 0,
};

/* HDMA_QOS_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x063C */
enum HDMA_QOS_OFF_WRCH_3_FIELD
{
    HDMA_QOS_OFF_WRCH_3_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_3_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_WRCH_3_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_WRCH_3_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_WRCH_3_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_3_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_WRCH_3_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_WRCH_3_WEIGHT_POS = 3,
    HDMA_QOS_OFF_WRCH_3_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_WRCH_3_TC_POS = 0,
};

/* HDMA_STATUS_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0680 */
enum HDMA_STATUS_OFF_WRCH_3_FIELD
{
    HDMA_STATUS_OFF_WRCH_3_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_WRCH_3_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_WRCH_3_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_WRCH_3_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0684 */
enum HDMA_INT_STATUS_OFF_WRCH_3_FIELD
{
    HDMA_INT_STATUS_OFF_WRCH_3_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_3_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_WRCH_3_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_3_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_WRCH_3_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_3_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_WRCH_3_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_3_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_WRCH_3_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_3_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0688 */
enum HDMA_INT_SETUP_OFF_WRCH_3_FIELD
{
    HDMA_INT_SETUP_OFF_WRCH_3_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_3_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_WRCH_3_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_3_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_WRCH_3_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_3_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_WRCH_3_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_3_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_WRCH_3_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_3_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_WRCH_3_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_3_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_WRCH_3_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_3_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_WRCH_3_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_3_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x068C */
enum HDMA_INT_CLEAR_OFF_WRCH_3_FIELD
{
    HDMA_INT_CLEAR_OFF_WRCH_3_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_3_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_WRCH_3_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_3_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_WRCH_3_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_3_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_WRCH_3_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_3_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0690 */
enum HDMA_MSI_STOP_LOW_OFF_WRCH_3_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_WRCH_3_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_WRCH_3_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0694 */
enum HDMA_MSI_STOP_HIGH_OFF_WRCH_3_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_WRCH_3_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_WRCH_3_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x0698 */
enum HDMA_MSI_WATERMARK_LOW_OFF_WRCH_3_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_3_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_3_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x069C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_3_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_3_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_3_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x06A0 */
enum HDMA_MSI_ABORT_LOW_OFF_WRCH_3_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_WRCH_3_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_WRCH_3_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x06A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_WRCH_3_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_3_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_3_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_WRCH_3 寄存器字段定义 - 偏移: 0x06A8 */
enum HDMA_MSI_MSGD_OFF_WRCH_3_FIELD
{
    HDMA_MSI_MSGD_OFF_WRCH_3_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_3_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_WRCH_3_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_3_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0700 */
enum HDMA_EN_OFF_RDCH_3_FIELD
{
    HDMA_EN_OFF_RDCH_3_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_RDCH_3_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_RDCH_3_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_RDCH_3_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0704 */
enum HDMA_DOORBELL_OFF_RDCH_3_FIELD
{
    HDMA_DOORBELL_OFF_RDCH_3_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_3_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_RDCH_3_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_3_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_RDCH_3_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_3_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0708 */
enum HDMA_ELEM_PF_OFF_RDCH_3_FIELD
{
    HDMA_ELEM_PF_OFF_RDCH_3_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_3_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_RDCH_3_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_3_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0710 */
enum HDMA_LLP_LOW_OFF_RDCH_3_FIELD
{
    HDMA_LLP_LOW_OFF_RDCH_3_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_RDCH_3_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0714 */
enum HDMA_LLP_HIGH_OFF_RDCH_3_FIELD
{
    HDMA_LLP_HIGH_OFF_RDCH_3_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_RDCH_3_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0718 */
enum HDMA_CYCLE_OFF_RDCH_3_FIELD
{
    HDMA_CYCLE_OFF_RDCH_3_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_RDCH_3_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_RDCH_3_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_3_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_RDCH_3_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_3_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x071C */
enum HDMA_XFERSIZE_OFF_RDCH_3_FIELD
{
    HDMA_XFERSIZE_OFF_RDCH_3_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_RDCH_3_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0720 */
enum HDMA_SAR_LOW_OFF_RDCH_3_FIELD
{
    HDMA_SAR_LOW_OFF_RDCH_3_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_RDCH_3_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0724 */
enum HDMA_SAR_HIGH_OFF_RDCH_3_FIELD
{
    HDMA_SAR_HIGH_OFF_RDCH_3_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_RDCH_3_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0728 */
enum HDMA_DAR_LOW_OFF_RDCH_3_FIELD
{
    HDMA_DAR_LOW_OFF_RDCH_3_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_RDCH_3_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x072C */
enum HDMA_DAR_HIGH_OFF_RDCH_3_FIELD
{
    HDMA_DAR_HIGH_OFF_RDCH_3_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_RDCH_3_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0730 */
enum HDMA_WATERMARK_EN_OFF_RDCH_3_FIELD
{
    HDMA_WATERMARK_EN_OFF_RDCH_3_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_3_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_RDCH_3_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_3_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_RDCH_3_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_3_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0734 */
enum HDMA_CONTROL1_OFF_RDCH_3_FIELD
{
    HDMA_CONTROL1_OFF_RDCH_3_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_3_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_RDCH_3_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_3_AT_POS = 5,
    HDMA_CONTROL1_OFF_RDCH_3_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_3_RO_POS = 4,
    HDMA_CONTROL1_OFF_RDCH_3_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_3_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_RDCH_3_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_3_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_RDCH_3_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_3_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_RDCH_3_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_3_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0738 */
enum HDMA_FUNC_NUM_OFF_RDCH_3_FIELD
{
    HDMA_FUNC_NUM_OFF_RDCH_3_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_3_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_RDCH_3_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_3_PF_POS = 0,
};

/* HDMA_QOS_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x073C */
enum HDMA_QOS_OFF_RDCH_3_FIELD
{
    HDMA_QOS_OFF_RDCH_3_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_3_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_RDCH_3_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_RDCH_3_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_RDCH_3_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_3_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_RDCH_3_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_RDCH_3_WEIGHT_POS = 3,
    HDMA_QOS_OFF_RDCH_3_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_RDCH_3_TC_POS = 0,
};

/* HDMA_STATUS_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0780 */
enum HDMA_STATUS_OFF_RDCH_3_FIELD
{
    HDMA_STATUS_OFF_RDCH_3_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_RDCH_3_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_RDCH_3_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_RDCH_3_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0784 */
enum HDMA_INT_STATUS_OFF_RDCH_3_FIELD
{
    HDMA_INT_STATUS_OFF_RDCH_3_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_3_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_RDCH_3_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_3_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_RDCH_3_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_3_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_RDCH_3_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_3_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_RDCH_3_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_3_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0788 */
enum HDMA_INT_SETUP_OFF_RDCH_3_FIELD
{
    HDMA_INT_SETUP_OFF_RDCH_3_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_3_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_RDCH_3_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_3_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_RDCH_3_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_3_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_RDCH_3_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_3_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_RDCH_3_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_3_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_RDCH_3_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_3_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_RDCH_3_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_3_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_RDCH_3_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_3_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x078C */
enum HDMA_INT_CLEAR_OFF_RDCH_3_FIELD
{
    HDMA_INT_CLEAR_OFF_RDCH_3_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_3_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_RDCH_3_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_3_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_RDCH_3_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_3_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_RDCH_3_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_3_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0790 */
enum HDMA_MSI_STOP_LOW_OFF_RDCH_3_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_RDCH_3_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_RDCH_3_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0794 */
enum HDMA_MSI_STOP_HIGH_OFF_RDCH_3_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_RDCH_3_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_RDCH_3_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x0798 */
enum HDMA_MSI_WATERMARK_LOW_OFF_RDCH_3_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_3_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_3_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x079C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_3_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_3_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_3_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x07A0 */
enum HDMA_MSI_ABORT_LOW_OFF_RDCH_3_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_RDCH_3_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_RDCH_3_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x07A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_RDCH_3_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_3_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_3_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_RDCH_3 寄存器字段定义 - 偏移: 0x07A8 */
enum HDMA_MSI_MSGD_OFF_RDCH_3_FIELD
{
    HDMA_MSI_MSGD_OFF_RDCH_3_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_3_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_RDCH_3_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_3_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0800 */
enum HDMA_EN_OFF_WRCH_4_FIELD
{
    HDMA_EN_OFF_WRCH_4_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_WRCH_4_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_WRCH_4_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_WRCH_4_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0804 */
enum HDMA_DOORBELL_OFF_WRCH_4_FIELD
{
    HDMA_DOORBELL_OFF_WRCH_4_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_4_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_WRCH_4_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_4_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_WRCH_4_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_4_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0808 */
enum HDMA_ELEM_PF_OFF_WRCH_4_FIELD
{
    HDMA_ELEM_PF_OFF_WRCH_4_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_4_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_WRCH_4_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_4_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0810 */
enum HDMA_LLP_LOW_OFF_WRCH_4_FIELD
{
    HDMA_LLP_LOW_OFF_WRCH_4_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_WRCH_4_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0814 */
enum HDMA_LLP_HIGH_OFF_WRCH_4_FIELD
{
    HDMA_LLP_HIGH_OFF_WRCH_4_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_WRCH_4_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0818 */
enum HDMA_CYCLE_OFF_WRCH_4_FIELD
{
    HDMA_CYCLE_OFF_WRCH_4_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_WRCH_4_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_WRCH_4_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_4_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_WRCH_4_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_4_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x081C */
enum HDMA_XFERSIZE_OFF_WRCH_4_FIELD
{
    HDMA_XFERSIZE_OFF_WRCH_4_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_WRCH_4_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0820 */
enum HDMA_SAR_LOW_OFF_WRCH_4_FIELD
{
    HDMA_SAR_LOW_OFF_WRCH_4_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_WRCH_4_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0824 */
enum HDMA_SAR_HIGH_OFF_WRCH_4_FIELD
{
    HDMA_SAR_HIGH_OFF_WRCH_4_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_WRCH_4_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0828 */
enum HDMA_DAR_LOW_OFF_WRCH_4_FIELD
{
    HDMA_DAR_LOW_OFF_WRCH_4_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_WRCH_4_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x082C */
enum HDMA_DAR_HIGH_OFF_WRCH_4_FIELD
{
    HDMA_DAR_HIGH_OFF_WRCH_4_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_WRCH_4_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0830 */
enum HDMA_WATERMARK_EN_OFF_WRCH_4_FIELD
{
    HDMA_WATERMARK_EN_OFF_WRCH_4_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_4_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_WRCH_4_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_4_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_WRCH_4_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_4_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0834 */
enum HDMA_CONTROL1_OFF_WRCH_4_FIELD
{
    HDMA_CONTROL1_OFF_WRCH_4_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_4_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_WRCH_4_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_4_AT_POS = 5,
    HDMA_CONTROL1_OFF_WRCH_4_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_4_RO_POS = 4,
    HDMA_CONTROL1_OFF_WRCH_4_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_4_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_WRCH_4_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_4_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_WRCH_4_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_4_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_WRCH_4_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_4_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0838 */
enum HDMA_FUNC_NUM_OFF_WRCH_4_FIELD
{
    HDMA_FUNC_NUM_OFF_WRCH_4_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_4_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_WRCH_4_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_4_PF_POS = 0,
};

/* HDMA_QOS_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x083C */
enum HDMA_QOS_OFF_WRCH_4_FIELD
{
    HDMA_QOS_OFF_WRCH_4_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_4_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_WRCH_4_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_WRCH_4_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_WRCH_4_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_4_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_WRCH_4_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_WRCH_4_WEIGHT_POS = 3,
    HDMA_QOS_OFF_WRCH_4_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_WRCH_4_TC_POS = 0,
};

/* HDMA_STATUS_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0880 */
enum HDMA_STATUS_OFF_WRCH_4_FIELD
{
    HDMA_STATUS_OFF_WRCH_4_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_WRCH_4_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_WRCH_4_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_WRCH_4_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0884 */
enum HDMA_INT_STATUS_OFF_WRCH_4_FIELD
{
    HDMA_INT_STATUS_OFF_WRCH_4_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_4_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_WRCH_4_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_4_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_WRCH_4_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_4_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_WRCH_4_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_4_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_WRCH_4_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_4_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0888 */
enum HDMA_INT_SETUP_OFF_WRCH_4_FIELD
{
    HDMA_INT_SETUP_OFF_WRCH_4_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_4_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_WRCH_4_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_4_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_WRCH_4_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_4_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_WRCH_4_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_4_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_WRCH_4_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_4_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_WRCH_4_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_4_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_WRCH_4_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_4_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_WRCH_4_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_4_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x088C */
enum HDMA_INT_CLEAR_OFF_WRCH_4_FIELD
{
    HDMA_INT_CLEAR_OFF_WRCH_4_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_4_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_WRCH_4_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_4_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_WRCH_4_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_4_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_WRCH_4_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_4_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0890 */
enum HDMA_MSI_STOP_LOW_OFF_WRCH_4_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_WRCH_4_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_WRCH_4_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0894 */
enum HDMA_MSI_STOP_HIGH_OFF_WRCH_4_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_WRCH_4_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_WRCH_4_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x0898 */
enum HDMA_MSI_WATERMARK_LOW_OFF_WRCH_4_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_4_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_4_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x089C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_4_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_4_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_4_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x08A0 */
enum HDMA_MSI_ABORT_LOW_OFF_WRCH_4_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_WRCH_4_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_WRCH_4_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x08A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_WRCH_4_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_4_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_4_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_WRCH_4 寄存器字段定义 - 偏移: 0x08A8 */
enum HDMA_MSI_MSGD_OFF_WRCH_4_FIELD
{
    HDMA_MSI_MSGD_OFF_WRCH_4_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_4_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_WRCH_4_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_4_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0900 */
enum HDMA_EN_OFF_RDCH_4_FIELD
{
    HDMA_EN_OFF_RDCH_4_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_RDCH_4_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_RDCH_4_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_RDCH_4_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0904 */
enum HDMA_DOORBELL_OFF_RDCH_4_FIELD
{
    HDMA_DOORBELL_OFF_RDCH_4_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_4_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_RDCH_4_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_4_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_RDCH_4_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_4_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0908 */
enum HDMA_ELEM_PF_OFF_RDCH_4_FIELD
{
    HDMA_ELEM_PF_OFF_RDCH_4_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_4_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_RDCH_4_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_4_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0910 */
enum HDMA_LLP_LOW_OFF_RDCH_4_FIELD
{
    HDMA_LLP_LOW_OFF_RDCH_4_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_RDCH_4_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0914 */
enum HDMA_LLP_HIGH_OFF_RDCH_4_FIELD
{
    HDMA_LLP_HIGH_OFF_RDCH_4_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_RDCH_4_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0918 */
enum HDMA_CYCLE_OFF_RDCH_4_FIELD
{
    HDMA_CYCLE_OFF_RDCH_4_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_RDCH_4_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_RDCH_4_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_4_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_RDCH_4_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_4_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x091C */
enum HDMA_XFERSIZE_OFF_RDCH_4_FIELD
{
    HDMA_XFERSIZE_OFF_RDCH_4_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_RDCH_4_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0920 */
enum HDMA_SAR_LOW_OFF_RDCH_4_FIELD
{
    HDMA_SAR_LOW_OFF_RDCH_4_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_RDCH_4_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0924 */
enum HDMA_SAR_HIGH_OFF_RDCH_4_FIELD
{
    HDMA_SAR_HIGH_OFF_RDCH_4_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_RDCH_4_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0928 */
enum HDMA_DAR_LOW_OFF_RDCH_4_FIELD
{
    HDMA_DAR_LOW_OFF_RDCH_4_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_RDCH_4_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x092C */
enum HDMA_DAR_HIGH_OFF_RDCH_4_FIELD
{
    HDMA_DAR_HIGH_OFF_RDCH_4_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_RDCH_4_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0930 */
enum HDMA_WATERMARK_EN_OFF_RDCH_4_FIELD
{
    HDMA_WATERMARK_EN_OFF_RDCH_4_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_4_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_RDCH_4_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_4_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_RDCH_4_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_4_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0934 */
enum HDMA_CONTROL1_OFF_RDCH_4_FIELD
{
    HDMA_CONTROL1_OFF_RDCH_4_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_4_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_RDCH_4_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_4_AT_POS = 5,
    HDMA_CONTROL1_OFF_RDCH_4_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_4_RO_POS = 4,
    HDMA_CONTROL1_OFF_RDCH_4_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_4_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_RDCH_4_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_4_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_RDCH_4_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_4_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_RDCH_4_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_4_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0938 */
enum HDMA_FUNC_NUM_OFF_RDCH_4_FIELD
{
    HDMA_FUNC_NUM_OFF_RDCH_4_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_4_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_RDCH_4_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_4_PF_POS = 0,
};

/* HDMA_QOS_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x093C */
enum HDMA_QOS_OFF_RDCH_4_FIELD
{
    HDMA_QOS_OFF_RDCH_4_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_4_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_RDCH_4_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_RDCH_4_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_RDCH_4_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_4_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_RDCH_4_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_RDCH_4_WEIGHT_POS = 3,
    HDMA_QOS_OFF_RDCH_4_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_RDCH_4_TC_POS = 0,
};

/* HDMA_STATUS_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0980 */
enum HDMA_STATUS_OFF_RDCH_4_FIELD
{
    HDMA_STATUS_OFF_RDCH_4_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_RDCH_4_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_RDCH_4_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_RDCH_4_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0984 */
enum HDMA_INT_STATUS_OFF_RDCH_4_FIELD
{
    HDMA_INT_STATUS_OFF_RDCH_4_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_4_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_RDCH_4_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_4_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_RDCH_4_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_4_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_RDCH_4_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_4_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_RDCH_4_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_4_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0988 */
enum HDMA_INT_SETUP_OFF_RDCH_4_FIELD
{
    HDMA_INT_SETUP_OFF_RDCH_4_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_4_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_RDCH_4_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_4_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_RDCH_4_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_4_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_RDCH_4_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_4_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_RDCH_4_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_4_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_RDCH_4_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_4_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_RDCH_4_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_4_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_RDCH_4_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_4_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x098C */
enum HDMA_INT_CLEAR_OFF_RDCH_4_FIELD
{
    HDMA_INT_CLEAR_OFF_RDCH_4_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_4_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_RDCH_4_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_4_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_RDCH_4_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_4_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_RDCH_4_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_4_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0990 */
enum HDMA_MSI_STOP_LOW_OFF_RDCH_4_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_RDCH_4_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_RDCH_4_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0994 */
enum HDMA_MSI_STOP_HIGH_OFF_RDCH_4_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_RDCH_4_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_RDCH_4_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x0998 */
enum HDMA_MSI_WATERMARK_LOW_OFF_RDCH_4_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_4_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_4_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x099C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_4_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_4_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_4_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x09A0 */
enum HDMA_MSI_ABORT_LOW_OFF_RDCH_4_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_RDCH_4_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_RDCH_4_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x09A4 */
enum HDMA_MSI_ABORT_HIGH_OFF_RDCH_4_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_4_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_4_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_RDCH_4 寄存器字段定义 - 偏移: 0x09A8 */
enum HDMA_MSI_MSGD_OFF_RDCH_4_FIELD
{
    HDMA_MSI_MSGD_OFF_RDCH_4_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_4_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_RDCH_4_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_4_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A00 */
enum HDMA_EN_OFF_WRCH_5_FIELD
{
    HDMA_EN_OFF_WRCH_5_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_WRCH_5_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_WRCH_5_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_WRCH_5_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A04 */
enum HDMA_DOORBELL_OFF_WRCH_5_FIELD
{
    HDMA_DOORBELL_OFF_WRCH_5_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_5_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_WRCH_5_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_5_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_WRCH_5_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_5_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A08 */
enum HDMA_ELEM_PF_OFF_WRCH_5_FIELD
{
    HDMA_ELEM_PF_OFF_WRCH_5_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_5_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_WRCH_5_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_5_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A10 */
enum HDMA_LLP_LOW_OFF_WRCH_5_FIELD
{
    HDMA_LLP_LOW_OFF_WRCH_5_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_WRCH_5_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A14 */
enum HDMA_LLP_HIGH_OFF_WRCH_5_FIELD
{
    HDMA_LLP_HIGH_OFF_WRCH_5_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_WRCH_5_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A18 */
enum HDMA_CYCLE_OFF_WRCH_5_FIELD
{
    HDMA_CYCLE_OFF_WRCH_5_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_WRCH_5_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_WRCH_5_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_5_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_WRCH_5_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_5_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A1C */
enum HDMA_XFERSIZE_OFF_WRCH_5_FIELD
{
    HDMA_XFERSIZE_OFF_WRCH_5_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_WRCH_5_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A20 */
enum HDMA_SAR_LOW_OFF_WRCH_5_FIELD
{
    HDMA_SAR_LOW_OFF_WRCH_5_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_WRCH_5_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A24 */
enum HDMA_SAR_HIGH_OFF_WRCH_5_FIELD
{
    HDMA_SAR_HIGH_OFF_WRCH_5_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_WRCH_5_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A28 */
enum HDMA_DAR_LOW_OFF_WRCH_5_FIELD
{
    HDMA_DAR_LOW_OFF_WRCH_5_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_WRCH_5_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A2C */
enum HDMA_DAR_HIGH_OFF_WRCH_5_FIELD
{
    HDMA_DAR_HIGH_OFF_WRCH_5_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_WRCH_5_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A30 */
enum HDMA_WATERMARK_EN_OFF_WRCH_5_FIELD
{
    HDMA_WATERMARK_EN_OFF_WRCH_5_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_5_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_WRCH_5_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_5_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_WRCH_5_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_5_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A34 */
enum HDMA_CONTROL1_OFF_WRCH_5_FIELD
{
    HDMA_CONTROL1_OFF_WRCH_5_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_5_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_WRCH_5_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_5_AT_POS = 5,
    HDMA_CONTROL1_OFF_WRCH_5_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_5_RO_POS = 4,
    HDMA_CONTROL1_OFF_WRCH_5_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_5_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_WRCH_5_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_5_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_WRCH_5_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_5_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_WRCH_5_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_5_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A38 */
enum HDMA_FUNC_NUM_OFF_WRCH_5_FIELD
{
    HDMA_FUNC_NUM_OFF_WRCH_5_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_5_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_WRCH_5_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_5_PF_POS = 0,
};

/* HDMA_QOS_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A3C */
enum HDMA_QOS_OFF_WRCH_5_FIELD
{
    HDMA_QOS_OFF_WRCH_5_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_5_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_WRCH_5_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_WRCH_5_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_WRCH_5_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_5_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_WRCH_5_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_WRCH_5_WEIGHT_POS = 3,
    HDMA_QOS_OFF_WRCH_5_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_WRCH_5_TC_POS = 0,
};

/* HDMA_STATUS_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A80 */
enum HDMA_STATUS_OFF_WRCH_5_FIELD
{
    HDMA_STATUS_OFF_WRCH_5_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_WRCH_5_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_WRCH_5_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_WRCH_5_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A84 */
enum HDMA_INT_STATUS_OFF_WRCH_5_FIELD
{
    HDMA_INT_STATUS_OFF_WRCH_5_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_5_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_WRCH_5_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_5_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_WRCH_5_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_5_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_WRCH_5_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_5_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_WRCH_5_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_5_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A88 */
enum HDMA_INT_SETUP_OFF_WRCH_5_FIELD
{
    HDMA_INT_SETUP_OFF_WRCH_5_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_5_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_WRCH_5_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_5_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_WRCH_5_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_5_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_WRCH_5_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_5_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_WRCH_5_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_5_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_WRCH_5_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_5_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_WRCH_5_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_5_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_WRCH_5_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_5_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A8C */
enum HDMA_INT_CLEAR_OFF_WRCH_5_FIELD
{
    HDMA_INT_CLEAR_OFF_WRCH_5_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_5_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_WRCH_5_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_5_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_WRCH_5_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_5_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_WRCH_5_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_5_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A90 */
enum HDMA_MSI_STOP_LOW_OFF_WRCH_5_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_WRCH_5_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_WRCH_5_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A94 */
enum HDMA_MSI_STOP_HIGH_OFF_WRCH_5_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_WRCH_5_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_WRCH_5_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A98 */
enum HDMA_MSI_WATERMARK_LOW_OFF_WRCH_5_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_5_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_5_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0A9C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_5_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_5_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_5_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0AA0 */
enum HDMA_MSI_ABORT_LOW_OFF_WRCH_5_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_WRCH_5_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_WRCH_5_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0AA4 */
enum HDMA_MSI_ABORT_HIGH_OFF_WRCH_5_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_5_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_5_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_WRCH_5 寄存器字段定义 - 偏移: 0x0AA8 */
enum HDMA_MSI_MSGD_OFF_WRCH_5_FIELD
{
    HDMA_MSI_MSGD_OFF_WRCH_5_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_5_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_WRCH_5_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_5_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B00 */
enum HDMA_EN_OFF_RDCH_5_FIELD
{
    HDMA_EN_OFF_RDCH_5_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_RDCH_5_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_RDCH_5_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_RDCH_5_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B04 */
enum HDMA_DOORBELL_OFF_RDCH_5_FIELD
{
    HDMA_DOORBELL_OFF_RDCH_5_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_5_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_RDCH_5_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_5_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_RDCH_5_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_5_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B08 */
enum HDMA_ELEM_PF_OFF_RDCH_5_FIELD
{
    HDMA_ELEM_PF_OFF_RDCH_5_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_5_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_RDCH_5_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_5_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B10 */
enum HDMA_LLP_LOW_OFF_RDCH_5_FIELD
{
    HDMA_LLP_LOW_OFF_RDCH_5_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_RDCH_5_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B14 */
enum HDMA_LLP_HIGH_OFF_RDCH_5_FIELD
{
    HDMA_LLP_HIGH_OFF_RDCH_5_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_RDCH_5_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B18 */
enum HDMA_CYCLE_OFF_RDCH_5_FIELD
{
    HDMA_CYCLE_OFF_RDCH_5_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_RDCH_5_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_RDCH_5_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_5_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_RDCH_5_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_5_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B1C */
enum HDMA_XFERSIZE_OFF_RDCH_5_FIELD
{
    HDMA_XFERSIZE_OFF_RDCH_5_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_RDCH_5_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B20 */
enum HDMA_SAR_LOW_OFF_RDCH_5_FIELD
{
    HDMA_SAR_LOW_OFF_RDCH_5_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_RDCH_5_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B24 */
enum HDMA_SAR_HIGH_OFF_RDCH_5_FIELD
{
    HDMA_SAR_HIGH_OFF_RDCH_5_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_RDCH_5_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B28 */
enum HDMA_DAR_LOW_OFF_RDCH_5_FIELD
{
    HDMA_DAR_LOW_OFF_RDCH_5_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_RDCH_5_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B2C */
enum HDMA_DAR_HIGH_OFF_RDCH_5_FIELD
{
    HDMA_DAR_HIGH_OFF_RDCH_5_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_RDCH_5_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B30 */
enum HDMA_WATERMARK_EN_OFF_RDCH_5_FIELD
{
    HDMA_WATERMARK_EN_OFF_RDCH_5_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_5_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_RDCH_5_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_5_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_RDCH_5_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_5_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B34 */
enum HDMA_CONTROL1_OFF_RDCH_5_FIELD
{
    HDMA_CONTROL1_OFF_RDCH_5_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_5_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_RDCH_5_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_5_AT_POS = 5,
    HDMA_CONTROL1_OFF_RDCH_5_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_5_RO_POS = 4,
    HDMA_CONTROL1_OFF_RDCH_5_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_5_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_RDCH_5_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_5_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_RDCH_5_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_5_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_RDCH_5_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_5_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B38 */
enum HDMA_FUNC_NUM_OFF_RDCH_5_FIELD
{
    HDMA_FUNC_NUM_OFF_RDCH_5_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_5_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_RDCH_5_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_5_PF_POS = 0,
};

/* HDMA_QOS_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B3C */
enum HDMA_QOS_OFF_RDCH_5_FIELD
{
    HDMA_QOS_OFF_RDCH_5_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_5_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_RDCH_5_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_RDCH_5_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_RDCH_5_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_5_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_RDCH_5_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_RDCH_5_WEIGHT_POS = 3,
    HDMA_QOS_OFF_RDCH_5_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_RDCH_5_TC_POS = 0,
};

/* HDMA_STATUS_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B80 */
enum HDMA_STATUS_OFF_RDCH_5_FIELD
{
    HDMA_STATUS_OFF_RDCH_5_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_RDCH_5_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_RDCH_5_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_RDCH_5_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B84 */
enum HDMA_INT_STATUS_OFF_RDCH_5_FIELD
{
    HDMA_INT_STATUS_OFF_RDCH_5_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_5_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_RDCH_5_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_5_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_RDCH_5_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_5_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_RDCH_5_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_5_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_RDCH_5_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_5_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B88 */
enum HDMA_INT_SETUP_OFF_RDCH_5_FIELD
{
    HDMA_INT_SETUP_OFF_RDCH_5_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_5_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_RDCH_5_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_5_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_RDCH_5_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_5_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_RDCH_5_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_5_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_RDCH_5_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_5_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_RDCH_5_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_5_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_RDCH_5_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_5_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_RDCH_5_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_5_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B8C */
enum HDMA_INT_CLEAR_OFF_RDCH_5_FIELD
{
    HDMA_INT_CLEAR_OFF_RDCH_5_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_5_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_RDCH_5_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_5_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_RDCH_5_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_5_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_RDCH_5_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_5_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B90 */
enum HDMA_MSI_STOP_LOW_OFF_RDCH_5_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_RDCH_5_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_RDCH_5_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B94 */
enum HDMA_MSI_STOP_HIGH_OFF_RDCH_5_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_RDCH_5_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_RDCH_5_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B98 */
enum HDMA_MSI_WATERMARK_LOW_OFF_RDCH_5_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_5_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_5_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0B9C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_5_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_5_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_5_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0BA0 */
enum HDMA_MSI_ABORT_LOW_OFF_RDCH_5_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_RDCH_5_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_RDCH_5_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0BA4 */
enum HDMA_MSI_ABORT_HIGH_OFF_RDCH_5_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_5_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_5_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_RDCH_5 寄存器字段定义 - 偏移: 0x0BA8 */
enum HDMA_MSI_MSGD_OFF_RDCH_5_FIELD
{
    HDMA_MSI_MSGD_OFF_RDCH_5_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_5_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_RDCH_5_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_5_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C00 */
enum HDMA_EN_OFF_WRCH_6_FIELD
{
    HDMA_EN_OFF_WRCH_6_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_WRCH_6_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_WRCH_6_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_WRCH_6_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C04 */
enum HDMA_DOORBELL_OFF_WRCH_6_FIELD
{
    HDMA_DOORBELL_OFF_WRCH_6_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_6_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_WRCH_6_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_6_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_WRCH_6_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_6_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C08 */
enum HDMA_ELEM_PF_OFF_WRCH_6_FIELD
{
    HDMA_ELEM_PF_OFF_WRCH_6_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_6_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_WRCH_6_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_6_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C10 */
enum HDMA_LLP_LOW_OFF_WRCH_6_FIELD
{
    HDMA_LLP_LOW_OFF_WRCH_6_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_WRCH_6_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C14 */
enum HDMA_LLP_HIGH_OFF_WRCH_6_FIELD
{
    HDMA_LLP_HIGH_OFF_WRCH_6_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_WRCH_6_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C18 */
enum HDMA_CYCLE_OFF_WRCH_6_FIELD
{
    HDMA_CYCLE_OFF_WRCH_6_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_WRCH_6_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_WRCH_6_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_6_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_WRCH_6_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_6_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C1C */
enum HDMA_XFERSIZE_OFF_WRCH_6_FIELD
{
    HDMA_XFERSIZE_OFF_WRCH_6_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_WRCH_6_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C20 */
enum HDMA_SAR_LOW_OFF_WRCH_6_FIELD
{
    HDMA_SAR_LOW_OFF_WRCH_6_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_WRCH_6_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C24 */
enum HDMA_SAR_HIGH_OFF_WRCH_6_FIELD
{
    HDMA_SAR_HIGH_OFF_WRCH_6_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_WRCH_6_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C28 */
enum HDMA_DAR_LOW_OFF_WRCH_6_FIELD
{
    HDMA_DAR_LOW_OFF_WRCH_6_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_WRCH_6_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C2C */
enum HDMA_DAR_HIGH_OFF_WRCH_6_FIELD
{
    HDMA_DAR_HIGH_OFF_WRCH_6_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_WRCH_6_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C30 */
enum HDMA_WATERMARK_EN_OFF_WRCH_6_FIELD
{
    HDMA_WATERMARK_EN_OFF_WRCH_6_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_6_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_WRCH_6_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_6_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_WRCH_6_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_6_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C34 */
enum HDMA_CONTROL1_OFF_WRCH_6_FIELD
{
    HDMA_CONTROL1_OFF_WRCH_6_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_6_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_WRCH_6_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_6_AT_POS = 5,
    HDMA_CONTROL1_OFF_WRCH_6_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_6_RO_POS = 4,
    HDMA_CONTROL1_OFF_WRCH_6_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_6_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_WRCH_6_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_6_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_WRCH_6_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_6_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_WRCH_6_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_6_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C38 */
enum HDMA_FUNC_NUM_OFF_WRCH_6_FIELD
{
    HDMA_FUNC_NUM_OFF_WRCH_6_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_6_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_WRCH_6_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_6_PF_POS = 0,
};

/* HDMA_QOS_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C3C */
enum HDMA_QOS_OFF_WRCH_6_FIELD
{
    HDMA_QOS_OFF_WRCH_6_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_6_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_WRCH_6_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_WRCH_6_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_WRCH_6_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_6_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_WRCH_6_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_WRCH_6_WEIGHT_POS = 3,
    HDMA_QOS_OFF_WRCH_6_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_WRCH_6_TC_POS = 0,
};

/* HDMA_STATUS_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C80 */
enum HDMA_STATUS_OFF_WRCH_6_FIELD
{
    HDMA_STATUS_OFF_WRCH_6_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_WRCH_6_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_WRCH_6_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_WRCH_6_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C84 */
enum HDMA_INT_STATUS_OFF_WRCH_6_FIELD
{
    HDMA_INT_STATUS_OFF_WRCH_6_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_6_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_WRCH_6_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_6_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_WRCH_6_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_6_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_WRCH_6_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_6_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_WRCH_6_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_6_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C88 */
enum HDMA_INT_SETUP_OFF_WRCH_6_FIELD
{
    HDMA_INT_SETUP_OFF_WRCH_6_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_6_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_WRCH_6_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_6_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_WRCH_6_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_6_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_WRCH_6_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_6_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_WRCH_6_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_6_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_WRCH_6_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_6_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_WRCH_6_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_6_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_WRCH_6_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_6_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C8C */
enum HDMA_INT_CLEAR_OFF_WRCH_6_FIELD
{
    HDMA_INT_CLEAR_OFF_WRCH_6_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_6_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_WRCH_6_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_6_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_WRCH_6_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_6_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_WRCH_6_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_6_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C90 */
enum HDMA_MSI_STOP_LOW_OFF_WRCH_6_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_WRCH_6_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_WRCH_6_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C94 */
enum HDMA_MSI_STOP_HIGH_OFF_WRCH_6_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_WRCH_6_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_WRCH_6_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C98 */
enum HDMA_MSI_WATERMARK_LOW_OFF_WRCH_6_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_6_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_6_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0C9C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_6_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_6_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_6_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0CA0 */
enum HDMA_MSI_ABORT_LOW_OFF_WRCH_6_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_WRCH_6_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_WRCH_6_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0CA4 */
enum HDMA_MSI_ABORT_HIGH_OFF_WRCH_6_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_6_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_6_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_WRCH_6 寄存器字段定义 - 偏移: 0x0CA8 */
enum HDMA_MSI_MSGD_OFF_WRCH_6_FIELD
{
    HDMA_MSI_MSGD_OFF_WRCH_6_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_6_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_WRCH_6_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_6_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D00 */
enum HDMA_EN_OFF_RDCH_6_FIELD
{
    HDMA_EN_OFF_RDCH_6_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_RDCH_6_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_RDCH_6_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_RDCH_6_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D04 */
enum HDMA_DOORBELL_OFF_RDCH_6_FIELD
{
    HDMA_DOORBELL_OFF_RDCH_6_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_6_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_RDCH_6_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_6_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_RDCH_6_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_6_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D08 */
enum HDMA_ELEM_PF_OFF_RDCH_6_FIELD
{
    HDMA_ELEM_PF_OFF_RDCH_6_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_6_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_RDCH_6_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_6_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D10 */
enum HDMA_LLP_LOW_OFF_RDCH_6_FIELD
{
    HDMA_LLP_LOW_OFF_RDCH_6_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_RDCH_6_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D14 */
enum HDMA_LLP_HIGH_OFF_RDCH_6_FIELD
{
    HDMA_LLP_HIGH_OFF_RDCH_6_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_RDCH_6_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D18 */
enum HDMA_CYCLE_OFF_RDCH_6_FIELD
{
    HDMA_CYCLE_OFF_RDCH_6_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_RDCH_6_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_RDCH_6_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_6_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_RDCH_6_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_6_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D1C */
enum HDMA_XFERSIZE_OFF_RDCH_6_FIELD
{
    HDMA_XFERSIZE_OFF_RDCH_6_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_RDCH_6_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D20 */
enum HDMA_SAR_LOW_OFF_RDCH_6_FIELD
{
    HDMA_SAR_LOW_OFF_RDCH_6_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_RDCH_6_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D24 */
enum HDMA_SAR_HIGH_OFF_RDCH_6_FIELD
{
    HDMA_SAR_HIGH_OFF_RDCH_6_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_RDCH_6_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D28 */
enum HDMA_DAR_LOW_OFF_RDCH_6_FIELD
{
    HDMA_DAR_LOW_OFF_RDCH_6_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_RDCH_6_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D2C */
enum HDMA_DAR_HIGH_OFF_RDCH_6_FIELD
{
    HDMA_DAR_HIGH_OFF_RDCH_6_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_RDCH_6_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D30 */
enum HDMA_WATERMARK_EN_OFF_RDCH_6_FIELD
{
    HDMA_WATERMARK_EN_OFF_RDCH_6_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_6_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_RDCH_6_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_6_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_RDCH_6_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_6_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D34 */
enum HDMA_CONTROL1_OFF_RDCH_6_FIELD
{
    HDMA_CONTROL1_OFF_RDCH_6_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_6_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_RDCH_6_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_6_AT_POS = 5,
    HDMA_CONTROL1_OFF_RDCH_6_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_6_RO_POS = 4,
    HDMA_CONTROL1_OFF_RDCH_6_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_6_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_RDCH_6_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_6_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_RDCH_6_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_6_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_RDCH_6_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_6_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D38 */
enum HDMA_FUNC_NUM_OFF_RDCH_6_FIELD
{
    HDMA_FUNC_NUM_OFF_RDCH_6_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_6_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_RDCH_6_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_6_PF_POS = 0,
};

/* HDMA_QOS_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D3C */
enum HDMA_QOS_OFF_RDCH_6_FIELD
{
    HDMA_QOS_OFF_RDCH_6_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_6_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_RDCH_6_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_RDCH_6_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_RDCH_6_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_6_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_RDCH_6_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_RDCH_6_WEIGHT_POS = 3,
    HDMA_QOS_OFF_RDCH_6_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_RDCH_6_TC_POS = 0,
};

/* HDMA_STATUS_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D80 */
enum HDMA_STATUS_OFF_RDCH_6_FIELD
{
    HDMA_STATUS_OFF_RDCH_6_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_RDCH_6_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_RDCH_6_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_RDCH_6_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D84 */
enum HDMA_INT_STATUS_OFF_RDCH_6_FIELD
{
    HDMA_INT_STATUS_OFF_RDCH_6_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_6_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_RDCH_6_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_6_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_RDCH_6_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_6_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_RDCH_6_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_6_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_RDCH_6_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_6_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D88 */
enum HDMA_INT_SETUP_OFF_RDCH_6_FIELD
{
    HDMA_INT_SETUP_OFF_RDCH_6_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_6_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_RDCH_6_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_6_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_RDCH_6_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_6_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_RDCH_6_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_6_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_RDCH_6_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_6_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_RDCH_6_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_6_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_RDCH_6_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_6_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_RDCH_6_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_6_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D8C */
enum HDMA_INT_CLEAR_OFF_RDCH_6_FIELD
{
    HDMA_INT_CLEAR_OFF_RDCH_6_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_6_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_RDCH_6_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_6_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_RDCH_6_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_6_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_RDCH_6_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_6_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D90 */
enum HDMA_MSI_STOP_LOW_OFF_RDCH_6_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_RDCH_6_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_RDCH_6_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D94 */
enum HDMA_MSI_STOP_HIGH_OFF_RDCH_6_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_RDCH_6_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_RDCH_6_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D98 */
enum HDMA_MSI_WATERMARK_LOW_OFF_RDCH_6_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_6_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_6_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0D9C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_6_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_6_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_6_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0DA0 */
enum HDMA_MSI_ABORT_LOW_OFF_RDCH_6_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_RDCH_6_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_RDCH_6_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0DA4 */
enum HDMA_MSI_ABORT_HIGH_OFF_RDCH_6_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_6_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_6_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_RDCH_6 寄存器字段定义 - 偏移: 0x0DA8 */
enum HDMA_MSI_MSGD_OFF_RDCH_6_FIELD
{
    HDMA_MSI_MSGD_OFF_RDCH_6_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_6_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_RDCH_6_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_6_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E00 */
enum HDMA_EN_OFF_WRCH_7_FIELD
{
    HDMA_EN_OFF_WRCH_7_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_WRCH_7_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_WRCH_7_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_WRCH_7_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E04 */
enum HDMA_DOORBELL_OFF_WRCH_7_FIELD
{
    HDMA_DOORBELL_OFF_WRCH_7_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_7_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_WRCH_7_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_7_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_WRCH_7_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_WRCH_7_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E08 */
enum HDMA_ELEM_PF_OFF_WRCH_7_FIELD
{
    HDMA_ELEM_PF_OFF_WRCH_7_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_7_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_WRCH_7_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_WRCH_7_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E10 */
enum HDMA_LLP_LOW_OFF_WRCH_7_FIELD
{
    HDMA_LLP_LOW_OFF_WRCH_7_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_WRCH_7_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E14 */
enum HDMA_LLP_HIGH_OFF_WRCH_7_FIELD
{
    HDMA_LLP_HIGH_OFF_WRCH_7_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_WRCH_7_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E18 */
enum HDMA_CYCLE_OFF_WRCH_7_FIELD
{
    HDMA_CYCLE_OFF_WRCH_7_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_WRCH_7_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_WRCH_7_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_7_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_WRCH_7_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_WRCH_7_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E1C */
enum HDMA_XFERSIZE_OFF_WRCH_7_FIELD
{
    HDMA_XFERSIZE_OFF_WRCH_7_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_WRCH_7_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E20 */
enum HDMA_SAR_LOW_OFF_WRCH_7_FIELD
{
    HDMA_SAR_LOW_OFF_WRCH_7_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_WRCH_7_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E24 */
enum HDMA_SAR_HIGH_OFF_WRCH_7_FIELD
{
    HDMA_SAR_HIGH_OFF_WRCH_7_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_WRCH_7_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E28 */
enum HDMA_DAR_LOW_OFF_WRCH_7_FIELD
{
    HDMA_DAR_LOW_OFF_WRCH_7_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_WRCH_7_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E2C */
enum HDMA_DAR_HIGH_OFF_WRCH_7_FIELD
{
    HDMA_DAR_HIGH_OFF_WRCH_7_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_WRCH_7_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E30 */
enum HDMA_WATERMARK_EN_OFF_WRCH_7_FIELD
{
    HDMA_WATERMARK_EN_OFF_WRCH_7_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_7_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_WRCH_7_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_7_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_WRCH_7_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_WRCH_7_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E34 */
enum HDMA_CONTROL1_OFF_WRCH_7_FIELD
{
    HDMA_CONTROL1_OFF_WRCH_7_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_7_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_WRCH_7_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_7_AT_POS = 5,
    HDMA_CONTROL1_OFF_WRCH_7_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_7_RO_POS = 4,
    HDMA_CONTROL1_OFF_WRCH_7_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_7_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_WRCH_7_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_7_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_WRCH_7_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_7_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_WRCH_7_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_WRCH_7_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E38 */
enum HDMA_FUNC_NUM_OFF_WRCH_7_FIELD
{
    HDMA_FUNC_NUM_OFF_WRCH_7_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_7_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_WRCH_7_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_WRCH_7_PF_POS = 0,
};

/* HDMA_QOS_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E3C */
enum HDMA_QOS_OFF_WRCH_7_FIELD
{
    HDMA_QOS_OFF_WRCH_7_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_7_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_WRCH_7_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_WRCH_7_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_WRCH_7_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_WRCH_7_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_WRCH_7_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_WRCH_7_WEIGHT_POS = 3,
    HDMA_QOS_OFF_WRCH_7_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_WRCH_7_TC_POS = 0,
};

/* HDMA_STATUS_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E80 */
enum HDMA_STATUS_OFF_WRCH_7_FIELD
{
    HDMA_STATUS_OFF_WRCH_7_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_WRCH_7_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_WRCH_7_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_WRCH_7_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E84 */
enum HDMA_INT_STATUS_OFF_WRCH_7_FIELD
{
    HDMA_INT_STATUS_OFF_WRCH_7_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_7_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_WRCH_7_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_7_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_WRCH_7_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_7_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_WRCH_7_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_7_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_WRCH_7_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_WRCH_7_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E88 */
enum HDMA_INT_SETUP_OFF_WRCH_7_FIELD
{
    HDMA_INT_SETUP_OFF_WRCH_7_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_7_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_WRCH_7_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_7_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_WRCH_7_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_7_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_WRCH_7_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_7_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_WRCH_7_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_WRCH_7_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_WRCH_7_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_7_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_WRCH_7_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_7_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_WRCH_7_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_WRCH_7_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E8C */
enum HDMA_INT_CLEAR_OFF_WRCH_7_FIELD
{
    HDMA_INT_CLEAR_OFF_WRCH_7_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_7_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_WRCH_7_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_7_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_WRCH_7_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_7_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_WRCH_7_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_WRCH_7_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E90 */
enum HDMA_MSI_STOP_LOW_OFF_WRCH_7_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_WRCH_7_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_WRCH_7_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E94 */
enum HDMA_MSI_STOP_HIGH_OFF_WRCH_7_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_WRCH_7_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_WRCH_7_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E98 */
enum HDMA_MSI_WATERMARK_LOW_OFF_WRCH_7_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_7_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_WRCH_7_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0E9C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_7_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_7_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_WRCH_7_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0EA0 */
enum HDMA_MSI_ABORT_LOW_OFF_WRCH_7_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_WRCH_7_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_WRCH_7_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0EA4 */
enum HDMA_MSI_ABORT_HIGH_OFF_WRCH_7_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_7_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_WRCH_7_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_WRCH_7 寄存器字段定义 - 偏移: 0x0EA8 */
enum HDMA_MSI_MSGD_OFF_WRCH_7_FIELD
{
    HDMA_MSI_MSGD_OFF_WRCH_7_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_7_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_WRCH_7_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_WRCH_7_MSI_MESSAGE_POS = 0,
};

/* HDMA_EN_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F00 */
enum HDMA_EN_OFF_RDCH_7_FIELD
{
    HDMA_EN_OFF_RDCH_7_RESERVED_1_31_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    HDMA_EN_OFF_RDCH_7_RESERVED_1_31_POS = 1,
    HDMA_EN_OFF_RDCH_7_ENABLE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_EN_OFF_RDCH_7_ENABLE_POS = 0,
};

/* HDMA_DOORBELL_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F04 */
enum HDMA_DOORBELL_OFF_RDCH_7_FIELD
{
    HDMA_DOORBELL_OFF_RDCH_7_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_7_RESERVED_2_31_POS = 2,
    HDMA_DOORBELL_OFF_RDCH_7_DB_STOP_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_7_DB_STOP_POS = 1,
    HDMA_DOORBELL_OFF_RDCH_7_DB_START_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_DOORBELL_OFF_RDCH_7_DB_START_POS = 0,
};

/* HDMA_ELEM_PF_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F08 */
enum HDMA_ELEM_PF_OFF_RDCH_7_FIELD
{
    HDMA_ELEM_PF_OFF_RDCH_7_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_7_RESERVED_7_31_POS = 7,
    HDMA_ELEM_PF_OFF_RDCH_7_ELEMENT_PREFETCH_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    HDMA_ELEM_PF_OFF_RDCH_7_ELEMENT_PREFETCH_POS = 0,
};

/* HDMA_LLP_LOW_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F10 */
enum HDMA_LLP_LOW_OFF_RDCH_7_FIELD
{
    HDMA_LLP_LOW_OFF_RDCH_7_ELEMENT_LIST_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_LOW_OFF_RDCH_7_ELEMENT_LIST_PTR_LOW_POS = 0,
};

/* HDMA_LLP_HIGH_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F14 */
enum HDMA_LLP_HIGH_OFF_RDCH_7_FIELD
{
    HDMA_LLP_HIGH_OFF_RDCH_7_ELEMENT_LIST_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_LLP_HIGH_OFF_RDCH_7_ELEMENT_LIST_PTR_HIGH_POS = 0,
};

/* HDMA_CYCLE_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F18 */
enum HDMA_CYCLE_OFF_RDCH_7_FIELD
{
    HDMA_CYCLE_OFF_RDCH_7_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_CYCLE_OFF_RDCH_7_RESERVED_2_31_POS = 2,
    HDMA_CYCLE_OFF_RDCH_7_CYCLE_STATE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_7_CYCLE_STATE_POS = 1,
    HDMA_CYCLE_OFF_RDCH_7_CYCLE_BIT_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CYCLE_OFF_RDCH_7_CYCLE_BIT_POS = 0,
};

/* HDMA_XFERSIZE_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F1C */
enum HDMA_XFERSIZE_OFF_RDCH_7_FIELD
{
    HDMA_XFERSIZE_OFF_RDCH_7_XFERSIZE_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_XFERSIZE_OFF_RDCH_7_XFERSIZE_POS = 0,
};

/* HDMA_SAR_LOW_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F20 */
enum HDMA_SAR_LOW_OFF_RDCH_7_FIELD
{
    HDMA_SAR_LOW_OFF_RDCH_7_SAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_LOW_OFF_RDCH_7_SAR_PTR_LOW_POS = 0,
};

/* HDMA_SAR_HIGH_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F24 */
enum HDMA_SAR_HIGH_OFF_RDCH_7_FIELD
{
    HDMA_SAR_HIGH_OFF_RDCH_7_SAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_SAR_HIGH_OFF_RDCH_7_SAR_PTR_HIGH_POS = 0,
};

/* HDMA_DAR_LOW_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F28 */
enum HDMA_DAR_LOW_OFF_RDCH_7_FIELD
{
    HDMA_DAR_LOW_OFF_RDCH_7_DAR_PTR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_LOW_OFF_RDCH_7_DAR_PTR_LOW_POS = 0,
};

/* HDMA_DAR_HIGH_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F2C */
enum HDMA_DAR_HIGH_OFF_RDCH_7_FIELD
{
    HDMA_DAR_HIGH_OFF_RDCH_7_DAR_PTR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_DAR_HIGH_OFF_RDCH_7_DAR_PTR_HIGH_POS = 0,
};

/* HDMA_WATERMARK_EN_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F30 */
enum HDMA_WATERMARK_EN_OFF_RDCH_7_FIELD
{
    HDMA_WATERMARK_EN_OFF_RDCH_7_RESERVED_2_31_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_7_RESERVED_2_31_POS = 2,
    HDMA_WATERMARK_EN_OFF_RDCH_7_LWIE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_7_LWIE_POS = 1,
    HDMA_WATERMARK_EN_OFF_RDCH_7_RWIE_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_WATERMARK_EN_OFF_RDCH_7_RWIE_POS = 0,
};

/* HDMA_CONTROL1_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F34 */
enum HDMA_CONTROL1_OFF_RDCH_7_FIELD
{
    HDMA_CONTROL1_OFF_RDCH_7_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_7_RESERVED_7_31_POS = 7,
    HDMA_CONTROL1_OFF_RDCH_7_AT_MASK = 0x60,  // 位[6:5], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_7_AT_POS = 5,
    HDMA_CONTROL1_OFF_RDCH_7_RO_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_7_RO_POS = 4,
    HDMA_CONTROL1_OFF_RDCH_7_DST_SNOOP_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_7_DST_SNOOP_POS = 3,
    HDMA_CONTROL1_OFF_RDCH_7_SRC_SNOOP_MASK = 0x4,  // 位[2], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_7_SRC_SNOOP_POS = 2,
    HDMA_CONTROL1_OFF_RDCH_7_MEM_TYPE_MASK = 0x2,  // 位[1], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_7_MEM_TYPE_POS = 1,
    HDMA_CONTROL1_OFF_RDCH_7_LLEN_MASK = 0x1,  // 位[0], rw, 复位值=0
    HDMA_CONTROL1_OFF_RDCH_7_LLEN_POS = 0,
};

/* HDMA_FUNC_NUM_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F38 */
enum HDMA_FUNC_NUM_OFF_RDCH_7_FIELD
{
    HDMA_FUNC_NUM_OFF_RDCH_7_RESERVED_5_31_MASK = 0xffffffe0,  // 位[31:5], ro, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_7_RESERVED_5_31_POS = 5,
    HDMA_FUNC_NUM_OFF_RDCH_7_PF_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    HDMA_FUNC_NUM_OFF_RDCH_7_PF_POS = 0,
};

/* HDMA_QOS_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F3C */
enum HDMA_QOS_OFF_RDCH_7_FIELD
{
    HDMA_QOS_OFF_RDCH_7_RESERVED_26_31_MASK = 0xfc000000,  // 位[31:26], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_7_RESERVED_26_31_POS = 26,
    HDMA_QOS_OFF_RDCH_7_PF_DEPTH_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=f
    HDMA_QOS_OFF_RDCH_7_PF_DEPTH_POS = 16,
    HDMA_QOS_OFF_RDCH_7_RESERVED_8_15_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    HDMA_QOS_OFF_RDCH_7_RESERVED_8_15_POS = 8,
    HDMA_QOS_OFF_RDCH_7_WEIGHT_MASK = 0xf8,  // 位[7:3], rw, 复位值=1
    HDMA_QOS_OFF_RDCH_7_WEIGHT_POS = 3,
    HDMA_QOS_OFF_RDCH_7_TC_MASK = 0x7,  // 位[2:0], rw, 复位值=0
    HDMA_QOS_OFF_RDCH_7_TC_POS = 0,
};

/* HDMA_STATUS_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F80 */
enum HDMA_STATUS_OFF_RDCH_7_FIELD
{
    HDMA_STATUS_OFF_RDCH_7_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_STATUS_OFF_RDCH_7_RESERVED_3_31_POS = 3,
    HDMA_STATUS_OFF_RDCH_7_STATUS_MASK = 0x7,  // 位[2:0], ro, 复位值=3
    HDMA_STATUS_OFF_RDCH_7_STATUS_POS = 0,
};

/* HDMA_INT_STATUS_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F84 */
enum HDMA_INT_STATUS_OFF_RDCH_7_FIELD
{
    HDMA_INT_STATUS_OFF_RDCH_7_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_7_RESERVED_7_31_POS = 7,
    HDMA_INT_STATUS_OFF_RDCH_7_ERROR_MASK = 0x78,  // 位[6:3], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_7_ERROR_POS = 3,
    HDMA_INT_STATUS_OFF_RDCH_7_ABORT_MASK = 0x4,  // 位[2], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_7_ABORT_POS = 2,
    HDMA_INT_STATUS_OFF_RDCH_7_WATERMARK_MASK = 0x2,  // 位[1], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_7_WATERMARK_POS = 1,
    HDMA_INT_STATUS_OFF_RDCH_7_STOP_MASK = 0x1,  // 位[0], ro, 复位值=0
    HDMA_INT_STATUS_OFF_RDCH_7_STOP_POS = 0,
};

/* HDMA_INT_SETUP_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F88 */
enum HDMA_INT_SETUP_OFF_RDCH_7_FIELD
{
    HDMA_INT_SETUP_OFF_RDCH_7_RESERVED_7_31_MASK = 0xffffff80,  // 位[31:7], ro, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_7_RESERVED_7_31_POS = 7,
    HDMA_INT_SETUP_OFF_RDCH_7_LAIE_MASK = 0x40,  // 位[6], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_7_LAIE_POS = 6,
    HDMA_INT_SETUP_OFF_RDCH_7_RAIE_MASK = 0x20,  // 位[5], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_7_RAIE_POS = 5,
    HDMA_INT_SETUP_OFF_RDCH_7_LSIE_MASK = 0x10,  // 位[4], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_7_LSIE_POS = 4,
    HDMA_INT_SETUP_OFF_RDCH_7_RSIE_MASK = 0x8,  // 位[3], rw, 复位值=0
    HDMA_INT_SETUP_OFF_RDCH_7_RSIE_POS = 3,
    HDMA_INT_SETUP_OFF_RDCH_7_ABORT_MASK_MASK = 0x4,  // 位[2], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_7_ABORT_MASK_POS = 2,
    HDMA_INT_SETUP_OFF_RDCH_7_WATERMARK_MASK_MASK = 0x2,  // 位[1], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_7_WATERMARK_MASK_POS = 1,
    HDMA_INT_SETUP_OFF_RDCH_7_STOP_MASK_MASK = 0x1,  // 位[0], rw, 复位值=1
    HDMA_INT_SETUP_OFF_RDCH_7_STOP_MASK_POS = 0,
};

/* HDMA_INT_CLEAR_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F8C */
enum HDMA_INT_CLEAR_OFF_RDCH_7_FIELD
{
    HDMA_INT_CLEAR_OFF_RDCH_7_RESERVED_3_31_MASK = 0xfffffff8,  // 位[31:3], ro, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_7_RESERVED_3_31_POS = 3,
    HDMA_INT_CLEAR_OFF_RDCH_7_ABORT_CLEAR_MASK = 0x4,  // 位[2], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_7_ABORT_CLEAR_POS = 2,
    HDMA_INT_CLEAR_OFF_RDCH_7_WATERMARK_CLEAR_MASK = 0x2,  // 位[1], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_7_WATERMARK_CLEAR_POS = 1,
    HDMA_INT_CLEAR_OFF_RDCH_7_STOP_CLEAR_MASK = 0x1,  // 位[0], wo, 复位值=0
    HDMA_INT_CLEAR_OFF_RDCH_7_STOP_CLEAR_POS = 0,
};

/* HDMA_MSI_STOP_LOW_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F90 */
enum HDMA_MSI_STOP_LOW_OFF_RDCH_7_FIELD
{
    HDMA_MSI_STOP_LOW_OFF_RDCH_7_MSI_STOP_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_LOW_OFF_RDCH_7_MSI_STOP_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_STOP_HIGH_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F94 */
enum HDMA_MSI_STOP_HIGH_OFF_RDCH_7_FIELD
{
    HDMA_MSI_STOP_HIGH_OFF_RDCH_7_MSI_STOP_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_STOP_HIGH_OFF_RDCH_7_MSI_STOP_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_WATERMARK_LOW_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F98 */
enum HDMA_MSI_WATERMARK_LOW_OFF_RDCH_7_FIELD
{
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_7_MSI_WATERMARK_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_LOW_OFF_RDCH_7_MSI_WATERMARK_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0F9C */
enum HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_7_FIELD
{
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_7_MSI_WATERMARK_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_WATERMARK_HIGH_OFF_RDCH_7_MSI_WATERMARK_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_ABORT_LOW_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0FA0 */
enum HDMA_MSI_ABORT_LOW_OFF_RDCH_7_FIELD
{
    HDMA_MSI_ABORT_LOW_OFF_RDCH_7_MSI_ABORT_ADDR_LOW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_LOW_OFF_RDCH_7_MSI_ABORT_ADDR_LOW_POS = 0,
};

/* HDMA_MSI_ABORT_HIGH_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0FA4 */
enum HDMA_MSI_ABORT_HIGH_OFF_RDCH_7_FIELD
{
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_7_MSI_ABORT_ADDR_HIGH_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    HDMA_MSI_ABORT_HIGH_OFF_RDCH_7_MSI_ABORT_ADDR_HIGH_POS = 0,
};

/* HDMA_MSI_MSGD_OFF_RDCH_7 寄存器字段定义 - 偏移: 0x0FA8 */
enum HDMA_MSI_MSGD_OFF_RDCH_7_FIELD
{
    HDMA_MSI_MSGD_OFF_RDCH_7_RESERVED_16_31_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_7_RESERVED_16_31_POS = 16,
    HDMA_MSI_MSGD_OFF_RDCH_7_MSI_MESSAGE_MASK = 0xffff,  // 位[15:0], rw, 复位值=0
    HDMA_MSI_MSGD_OFF_RDCH_7_MSI_MESSAGE_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_0 寄存器字段定义 - 偏移: 0x0000 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_0_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_0_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_0 寄存器字段定义 - 偏移: 0x0004 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_0_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_0_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_0 寄存器字段定义 - 偏移: 0x0008 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_0_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_0_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_0_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_0_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_0_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_0 寄存器字段定义 - 偏移: 0x000C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_0_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_0_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_0_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_0 寄存器字段定义 - 偏移: 0x0010 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_0_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_0_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_0_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_0_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_0_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_0_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_0_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_0 寄存器字段定义 - 偏移: 0x0014 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_0_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_0_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_0_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_0 寄存器字段定义 - 偏移: 0x0018 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_0_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_0_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_0_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_0 寄存器字段定义 - 偏移: 0x0020 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_0_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_0_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_0_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_0_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_0_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_0 寄存器字段定义 - 偏移: 0x0100 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_0_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_0_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_0_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_0_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_0_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_0_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_0_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_0_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_0_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_0_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_0_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_0_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_0_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_0_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_0_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_0_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_0_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_0_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_0_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_0 寄存器字段定义 - 偏移: 0x0104 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_0_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_0_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_0_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_0_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_0 寄存器字段定义 - 偏移: 0x0108 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_0_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_0_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_0_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_0_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_0_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_0 寄存器字段定义 - 偏移: 0x010C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_0_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_0_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_0_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_0 寄存器字段定义 - 偏移: 0x0110 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_0_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_0_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_0_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_0_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_0_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_0_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_0_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_0 寄存器字段定义 - 偏移: 0x0114 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_0_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_0_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_0_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_0_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_0_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_0 寄存器字段定义 - 偏移: 0x0118 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_0_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_0_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_0_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_0 寄存器字段定义 - 偏移: 0x0120 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_0_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_0_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_0_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_0_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_0_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_1 寄存器字段定义 - 偏移: 0x0200 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_1_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_1_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_1 寄存器字段定义 - 偏移: 0x0204 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_1_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_1_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_1 寄存器字段定义 - 偏移: 0x0208 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_1_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_1_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_1_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_1_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_1_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_1 寄存器字段定义 - 偏移: 0x020C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_1_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_1_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_1_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_1 寄存器字段定义 - 偏移: 0x0210 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_1_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_1_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_1_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_1_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_1_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_1_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_1_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_1 寄存器字段定义 - 偏移: 0x0214 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_1_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_1_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_1_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_1 寄存器字段定义 - 偏移: 0x0218 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_1_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_1_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_1_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_1 寄存器字段定义 - 偏移: 0x0220 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_1_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_1_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_1_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_1_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_1_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_1 寄存器字段定义 - 偏移: 0x0300 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_1_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_1_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_1_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_1_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_1_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_1_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_1_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_1_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_1_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_1_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_1_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_1_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_1_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_1_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_1_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_1_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_1_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_1_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_1_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_1 寄存器字段定义 - 偏移: 0x0304 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_1_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_1_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_1_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_1_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_1 寄存器字段定义 - 偏移: 0x0308 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_1_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_1_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_1_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_1_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_1_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_1 寄存器字段定义 - 偏移: 0x030C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_1_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_1_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_1_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_1 寄存器字段定义 - 偏移: 0x0310 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_1_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_1_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_1_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_1_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_1_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_1_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_1_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_1 寄存器字段定义 - 偏移: 0x0314 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_1_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_1_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_1_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_1_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_1_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_1 寄存器字段定义 - 偏移: 0x0318 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_1_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_1_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_1_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_1 寄存器字段定义 - 偏移: 0x0320 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_1_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_1_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_1_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_1_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_1_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_2 寄存器字段定义 - 偏移: 0x0400 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_2_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_2_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_2 寄存器字段定义 - 偏移: 0x0404 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_2_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_2_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_2 寄存器字段定义 - 偏移: 0x0408 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_2_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_2_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_2_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_2_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_2_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_2 寄存器字段定义 - 偏移: 0x040C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_2_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_2_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_2_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_2 寄存器字段定义 - 偏移: 0x0410 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_2_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_2_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_2_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_2_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_2_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_2_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_2_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_2 寄存器字段定义 - 偏移: 0x0414 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_2_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_2_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_2_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_2 寄存器字段定义 - 偏移: 0x0418 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_2_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_2_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_2_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_2 寄存器字段定义 - 偏移: 0x0420 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_2_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_2_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_2_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_2_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_2_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_2 寄存器字段定义 - 偏移: 0x0500 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_2_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_2_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_2_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_2_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_2_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_2_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_2_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_2_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_2_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_2_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_2_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_2_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_2_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_2_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_2_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_2_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_2_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_2_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_2_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_2 寄存器字段定义 - 偏移: 0x0504 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_2_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_2_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_2_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_2_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_2 寄存器字段定义 - 偏移: 0x0508 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_2_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_2_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_2_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_2_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_2_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_2 寄存器字段定义 - 偏移: 0x050C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_2_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_2_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_2_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_2 寄存器字段定义 - 偏移: 0x0510 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_2_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_2_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_2_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_2_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_2_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_2_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_2_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_2 寄存器字段定义 - 偏移: 0x0514 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_2_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_2_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_2_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_2_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_2_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_2 寄存器字段定义 - 偏移: 0x0518 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_2_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_2_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_2_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_2 寄存器字段定义 - 偏移: 0x0520 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_2_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_2_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_2_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_2_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_2_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_3 寄存器字段定义 - 偏移: 0x0600 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_3_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_3_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_3 寄存器字段定义 - 偏移: 0x0604 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_3_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_3_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_3 寄存器字段定义 - 偏移: 0x0608 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_3_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_3_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_3_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_3_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_3_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_3 寄存器字段定义 - 偏移: 0x060C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_3_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_3_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_3_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_3 寄存器字段定义 - 偏移: 0x0610 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_3_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_3_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_3_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_3_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_3_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_3_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_3_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_3 寄存器字段定义 - 偏移: 0x0614 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_3_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_3_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_3_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_3 寄存器字段定义 - 偏移: 0x0618 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_3_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_3_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_3_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_3 寄存器字段定义 - 偏移: 0x0620 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_3_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_3_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_3_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_3_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_3_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_3 寄存器字段定义 - 偏移: 0x0700 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_3_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_3_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_3_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_3_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_3_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_3_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_3_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_3_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_3_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_3_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_3_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_3_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_3_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_3_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_3_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_3_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_3_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_3_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_3_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_3 寄存器字段定义 - 偏移: 0x0704 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_3_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_3_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_3_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_3_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_3 寄存器字段定义 - 偏移: 0x0708 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_3_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_3_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_3_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_3_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_3_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_3 寄存器字段定义 - 偏移: 0x070C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_3_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_3_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_3_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_3 寄存器字段定义 - 偏移: 0x0710 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_3_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_3_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_3_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_3_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_3_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_3_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_3_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_3 寄存器字段定义 - 偏移: 0x0714 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_3_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_3_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_3_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_3_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_3_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_3 寄存器字段定义 - 偏移: 0x0718 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_3_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_3_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_3_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_3 寄存器字段定义 - 偏移: 0x0720 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_3_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_3_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_3_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_3_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_3_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_4 寄存器字段定义 - 偏移: 0x0800 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_4_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_4_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_4 寄存器字段定义 - 偏移: 0x0804 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_4_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_4_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_4 寄存器字段定义 - 偏移: 0x0808 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_4_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_4_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_4_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_4_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_4_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_4 寄存器字段定义 - 偏移: 0x080C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_4_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_4_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_4_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_4 寄存器字段定义 - 偏移: 0x0810 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_4_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_4_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_4_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_4_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_4_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_4_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_4_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_4 寄存器字段定义 - 偏移: 0x0814 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_4_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_4_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_4_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_4 寄存器字段定义 - 偏移: 0x0818 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_4_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_4_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_4_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_4 寄存器字段定义 - 偏移: 0x0820 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_4_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_4_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_4_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_4_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_4_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_4 寄存器字段定义 - 偏移: 0x0900 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_4_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_4_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_4_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_4_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_4_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_4_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_4_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_4_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_4_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_4_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_4_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_4_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_4_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_4_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_4_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_4_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_4_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_4_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_4_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_4 寄存器字段定义 - 偏移: 0x0904 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_4_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_4_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_4_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_4_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_4 寄存器字段定义 - 偏移: 0x0908 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_4_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_4_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_4_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_4_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_4_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_4 寄存器字段定义 - 偏移: 0x090C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_4_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_4_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_4_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_4 寄存器字段定义 - 偏移: 0x0910 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_4_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_4_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_4_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_4_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_4_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_4_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_4_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_4 寄存器字段定义 - 偏移: 0x0914 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_4_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_4_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_4_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_4_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_4_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_4 寄存器字段定义 - 偏移: 0x0918 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_4_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_4_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_4_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_4 寄存器字段定义 - 偏移: 0x0920 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_4_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_4_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_4_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_4_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_4_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_5 寄存器字段定义 - 偏移: 0x0A00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_5_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_5_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_5 寄存器字段定义 - 偏移: 0x0A04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_5_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_5_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_5 寄存器字段定义 - 偏移: 0x0A08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_5_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_5_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_5_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_5_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_5_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_5 寄存器字段定义 - 偏移: 0x0A0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_5_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_5_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_5_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_5 寄存器字段定义 - 偏移: 0x0A10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_5_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_5_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_5_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_5_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_5_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_5_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_5_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_5 寄存器字段定义 - 偏移: 0x0A14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_5_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_5_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_5_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_5 寄存器字段定义 - 偏移: 0x0A18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_5_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_5_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_5_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_5 寄存器字段定义 - 偏移: 0x0A20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_5_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_5_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_5_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_5_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_5_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_5 寄存器字段定义 - 偏移: 0x0B00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_5_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_5_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_5_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_5_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_5_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_5_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_5_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_5_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_5_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_5_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_5_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_5_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_5_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_5_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_5_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_5_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_5_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_5_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_5_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_5 寄存器字段定义 - 偏移: 0x0B04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_5_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_5_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_5_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_5_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_5 寄存器字段定义 - 偏移: 0x0B08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_5_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_5_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_5_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_5_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_5_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_5 寄存器字段定义 - 偏移: 0x0B0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_5_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_5_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_5_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_5 寄存器字段定义 - 偏移: 0x0B10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_5_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_5_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_5_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_5_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_5_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_5_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_5_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_5 寄存器字段定义 - 偏移: 0x0B14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_5_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_5_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_5_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_5_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_5_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_5 寄存器字段定义 - 偏移: 0x0B18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_5_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_5_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_5_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_5 寄存器字段定义 - 偏移: 0x0B20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_5_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_5_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_5_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_5_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_5_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_6 寄存器字段定义 - 偏移: 0x0C00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_6_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_6_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_6 寄存器字段定义 - 偏移: 0x0C04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_6_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_6_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_6 寄存器字段定义 - 偏移: 0x0C08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_6_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_6_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_6_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_6_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_6_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_6 寄存器字段定义 - 偏移: 0x0C0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_6_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_6_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_6_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_6 寄存器字段定义 - 偏移: 0x0C10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_6_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_6_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_6_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_6_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_6_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_6_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_6_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_6 寄存器字段定义 - 偏移: 0x0C14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_6_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_6_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_6_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_6 寄存器字段定义 - 偏移: 0x0C18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_6_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_6_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_6_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_6 寄存器字段定义 - 偏移: 0x0C20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_6_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_6_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_6_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_6_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_6_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_6 寄存器字段定义 - 偏移: 0x0D00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_6_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_6_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_6_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_6_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_6_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_6_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_6_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_6_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_6_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_6_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_6_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_6_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_6_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_6_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_6_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_6_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_6_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_6_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_6_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_6 寄存器字段定义 - 偏移: 0x0D04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_6_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_6_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_6_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_6_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_6 寄存器字段定义 - 偏移: 0x0D08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_6_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_6_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_6_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_6_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_6_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_6 寄存器字段定义 - 偏移: 0x0D0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_6_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_6_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_6_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_6 寄存器字段定义 - 偏移: 0x0D10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_6_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_6_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_6_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_6_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_6_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_6_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_6_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_6 寄存器字段定义 - 偏移: 0x0D14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_6_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_6_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_6_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_6_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_6_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_6 寄存器字段定义 - 偏移: 0x0D18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_6_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_6_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_6_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_6 寄存器字段定义 - 偏移: 0x0D20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_6_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_6_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_6_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_6_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_6_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_7 寄存器字段定义 - 偏移: 0x0E00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_7_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_7_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_7 寄存器字段定义 - 偏移: 0x0E04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_7_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_7_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_7 寄存器字段定义 - 偏移: 0x0E08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_7_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_7_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_7_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_7_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_7_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_7 寄存器字段定义 - 偏移: 0x0E0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_7_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_7_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_7_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_7 寄存器字段定义 - 偏移: 0x0E10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_7_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_7_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_7_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_7_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_7_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_7_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_7_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_7 寄存器字段定义 - 偏移: 0x0E14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_7_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_7_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_7_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_7 寄存器字段定义 - 偏移: 0x0E18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_7_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_7_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_7_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_7 寄存器字段定义 - 偏移: 0x0E20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_7_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_7_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_7_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_7_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_7_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_7 寄存器字段定义 - 偏移: 0x0F00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_7_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_7_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_7_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_7_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_7_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_7_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_7_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_7_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_7_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_7_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_7_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_7_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_7_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_7_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_7_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_7_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_7_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_7_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_7_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_7 寄存器字段定义 - 偏移: 0x0F04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_7_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_7_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_7_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_7_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_7 寄存器字段定义 - 偏移: 0x0F08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_7_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_7_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_7_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_7_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_7_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_7 寄存器字段定义 - 偏移: 0x0F0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_7_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_7_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_7_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_7 寄存器字段定义 - 偏移: 0x0F10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_7_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_7_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_7_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_7_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_7_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_7_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_7_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_7 寄存器字段定义 - 偏移: 0x0F14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_7_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_7_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_7_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_7_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_7_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_7 寄存器字段定义 - 偏移: 0x0F18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_7_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_7_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_7_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_7 寄存器字段定义 - 偏移: 0x0F20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_7_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_7_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_7_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_7_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_7_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_8 寄存器字段定义 - 偏移: 0x1000 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_8_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_8_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_8 寄存器字段定义 - 偏移: 0x1004 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_8_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_8_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_8 寄存器字段定义 - 偏移: 0x1008 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_8_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_8_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_8_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_8_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_8_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_8 寄存器字段定义 - 偏移: 0x100C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_8_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_8_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_8_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_8 寄存器字段定义 - 偏移: 0x1010 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_8_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_8_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_8_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_8_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_8_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_8_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_8_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_8 寄存器字段定义 - 偏移: 0x1014 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_8_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_8_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_8_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_8 寄存器字段定义 - 偏移: 0x1018 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_8_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_8_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_8_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_8 寄存器字段定义 - 偏移: 0x1020 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_8_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_8_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_8_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_8_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_8_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_8 寄存器字段定义 - 偏移: 0x1100 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_8_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_8_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_8_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_8_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_8_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_8_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_8_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_8_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_8_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_8_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_8_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_8_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_8_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_8_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_8_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_8_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_8_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_8_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_8_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_8 寄存器字段定义 - 偏移: 0x1104 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_8_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_8_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_8_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_8_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_8 寄存器字段定义 - 偏移: 0x1108 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_8_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_8_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_8_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_8_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_8_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_8 寄存器字段定义 - 偏移: 0x110C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_8_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_8_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_8_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_8 寄存器字段定义 - 偏移: 0x1110 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_8_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_8_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_8_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_8_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_8_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_8_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_8_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_8 寄存器字段定义 - 偏移: 0x1114 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_8_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_8_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_8_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_8_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_8_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_8 寄存器字段定义 - 偏移: 0x1118 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_8_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_8_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_8_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_8 寄存器字段定义 - 偏移: 0x1120 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_8_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_8_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_8_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_8_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_8_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_9 寄存器字段定义 - 偏移: 0x1200 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_9_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_9_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_9 寄存器字段定义 - 偏移: 0x1204 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_9_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_9_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_9 寄存器字段定义 - 偏移: 0x1208 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_9_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_9_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_9_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_9_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_9_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_9 寄存器字段定义 - 偏移: 0x120C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_9_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_9_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_9_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_9 寄存器字段定义 - 偏移: 0x1210 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_9_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_9_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_9_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_9_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_9_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_9_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_9_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_9 寄存器字段定义 - 偏移: 0x1214 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_9_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_9_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_9_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_9 寄存器字段定义 - 偏移: 0x1218 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_9_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_9_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_9_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_9 寄存器字段定义 - 偏移: 0x1220 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_9_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_9_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_9_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_9_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_9_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_9 寄存器字段定义 - 偏移: 0x1300 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_9_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_9_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_9_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_9_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_9_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_9_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_9_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_9_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_9_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_9_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_9_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_9_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_9_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_9_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_9_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_9_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_9_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_9_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_9_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_9 寄存器字段定义 - 偏移: 0x1304 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_9_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_9_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_9_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_9_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_9 寄存器字段定义 - 偏移: 0x1308 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_9_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_9_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_9_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_9_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_9_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_9 寄存器字段定义 - 偏移: 0x130C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_9_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_9_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_9_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_9 寄存器字段定义 - 偏移: 0x1310 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_9_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_9_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_9_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_9_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_9_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_9_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_9_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_9 寄存器字段定义 - 偏移: 0x1314 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_9_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_9_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_9_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_9_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_9_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_9 寄存器字段定义 - 偏移: 0x1318 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_9_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_9_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_9_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_9 寄存器字段定义 - 偏移: 0x1320 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_9_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_9_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_9_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_9_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_9_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_10 寄存器字段定义 - 偏移: 0x1400 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_10_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_10_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_10 寄存器字段定义 - 偏移: 0x1404 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_10_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_10_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_10 寄存器字段定义 - 偏移: 0x1408 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_10_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_10_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_10_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_10_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_10_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_10 寄存器字段定义 - 偏移: 0x140C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_10_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_10_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_10_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_10 寄存器字段定义 - 偏移: 0x1410 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_10_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_10_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_10_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_10_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_10_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_10_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_10_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_10 寄存器字段定义 - 偏移: 0x1414 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_10_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_10_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_10_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_10 寄存器字段定义 - 偏移: 0x1418 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_10_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_10_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_10_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_10 寄存器字段定义 - 偏移: 0x1420 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_10_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_10_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_10_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_10_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_10_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_10 寄存器字段定义 - 偏移: 0x1500 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_10_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_10_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_10_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_10_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_10_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_10_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_10_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_10_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_10_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_10_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_10_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_10_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_10_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_10_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_10_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_10_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_10_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_10_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_10_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_10 寄存器字段定义 - 偏移: 0x1504 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_10_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_10_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_10_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_10_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_10 寄存器字段定义 - 偏移: 0x1508 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_10_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_10_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_10_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_10_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_10_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_10 寄存器字段定义 - 偏移: 0x150C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_10_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_10_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_10_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_10 寄存器字段定义 - 偏移: 0x1510 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_10_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_10_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_10_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_10_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_10_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_10_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_10_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_10 寄存器字段定义 - 偏移: 0x1514 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_10_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_10_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_10_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_10_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_10_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_10 寄存器字段定义 - 偏移: 0x1518 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_10_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_10_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_10_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_10 寄存器字段定义 - 偏移: 0x1520 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_10_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_10_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_10_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_10_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_10_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_11 寄存器字段定义 - 偏移: 0x1600 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_11_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_11_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_11 寄存器字段定义 - 偏移: 0x1604 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_11_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_11_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_11 寄存器字段定义 - 偏移: 0x1608 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_11_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_11_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_11_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_11_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_11_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_11 寄存器字段定义 - 偏移: 0x160C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_11_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_11_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_11_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_11 寄存器字段定义 - 偏移: 0x1610 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_11_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_11_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_11_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_11_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_11_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_11_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_11_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_11 寄存器字段定义 - 偏移: 0x1614 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_11_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_11_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_11_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_11 寄存器字段定义 - 偏移: 0x1618 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_11_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_11_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_11_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_11 寄存器字段定义 - 偏移: 0x1620 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_11_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_11_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_11_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_11_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_11_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_11 寄存器字段定义 - 偏移: 0x1700 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_11_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_11_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_11_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_11_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_11_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_11_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_11_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_11_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_11_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_11_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_11_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_11_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_11_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_11_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_11_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_11_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_11_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_11_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_11_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_11 寄存器字段定义 - 偏移: 0x1704 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_11_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_11_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_11_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_11_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_11 寄存器字段定义 - 偏移: 0x1708 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_11_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_11_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_11_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_11_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_11_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_11 寄存器字段定义 - 偏移: 0x170C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_11_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_11_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_11_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_11 寄存器字段定义 - 偏移: 0x1710 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_11_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_11_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_11_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_11_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_11_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_11_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_11_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_11 寄存器字段定义 - 偏移: 0x1714 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_11_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_11_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_11_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_11_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_11_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_11 寄存器字段定义 - 偏移: 0x1718 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_11_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_11_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_11_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_11 寄存器字段定义 - 偏移: 0x1720 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_11_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_11_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_11_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_11_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_11_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_12 寄存器字段定义 - 偏移: 0x1800 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_12_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_12_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_12 寄存器字段定义 - 偏移: 0x1804 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_12_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_12_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_12 寄存器字段定义 - 偏移: 0x1808 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_12_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_12_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_12_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_12_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_12_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_12 寄存器字段定义 - 偏移: 0x180C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_12_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_12_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_12_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_12 寄存器字段定义 - 偏移: 0x1810 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_12_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_12_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_12_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_12_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_12_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_12_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_12_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_12 寄存器字段定义 - 偏移: 0x1814 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_12_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_12_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_12_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_12 寄存器字段定义 - 偏移: 0x1818 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_12_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_12_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_12_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_12 寄存器字段定义 - 偏移: 0x1820 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_12_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_12_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_12_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_12_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_12_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_12 寄存器字段定义 - 偏移: 0x1900 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_12_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_12_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_12_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_12_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_12_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_12_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_12_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_12_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_12_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_12_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_12_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_12_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_12_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_12_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_12_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_12_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_12_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_12_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_12_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_12 寄存器字段定义 - 偏移: 0x1904 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_12_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_12_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_12_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_12_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_12 寄存器字段定义 - 偏移: 0x1908 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_12_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_12_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_12_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_12_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_12_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_12 寄存器字段定义 - 偏移: 0x190C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_12_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_12_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_12_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_12 寄存器字段定义 - 偏移: 0x1910 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_12_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_12_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_12_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_12_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_12_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_12_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_12_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_12 寄存器字段定义 - 偏移: 0x1914 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_12_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_12_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_12_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_12_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_12_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_12 寄存器字段定义 - 偏移: 0x1918 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_12_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_12_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_12_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_12 寄存器字段定义 - 偏移: 0x1920 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_12_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_12_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_12_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_12_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_12_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_13 寄存器字段定义 - 偏移: 0x1A00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_13_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_13_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_13 寄存器字段定义 - 偏移: 0x1A04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_13_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_13_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_13 寄存器字段定义 - 偏移: 0x1A08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_13_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_13_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_13_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_13_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_13_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_13 寄存器字段定义 - 偏移: 0x1A0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_13_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_13_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_13_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_13 寄存器字段定义 - 偏移: 0x1A10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_13_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_13_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_13_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_13_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_13_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_13_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_13_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_13 寄存器字段定义 - 偏移: 0x1A14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_13_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_13_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_13_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_13 寄存器字段定义 - 偏移: 0x1A18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_13_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_13_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_13_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_13 寄存器字段定义 - 偏移: 0x1A20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_13_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_13_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_13_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_13_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_13_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_13 寄存器字段定义 - 偏移: 0x1B00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_13_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_13_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_13_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_13_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_13_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_13_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_13_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_13_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_13_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_13_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_13_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_13_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_13_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_13_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_13_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_13_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_13_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_13_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_13_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_13 寄存器字段定义 - 偏移: 0x1B04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_13_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_13_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_13_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_13_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_13 寄存器字段定义 - 偏移: 0x1B08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_13_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_13_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_13_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_13_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_13_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_13 寄存器字段定义 - 偏移: 0x1B0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_13_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_13_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_13_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_13 寄存器字段定义 - 偏移: 0x1B10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_13_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_13_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_13_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_13_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_13_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_13_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_13_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_13 寄存器字段定义 - 偏移: 0x1B14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_13_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_13_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_13_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_13_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_13_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_13 寄存器字段定义 - 偏移: 0x1B18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_13_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_13_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_13_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_13 寄存器字段定义 - 偏移: 0x1B20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_13_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_13_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_13_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_13_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_13_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_14 寄存器字段定义 - 偏移: 0x1C00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_14_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_14_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_14 寄存器字段定义 - 偏移: 0x1C04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_14_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_14_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_14 寄存器字段定义 - 偏移: 0x1C08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_14_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_14_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_14_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_14_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_14_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_14 寄存器字段定义 - 偏移: 0x1C0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_14_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_14_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_14_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_14 寄存器字段定义 - 偏移: 0x1C10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_14_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_14_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_14_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_14_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_14_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_14_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_14_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_14 寄存器字段定义 - 偏移: 0x1C14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_14_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_14_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_14_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_14 寄存器字段定义 - 偏移: 0x1C18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_14_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_14_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_14_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_14 寄存器字段定义 - 偏移: 0x1C20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_14_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_14_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_14_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_14_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_14_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_14 寄存器字段定义 - 偏移: 0x1D00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_14_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_14_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_14_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_14_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_14_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_14_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_14_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_14_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_14_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_14_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_14_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_14_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_14_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_14_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_14_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_14_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_14_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_14_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_14_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_14 寄存器字段定义 - 偏移: 0x1D04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_14_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_14_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_14_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_14_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_14 寄存器字段定义 - 偏移: 0x1D08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_14_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_14_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_14_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_14_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_14_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_14 寄存器字段定义 - 偏移: 0x1D0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_14_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_14_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_14_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_14 寄存器字段定义 - 偏移: 0x1D10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_14_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_14_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_14_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_14_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_14_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_14_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_14_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_14 寄存器字段定义 - 偏移: 0x1D14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_14_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_14_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_14_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_14_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_14_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_14 寄存器字段定义 - 偏移: 0x1D18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_14_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_14_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_14_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_14 寄存器字段定义 - 偏移: 0x1D20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_14_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_14_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_14_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_14_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_14_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_15 寄存器字段定义 - 偏移: 0x1E00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_15_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_15_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_15 寄存器字段定义 - 偏移: 0x1E04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_15_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_15_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_15 寄存器字段定义 - 偏移: 0x1E08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_15_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_15_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_15_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_15_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_15_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_15 寄存器字段定义 - 偏移: 0x1E0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_15_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_15_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_15_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_15 寄存器字段定义 - 偏移: 0x1E10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_15_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_15_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_15_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_15_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_15_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_15_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_15_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_15 寄存器字段定义 - 偏移: 0x1E14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_15_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_15_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_15_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_15 寄存器字段定义 - 偏移: 0x1E18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_15_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_15_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_15_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_15 寄存器字段定义 - 偏移: 0x1E20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_15_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_15_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_15_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_15_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_15_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_15 寄存器字段定义 - 偏移: 0x1F00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_15_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_15_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_15_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_15_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_15_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_15_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_15_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_15_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_15_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_15_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_15_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_15_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_15_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_15_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_15_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_15_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_15_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_15_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_15_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_15 寄存器字段定义 - 偏移: 0x1F04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_15_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_15_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_15_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_15_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_15 寄存器字段定义 - 偏移: 0x1F08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_15_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_15_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_15_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_15_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_15_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_15 寄存器字段定义 - 偏移: 0x1F0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_15_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_15_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_15_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_15 寄存器字段定义 - 偏移: 0x1F10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_15_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_15_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_15_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_15_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_15_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_15_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_15_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_15 寄存器字段定义 - 偏移: 0x1F14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_15_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_15_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_15_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_15_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_15_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_15 寄存器字段定义 - 偏移: 0x1F18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_15_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_15_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_15_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_15 寄存器字段定义 - 偏移: 0x1F20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_15_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_15_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_15_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_15_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_15_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_16 寄存器字段定义 - 偏移: 0x2000 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_16_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_16_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_16 寄存器字段定义 - 偏移: 0x2004 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_16_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_16_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_16 寄存器字段定义 - 偏移: 0x2008 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_16_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_16_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_16_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_16_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_16_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_16 寄存器字段定义 - 偏移: 0x200C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_16_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_16_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_16_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_16 寄存器字段定义 - 偏移: 0x2010 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_16_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_16_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_16_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_16_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_16_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_16_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_16_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_16 寄存器字段定义 - 偏移: 0x2014 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_16_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_16_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_16_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_16 寄存器字段定义 - 偏移: 0x2018 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_16_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_16_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_16_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_16 寄存器字段定义 - 偏移: 0x2020 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_16_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_16_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_16_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_16_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_16_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_16 寄存器字段定义 - 偏移: 0x2100 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_16_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_16_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_16_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_16_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_16_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_16_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_16_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_16_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_16_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_16_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_16_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_16_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_16_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_16_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_16_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_16_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_16_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_16_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_16_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_16 寄存器字段定义 - 偏移: 0x2104 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_16_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_16_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_16_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_16_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_16 寄存器字段定义 - 偏移: 0x2108 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_16_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_16_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_16_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_16_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_16_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_16 寄存器字段定义 - 偏移: 0x210C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_16_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_16_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_16_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_16 寄存器字段定义 - 偏移: 0x2110 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_16_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_16_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_16_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_16_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_16_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_16_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_16_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_16 寄存器字段定义 - 偏移: 0x2114 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_16_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_16_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_16_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_16_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_16_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_16 寄存器字段定义 - 偏移: 0x2118 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_16_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_16_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_16_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_16 寄存器字段定义 - 偏移: 0x2120 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_16_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_16_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_16_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_16_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_16_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_17 寄存器字段定义 - 偏移: 0x2200 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_17_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_17_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_17 寄存器字段定义 - 偏移: 0x2204 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_17_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_17_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_17 寄存器字段定义 - 偏移: 0x2208 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_17_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_17_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_17_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_17_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_17_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_17 寄存器字段定义 - 偏移: 0x220C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_17_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_17_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_17_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_17 寄存器字段定义 - 偏移: 0x2210 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_17_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_17_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_17_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_17_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_17_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_17_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_17_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_17 寄存器字段定义 - 偏移: 0x2214 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_17_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_17_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_17_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_17 寄存器字段定义 - 偏移: 0x2218 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_17_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_17_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_17_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_17 寄存器字段定义 - 偏移: 0x2220 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_17_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_17_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_17_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_17_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_17_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_17 寄存器字段定义 - 偏移: 0x2300 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_17_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_17_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_17_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_17_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_17_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_17_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_17_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_17_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_17_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_17_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_17_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_17_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_17_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_17_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_17_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_17_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_17_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_17_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_17_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_17 寄存器字段定义 - 偏移: 0x2304 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_17_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_17_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_17_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_17_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_17 寄存器字段定义 - 偏移: 0x2308 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_17_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_17_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_17_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_17_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_17_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_17 寄存器字段定义 - 偏移: 0x230C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_17_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_17_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_17_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_17 寄存器字段定义 - 偏移: 0x2310 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_17_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_17_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_17_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_17_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_17_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_17_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_17_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_17 寄存器字段定义 - 偏移: 0x2314 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_17_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_17_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_17_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_17_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_17_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_17 寄存器字段定义 - 偏移: 0x2318 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_17_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_17_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_17_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_17 寄存器字段定义 - 偏移: 0x2320 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_17_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_17_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_17_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_17_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_17_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_18 寄存器字段定义 - 偏移: 0x2400 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_18_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_18_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_18 寄存器字段定义 - 偏移: 0x2404 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_18_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_18_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_18 寄存器字段定义 - 偏移: 0x2408 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_18_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_18_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_18_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_18_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_18_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_18 寄存器字段定义 - 偏移: 0x240C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_18_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_18_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_18_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_18 寄存器字段定义 - 偏移: 0x2410 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_18_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_18_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_18_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_18_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_18_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_18_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_18_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_18 寄存器字段定义 - 偏移: 0x2414 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_18_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_18_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_18_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_18 寄存器字段定义 - 偏移: 0x2418 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_18_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_18_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_18_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_18 寄存器字段定义 - 偏移: 0x2420 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_18_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_18_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_18_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_18_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_18_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_18 寄存器字段定义 - 偏移: 0x2500 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_18_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_18_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_18_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_18_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_18_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_18_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_18_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_18_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_18_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_18_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_18_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_18_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_18_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_18_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_18_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_18_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_18_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_18_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_18_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_18 寄存器字段定义 - 偏移: 0x2504 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_18_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_18_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_18_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_18_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_18 寄存器字段定义 - 偏移: 0x2508 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_18_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_18_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_18_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_18_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_18_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_18 寄存器字段定义 - 偏移: 0x250C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_18_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_18_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_18_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_18 寄存器字段定义 - 偏移: 0x2510 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_18_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_18_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_18_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_18_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_18_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_18_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_18_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_18 寄存器字段定义 - 偏移: 0x2514 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_18_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_18_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_18_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_18_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_18_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_18 寄存器字段定义 - 偏移: 0x2518 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_18_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_18_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_18_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_18 寄存器字段定义 - 偏移: 0x2520 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_18_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_18_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_18_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_18_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_18_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_19 寄存器字段定义 - 偏移: 0x2600 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_19_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_19_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_19 寄存器字段定义 - 偏移: 0x2604 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_19_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_19_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_19 寄存器字段定义 - 偏移: 0x2608 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_19_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_19_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_19_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_19_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_19_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_19 寄存器字段定义 - 偏移: 0x260C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_19_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_19_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_19_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_19 寄存器字段定义 - 偏移: 0x2610 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_19_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_19_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_19_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_19_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_19_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_19_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_19_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_19 寄存器字段定义 - 偏移: 0x2614 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_19_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_19_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_19_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_19 寄存器字段定义 - 偏移: 0x2618 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_19_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_19_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_19_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_19 寄存器字段定义 - 偏移: 0x2620 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_19_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_19_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_19_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_19_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_19_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_19 寄存器字段定义 - 偏移: 0x2700 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_19_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_19_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_19_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_19_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_19_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_19_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_19_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_19_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_19_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_19_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_19_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_19_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_19_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_19_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_19_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_19_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_19_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_19_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_19_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_19 寄存器字段定义 - 偏移: 0x2704 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_19_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_19_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_19_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_19_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_19 寄存器字段定义 - 偏移: 0x2708 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_19_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_19_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_19_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_19_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_19_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_19 寄存器字段定义 - 偏移: 0x270C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_19_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_19_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_19_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_19 寄存器字段定义 - 偏移: 0x2710 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_19_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_19_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_19_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_19_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_19_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_19_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_19_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_19 寄存器字段定义 - 偏移: 0x2714 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_19_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_19_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_19_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_19_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_19_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_19 寄存器字段定义 - 偏移: 0x2718 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_19_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_19_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_19_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_19 寄存器字段定义 - 偏移: 0x2720 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_19_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_19_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_19_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_19_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_19_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_20 寄存器字段定义 - 偏移: 0x2800 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_20_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_20_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_20 寄存器字段定义 - 偏移: 0x2804 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_20_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_20_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_20 寄存器字段定义 - 偏移: 0x2808 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_20_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_20_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_20_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_20_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_20_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_20 寄存器字段定义 - 偏移: 0x280C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_20_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_20_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_20_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_20 寄存器字段定义 - 偏移: 0x2810 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_20_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_20_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_20_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_20_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_20_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_20_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_20_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_20 寄存器字段定义 - 偏移: 0x2814 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_20_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_20_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_20_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_20 寄存器字段定义 - 偏移: 0x2818 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_20_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_20_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_20_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_20 寄存器字段定义 - 偏移: 0x2820 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_20_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_20_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_20_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_20_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_20_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_20 寄存器字段定义 - 偏移: 0x2900 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_20_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_20_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_20_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_20_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_20_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_20_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_20_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_20_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_20_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_20_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_20_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_20_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_20_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_20_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_20_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_20_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_20_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_20_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_20_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_20 寄存器字段定义 - 偏移: 0x2904 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_20_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_20_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_20_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_20_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_20 寄存器字段定义 - 偏移: 0x2908 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_20_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_20_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_20_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_20_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_20_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_20 寄存器字段定义 - 偏移: 0x290C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_20_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_20_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_20_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_20 寄存器字段定义 - 偏移: 0x2910 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_20_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_20_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_20_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_20_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_20_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_20_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_20_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_20 寄存器字段定义 - 偏移: 0x2914 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_20_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_20_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_20_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_20_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_20_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_20 寄存器字段定义 - 偏移: 0x2918 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_20_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_20_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_20_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_20 寄存器字段定义 - 偏移: 0x2920 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_20_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_20_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_20_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_20_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_20_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_21 寄存器字段定义 - 偏移: 0x2A00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_21_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_21_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_21 寄存器字段定义 - 偏移: 0x2A04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_21_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_21_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_21 寄存器字段定义 - 偏移: 0x2A08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_21_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_21_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_21_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_21_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_21_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_21 寄存器字段定义 - 偏移: 0x2A0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_21_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_21_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_21_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_21 寄存器字段定义 - 偏移: 0x2A10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_21_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_21_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_21_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_21_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_21_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_21_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_21_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_21 寄存器字段定义 - 偏移: 0x2A14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_21_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_21_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_21_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_21 寄存器字段定义 - 偏移: 0x2A18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_21_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_21_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_21_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_21 寄存器字段定义 - 偏移: 0x2A20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_21_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_21_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_21_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_21_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_21_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_21 寄存器字段定义 - 偏移: 0x2B00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_21_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_21_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_21_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_21_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_21_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_21_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_21_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_21_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_21_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_21_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_21_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_21_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_21_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_21_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_21_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_21_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_21_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_21_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_21_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_21 寄存器字段定义 - 偏移: 0x2B04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_21_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_21_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_21_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_21_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_21 寄存器字段定义 - 偏移: 0x2B08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_21_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_21_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_21_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_21_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_21_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_21 寄存器字段定义 - 偏移: 0x2B0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_21_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_21_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_21_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_21 寄存器字段定义 - 偏移: 0x2B10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_21_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_21_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_21_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_21_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_21_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_21_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_21_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_21 寄存器字段定义 - 偏移: 0x2B14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_21_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_21_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_21_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_21_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_21_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_21 寄存器字段定义 - 偏移: 0x2B18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_21_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_21_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_21_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_21 寄存器字段定义 - 偏移: 0x2B20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_21_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_21_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_21_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_21_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_21_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_22 寄存器字段定义 - 偏移: 0x2C00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_22_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_22_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_22 寄存器字段定义 - 偏移: 0x2C04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_22_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_22_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_22 寄存器字段定义 - 偏移: 0x2C08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_22_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_22_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_22_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_22_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_22_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_22 寄存器字段定义 - 偏移: 0x2C0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_22_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_22_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_22_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_22 寄存器字段定义 - 偏移: 0x2C10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_22_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_22_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_22_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_22_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_22_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_22_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_22_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_22 寄存器字段定义 - 偏移: 0x2C14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_22_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_22_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_22_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_22 寄存器字段定义 - 偏移: 0x2C18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_22_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_22_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_22_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_22 寄存器字段定义 - 偏移: 0x2C20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_22_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_22_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_22_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_22_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_22_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_22 寄存器字段定义 - 偏移: 0x2D00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_22_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_22_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_22_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_22_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_22_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_22_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_22_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_22_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_22_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_22_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_22_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_22_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_22_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_22_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_22_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_22_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_22_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_22_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_22_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_22 寄存器字段定义 - 偏移: 0x2D04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_22_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_22_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_22_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_22_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_22 寄存器字段定义 - 偏移: 0x2D08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_22_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_22_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_22_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_22_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_22_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_22 寄存器字段定义 - 偏移: 0x2D0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_22_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_22_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_22_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_22 寄存器字段定义 - 偏移: 0x2D10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_22_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_22_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_22_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_22_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_22_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_22_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_22_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_22 寄存器字段定义 - 偏移: 0x2D14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_22_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_22_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_22_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_22_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_22_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_22 寄存器字段定义 - 偏移: 0x2D18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_22_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_22_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_22_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_22 寄存器字段定义 - 偏移: 0x2D20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_22_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_22_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_22_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_22_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_22_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_23 寄存器字段定义 - 偏移: 0x2E00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_23_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_23_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_23 寄存器字段定义 - 偏移: 0x2E04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_23_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_23_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_23 寄存器字段定义 - 偏移: 0x2E08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_23_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_23_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_23_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_23_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_23_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_23 寄存器字段定义 - 偏移: 0x2E0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_23_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_23_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_23_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_23 寄存器字段定义 - 偏移: 0x2E10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_23_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_23_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_23_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_23_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_23_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_23_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_23_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_23 寄存器字段定义 - 偏移: 0x2E14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_23_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_23_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_23_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_23 寄存器字段定义 - 偏移: 0x2E18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_23_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_23_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_23_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_23 寄存器字段定义 - 偏移: 0x2E20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_23_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_23_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_23_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_23_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_23_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_23 寄存器字段定义 - 偏移: 0x2F00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_23_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_23_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_23_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_23_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_23_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_23_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_23_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_23_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_23_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_23_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_23_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_23_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_23_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_23_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_23_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_23_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_23_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_23_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_23_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_23 寄存器字段定义 - 偏移: 0x2F04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_23_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_23_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_23_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_23_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_23 寄存器字段定义 - 偏移: 0x2F08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_23_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_23_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_23_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_23_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_23_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_23 寄存器字段定义 - 偏移: 0x2F0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_23_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_23_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_23_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_23 寄存器字段定义 - 偏移: 0x2F10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_23_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_23_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_23_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_23_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_23_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_23_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_23_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_23 寄存器字段定义 - 偏移: 0x2F14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_23_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_23_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_23_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_23_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_23_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_23 寄存器字段定义 - 偏移: 0x2F18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_23_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_23_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_23_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_23 寄存器字段定义 - 偏移: 0x2F20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_23_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_23_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_23_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_23_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_23_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_24 寄存器字段定义 - 偏移: 0x3000 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_24_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_24_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_24 寄存器字段定义 - 偏移: 0x3004 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_24_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_24_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_24 寄存器字段定义 - 偏移: 0x3008 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_24_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_24_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_24_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_24_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_24_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_24 寄存器字段定义 - 偏移: 0x300C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_24_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_24_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_24_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_24 寄存器字段定义 - 偏移: 0x3010 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_24_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_24_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_24_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_24_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_24_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_24_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_24_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_24 寄存器字段定义 - 偏移: 0x3014 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_24_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_24_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_24_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_24 寄存器字段定义 - 偏移: 0x3018 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_24_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_24_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_24_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_24 寄存器字段定义 - 偏移: 0x3020 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_24_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_24_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_24_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_24_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_24_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_24 寄存器字段定义 - 偏移: 0x3100 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_24_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_24_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_24_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_24_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_24_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_24_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_24_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_24_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_24_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_24_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_24_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_24_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_24_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_24_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_24_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_24_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_24_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_24_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_24_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_24 寄存器字段定义 - 偏移: 0x3104 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_24_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_24_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_24_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_24_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_24 寄存器字段定义 - 偏移: 0x3108 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_24_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_24_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_24_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_24_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_24_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_24 寄存器字段定义 - 偏移: 0x310C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_24_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_24_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_24_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_24 寄存器字段定义 - 偏移: 0x3110 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_24_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_24_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_24_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_24_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_24_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_24_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_24_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_24 寄存器字段定义 - 偏移: 0x3114 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_24_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_24_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_24_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_24_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_24_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_24 寄存器字段定义 - 偏移: 0x3118 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_24_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_24_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_24_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_24 寄存器字段定义 - 偏移: 0x3120 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_24_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_24_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_24_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_24_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_24_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_25 寄存器字段定义 - 偏移: 0x3200 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_25_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_25_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_25 寄存器字段定义 - 偏移: 0x3204 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_25_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_25_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_25 寄存器字段定义 - 偏移: 0x3208 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_25_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_25_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_25_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_25_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_25_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_25 寄存器字段定义 - 偏移: 0x320C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_25_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_25_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_25_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_25 寄存器字段定义 - 偏移: 0x3210 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_25_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_25_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_25_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_25_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_25_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_25_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_25_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_25 寄存器字段定义 - 偏移: 0x3214 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_25_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_25_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_25_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_25 寄存器字段定义 - 偏移: 0x3218 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_25_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_25_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_25_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_25 寄存器字段定义 - 偏移: 0x3220 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_25_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_25_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_25_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_25_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_25_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_25 寄存器字段定义 - 偏移: 0x3300 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_25_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_25_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_25_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_25_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_25_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_25_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_25_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_25_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_25_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_25_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_25_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_25_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_25_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_25_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_25_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_25_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_25_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_25_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_25_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_25 寄存器字段定义 - 偏移: 0x3304 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_25_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_25_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_25_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_25_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_25 寄存器字段定义 - 偏移: 0x3308 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_25_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_25_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_25_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_25_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_25_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_25 寄存器字段定义 - 偏移: 0x330C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_25_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_25_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_25_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_25 寄存器字段定义 - 偏移: 0x3310 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_25_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_25_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_25_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_25_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_25_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_25_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_25_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_25 寄存器字段定义 - 偏移: 0x3314 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_25_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_25_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_25_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_25_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_25_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_25 寄存器字段定义 - 偏移: 0x3318 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_25_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_25_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_25_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_25 寄存器字段定义 - 偏移: 0x3320 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_25_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_25_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_25_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_25_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_25_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_26 寄存器字段定义 - 偏移: 0x3400 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_26_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_26_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_26 寄存器字段定义 - 偏移: 0x3404 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_26_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_26_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_26 寄存器字段定义 - 偏移: 0x3408 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_26_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_26_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_26_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_26_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_26_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_26 寄存器字段定义 - 偏移: 0x340C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_26_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_26_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_26_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_26 寄存器字段定义 - 偏移: 0x3410 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_26_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_26_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_26_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_26_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_26_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_26_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_26_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_26 寄存器字段定义 - 偏移: 0x3414 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_26_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_26_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_26_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_26 寄存器字段定义 - 偏移: 0x3418 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_26_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_26_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_26_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_26 寄存器字段定义 - 偏移: 0x3420 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_26_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_26_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_26_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_26_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_26_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_26 寄存器字段定义 - 偏移: 0x3500 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_26_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_26_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_26_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_26_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_26_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_26_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_26_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_26_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_26_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_26_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_26_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_26_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_26_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_26_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_26_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_26_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_26_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_26_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_26_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_26 寄存器字段定义 - 偏移: 0x3504 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_26_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_26_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_26_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_26_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_26 寄存器字段定义 - 偏移: 0x3508 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_26_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_26_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_26_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_26_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_26_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_26 寄存器字段定义 - 偏移: 0x350C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_26_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_26_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_26_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_26 寄存器字段定义 - 偏移: 0x3510 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_26_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_26_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_26_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_26_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_26_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_26_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_26_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_26 寄存器字段定义 - 偏移: 0x3514 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_26_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_26_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_26_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_26_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_26_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_26 寄存器字段定义 - 偏移: 0x3518 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_26_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_26_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_26_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_26 寄存器字段定义 - 偏移: 0x3520 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_26_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_26_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_26_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_26_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_26_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_27 寄存器字段定义 - 偏移: 0x3600 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_27_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_27_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_27 寄存器字段定义 - 偏移: 0x3604 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_27_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_27_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_27 寄存器字段定义 - 偏移: 0x3608 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_27_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_27_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_27_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_27_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_27_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_27 寄存器字段定义 - 偏移: 0x360C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_27_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_27_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_27_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_27 寄存器字段定义 - 偏移: 0x3610 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_27_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_27_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_27_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_27_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_27_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_27_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_27_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_27 寄存器字段定义 - 偏移: 0x3614 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_27_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_27_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_27_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_27 寄存器字段定义 - 偏移: 0x3618 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_27_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_27_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_27_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_27 寄存器字段定义 - 偏移: 0x3620 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_27_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_27_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_27_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_27_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_27_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_27 寄存器字段定义 - 偏移: 0x3700 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_27_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_27_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_27_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_27_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_27_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_27_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_27_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_27_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_27_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_27_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_27_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_27_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_27_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_27_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_27_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_27_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_27_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_27_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_27_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_27 寄存器字段定义 - 偏移: 0x3704 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_27_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_27_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_27_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_27_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_27 寄存器字段定义 - 偏移: 0x3708 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_27_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_27_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_27_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_27_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_27_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_27 寄存器字段定义 - 偏移: 0x370C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_27_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_27_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_27_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_27 寄存器字段定义 - 偏移: 0x3710 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_27_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_27_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_27_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_27_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_27_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_27_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_27_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_27 寄存器字段定义 - 偏移: 0x3714 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_27_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_27_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_27_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_27_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_27_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_27 寄存器字段定义 - 偏移: 0x3718 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_27_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_27_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_27_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_27 寄存器字段定义 - 偏移: 0x3720 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_27_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_27_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_27_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_27_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_27_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_28 寄存器字段定义 - 偏移: 0x3800 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_28_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_28_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_28 寄存器字段定义 - 偏移: 0x3804 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_28_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_28_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_28 寄存器字段定义 - 偏移: 0x3808 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_28_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_28_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_28_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_28_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_28_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_28 寄存器字段定义 - 偏移: 0x380C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_28_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_28_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_28_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_28 寄存器字段定义 - 偏移: 0x3810 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_28_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_28_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_28_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_28_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_28_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_28_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_28_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_28 寄存器字段定义 - 偏移: 0x3814 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_28_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_28_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_28_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_28 寄存器字段定义 - 偏移: 0x3818 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_28_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_28_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_28_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_28 寄存器字段定义 - 偏移: 0x3820 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_28_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_28_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_28_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_28_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_28_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_28 寄存器字段定义 - 偏移: 0x3900 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_28_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_28_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_28_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_28_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_28_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_28_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_28_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_28_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_28_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_28_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_28_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_28_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_28_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_28_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_28_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_28_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_28_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_28_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_28_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_28 寄存器字段定义 - 偏移: 0x3904 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_28_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_28_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_28_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_28_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_28 寄存器字段定义 - 偏移: 0x3908 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_28_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_28_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_28_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_28_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_28_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_28 寄存器字段定义 - 偏移: 0x390C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_28_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_28_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_28_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_28 寄存器字段定义 - 偏移: 0x3910 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_28_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_28_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_28_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_28_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_28_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_28_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_28_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_28 寄存器字段定义 - 偏移: 0x3914 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_28_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_28_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_28_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_28_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_28_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_28 寄存器字段定义 - 偏移: 0x3918 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_28_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_28_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_28_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_28 寄存器字段定义 - 偏移: 0x3920 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_28_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_28_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_28_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_28_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_28_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_29 寄存器字段定义 - 偏移: 0x3A00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_29_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_29_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_29 寄存器字段定义 - 偏移: 0x3A04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_29_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_29_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_29 寄存器字段定义 - 偏移: 0x3A08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_29_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_29_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_29_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_29_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_29_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_29 寄存器字段定义 - 偏移: 0x3A0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_29_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_29_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_29_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_29 寄存器字段定义 - 偏移: 0x3A10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_29_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_29_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_29_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_29_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_29_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_29_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_29_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_29 寄存器字段定义 - 偏移: 0x3A14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_29_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_29_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_29_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_29 寄存器字段定义 - 偏移: 0x3A18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_29_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_29_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_29_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_29 寄存器字段定义 - 偏移: 0x3A20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_29_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_29_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_29_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_29_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_29_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_29 寄存器字段定义 - 偏移: 0x3B00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_29_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_29_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_29_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_29_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_29_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_29_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_29_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_29_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_29_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_29_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_29_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_29_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_29_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_29_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_29_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_29_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_29_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_29_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_29_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_29 寄存器字段定义 - 偏移: 0x3B04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_29_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_29_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_29_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_29_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_29 寄存器字段定义 - 偏移: 0x3B08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_29_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_29_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_29_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_29_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_29_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_29 寄存器字段定义 - 偏移: 0x3B0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_29_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_29_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_29_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_29 寄存器字段定义 - 偏移: 0x3B10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_29_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_29_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_29_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_29_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_29_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_29_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_29_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_29 寄存器字段定义 - 偏移: 0x3B14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_29_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_29_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_29_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_29_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_29_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_29 寄存器字段定义 - 偏移: 0x3B18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_29_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_29_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_29_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_29 寄存器字段定义 - 偏移: 0x3B20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_29_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_29_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_29_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_29_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_29_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_30 寄存器字段定义 - 偏移: 0x3C00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_30_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_30_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_30 寄存器字段定义 - 偏移: 0x3C04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_30_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_30_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_30 寄存器字段定义 - 偏移: 0x3C08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_30_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_30_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_30_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_30_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_30_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_30 寄存器字段定义 - 偏移: 0x3C0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_30_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_30_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_30_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_30 寄存器字段定义 - 偏移: 0x3C10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_30_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_30_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_30_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_30_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_30_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_30_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_30_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_30 寄存器字段定义 - 偏移: 0x3C14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_30_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_30_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_30_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_30 寄存器字段定义 - 偏移: 0x3C18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_30_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_30_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_30_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_30 寄存器字段定义 - 偏移: 0x3C20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_30_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_30_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_30_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_30_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_30_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_30 寄存器字段定义 - 偏移: 0x3D00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_30_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_30_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_30_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_30_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_30_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_30_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_30_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_30_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_30_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_30_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_30_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_30_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_30_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_30_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_30_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_30_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_30_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_30_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_30_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_30 寄存器字段定义 - 偏移: 0x3D04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_30_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_30_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_30_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_30_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_30 寄存器字段定义 - 偏移: 0x3D08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_30_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_30_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_30_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_30_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_30_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_30 寄存器字段定义 - 偏移: 0x3D0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_30_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_30_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_30_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_30 寄存器字段定义 - 偏移: 0x3D10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_30_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_30_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_30_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_30_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_30_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_30_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_30_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_30 寄存器字段定义 - 偏移: 0x3D14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_30_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_30_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_30_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_30_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_30_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_30 寄存器字段定义 - 偏移: 0x3D18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_30_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_30_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_30_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_30 寄存器字段定义 - 偏移: 0x3D20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_30_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_30_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_30_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_30_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_30_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_OUTBOUND_31 寄存器字段定义 - 偏移: 0x3E00 */
enum IATU_REGION_CTRL_1_OFF_OUTBOUND_31_FIELD
{
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_OUTBOUND_31_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_OUTBOUND_31 寄存器字段定义 - 偏移: 0x3E04 */
enum IATU_REGION_CTRL_2_OFF_OUTBOUND_31_FIELD
{
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_RESERVED_30_30_MASK = 0x40000000,  // 位[30], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_RESERVED_30_30_POS = 30,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_DMA_BYPASS_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_DMA_BYPASS_POS = 27,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_RESERVED_24_26_MASK = 0x7000000,  // 位[26:24], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_RESERVED_24_26_POS = 24,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_HEADER_SUBSTITUTE_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_HEADER_SUBSTITUTE_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_INHIBIT_PAYLOAD_MASK = 0x400000,  // 位[22], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_INHIBIT_PAYLOAD_POS = 22,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_TLP_HEADER_FIELDS_BYPASS_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_TLP_HEADER_FIELDS_BYPASS_POS = 21,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_SNP_MASK = 0x100000,  // 位[20], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_SNP_POS = 20,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_FUNC_BYPASS_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_FUNC_BYPASS_POS = 19,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_TAG_SUBSTITUTE_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_TAG_SUBSTITUTE_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_TAG_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_TAG_POS = 8,
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_OUTBOUND_31_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_OUTBOUND_31 寄存器字段定义 - 偏移: 0x3E08 */
enum IATU_LWR_BASE_ADDR_OFF_OUTBOUND_31_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_31_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_31_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_31_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_OUTBOUND_31_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_31 寄存器字段定义 - 偏移: 0x3E0C */
enum IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_31_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_31_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_OUTBOUND_31_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_OUTBOUND_31 寄存器字段定义 - 偏移: 0x3E10 */
enum IATU_LIMIT_ADDR_OFF_OUTBOUND_31_FIELD
{
    IATU_LIMIT_ADDR_OFF_OUTBOUND_31_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_OUTBOUND_31_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_31_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_OUTBOUND_31_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_OUTBOUND_31_CBUF_INCR_MASK = 0xf,  // 位[3:0], ro, 复位值=f
    IATU_LIMIT_ADDR_OFF_OUTBOUND_31_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_31 寄存器字段定义 - 偏移: 0x3E14 */
enum IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_31_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_31_LWR_TARGET_RW_OUTBOUND_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_OUTBOUND_31_LWR_TARGET_RW_OUTBOUND_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_31 寄存器字段定义 - 偏移: 0x3E18 */
enum IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_31_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_31_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_OUTBOUND_31_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_31 寄存器字段定义 - 偏移: 0x3E20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_31_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_31_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_31_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_31_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_OUTBOUND_31_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* IATU_REGION_CTRL_1_OFF_INBOUND_31 寄存器字段定义 - 偏移: 0x3F00 */
enum IATU_REGION_CTRL_1_OFF_INBOUND_31_FIELD
{
    IATU_REGION_CTRL_1_OFF_INBOUND_31_RESERVED_23_31_MASK = 0xff800000,  // 位[31:23], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_31_RESERVED_23_31_POS = 23,
    IATU_REGION_CTRL_1_OFF_INBOUND_31_CTRL_1_FUNC_NUM_MASK = 0x700000,  // 位[22:20], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_31_CTRL_1_FUNC_NUM_POS = 20,
    IATU_REGION_CTRL_1_OFF_INBOUND_31_RESERVED_14_19_MASK = 0xfc000,  // 位[19:14], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_31_RESERVED_14_19_POS = 14,
    IATU_REGION_CTRL_1_OFF_INBOUND_31_INCREASE_REGION_SIZE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_31_INCREASE_REGION_SIZE_POS = 13,
    IATU_REGION_CTRL_1_OFF_INBOUND_31_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_31_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_1_OFF_INBOUND_31_ATTR_MASK = 0x600,  // 位[10:9], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_31_ATTR_POS = 9,
    IATU_REGION_CTRL_1_OFF_INBOUND_31_TD_MASK = 0x100,  // 位[8], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_31_TD_POS = 8,
    IATU_REGION_CTRL_1_OFF_INBOUND_31_TC_MASK = 0xe0,  // 位[7:5], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_31_TC_POS = 5,
    IATU_REGION_CTRL_1_OFF_INBOUND_31_TYPE_MASK = 0x1f,  // 位[4:0], rw, 复位值=0
    IATU_REGION_CTRL_1_OFF_INBOUND_31_TYPE_POS = 0,
};

/* IATU_REGION_CTRL_2_OFF_INBOUND_31 寄存器字段定义 - 偏移: 0x3F04 */
enum IATU_REGION_CTRL_2_OFF_INBOUND_31_FIELD
{
    IATU_REGION_CTRL_2_OFF_INBOUND_31_REGION_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_REGION_EN_POS = 31,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_MATCH_MODE_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_MATCH_MODE_POS = 30,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_INVERT_MODE_MASK = 0x20000000,  // 位[29], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_INVERT_MODE_POS = 29,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_CFG_SHIFT_MODE_MASK = 0x10000000,  // 位[28], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_CFG_SHIFT_MODE_POS = 28,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_FUZZY_TYPE_MATCH_CODE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_FUZZY_TYPE_MATCH_CODE_POS = 27,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_26_26_MASK = 0x4000000,  // 位[26], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_26_26_POS = 26,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESPONSE_CODE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESPONSE_CODE_POS = 24,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_SINGLE_ADDR_LOC_TRANS_EN_MASK = 0x800000,  // 位[23], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_SINGLE_ADDR_LOC_TRANS_EN_POS = 23,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_22_22_MASK = 0x400000,  // 位[22], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_22_22_POS = 22,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_MSG_CODE_MATCH_EN_MASK = 0x200000,  // 位[21], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_MSG_CODE_MATCH_EN_POS = 21,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_20_20_MASK = 0x100000,  // 位[20], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_20_20_POS = 20,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_FUNC_NUM_MATCH_EN_MASK = 0x80000,  // 位[19], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_FUNC_NUM_MATCH_EN_POS = 19,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_17_18_MASK = 0x60000,  // 位[18:17], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_17_18_POS = 17,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_ATTR_MATCH_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_ATTR_MATCH_EN_POS = 16,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_TD_MATCH_EN_MASK = 0x8000,  // 位[15], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_TD_MATCH_EN_POS = 15,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_TC_MATCH_EN_MASK = 0x4000,  // 位[14], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_TC_MATCH_EN_POS = 14,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_MSG_TYPE_MATCH_MODE_MASK = 0x2000,  // 位[13], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_MSG_TYPE_MATCH_MODE_POS = 13,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_11_12_MASK = 0x1800,  // 位[12:11], ro, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_RESERVED_11_12_POS = 11,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_BAR_NUM_MASK = 0x700,  // 位[10:8], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_BAR_NUM_POS = 8,
    IATU_REGION_CTRL_2_OFF_INBOUND_31_MSG_CODE_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    IATU_REGION_CTRL_2_OFF_INBOUND_31_MSG_CODE_POS = 0,
};

/* IATU_LWR_BASE_ADDR_OFF_INBOUND_31 寄存器字段定义 - 偏移: 0x3F08 */
enum IATU_LWR_BASE_ADDR_OFF_INBOUND_31_FIELD
{
    IATU_LWR_BASE_ADDR_OFF_INBOUND_31_LWR_BASE_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_31_LWR_BASE_RW_POS = 12,
    IATU_LWR_BASE_ADDR_OFF_INBOUND_31_LWR_BASE_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_BASE_ADDR_OFF_INBOUND_31_LWR_BASE_HW_POS = 0,
};

/* IATU_UPPER_BASE_ADDR_OFF_INBOUND_31 寄存器字段定义 - 偏移: 0x3F0C */
enum IATU_UPPER_BASE_ADDR_OFF_INBOUND_31_FIELD
{
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_31_UPPER_BASE_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_BASE_ADDR_OFF_INBOUND_31_UPPER_BASE_RW_POS = 0,
};

/* IATU_LIMIT_ADDR_OFF_INBOUND_31 寄存器字段定义 - 偏移: 0x3F10 */
enum IATU_LIMIT_ADDR_OFF_INBOUND_31_FIELD
{
    IATU_LIMIT_ADDR_OFF_INBOUND_31_LIMIT_ADDR_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_31_LIMIT_ADDR_RW_POS = 12,
    IATU_LIMIT_ADDR_OFF_INBOUND_31_LIMIT_ADDR_HW_MASK = 0xff0,  // 位[11:4], ro, 复位值=ff
    IATU_LIMIT_ADDR_OFF_INBOUND_31_LIMIT_ADDR_HW_POS = 4,
    IATU_LIMIT_ADDR_OFF_INBOUND_31_CBUF_INCR_MASK = 0xf,  // 位[3:0], rw, 复位值=0
    IATU_LIMIT_ADDR_OFF_INBOUND_31_CBUF_INCR_POS = 0,
};

/* IATU_LWR_TARGET_ADDR_OFF_INBOUND_31 寄存器字段定义 - 偏移: 0x3F14 */
enum IATU_LWR_TARGET_ADDR_OFF_INBOUND_31_FIELD
{
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_31_LWR_TARGET_RW_MASK = 0xfffff000,  // 位[31:12], rw, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_31_LWR_TARGET_RW_POS = 12,
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_31_LWR_TARGET_HW_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    IATU_LWR_TARGET_ADDR_OFF_INBOUND_31_LWR_TARGET_HW_POS = 0,
};

/* IATU_UPPER_TARGET_ADDR_OFF_INBOUND_31 寄存器字段定义 - 偏移: 0x3F18 */
enum IATU_UPPER_TARGET_ADDR_OFF_INBOUND_31_FIELD
{
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_31_UPPER_TARGET_RW_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    IATU_UPPER_TARGET_ADDR_OFF_INBOUND_31_UPPER_TARGET_RW_POS = 0,
};

/* IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_31 寄存器字段定义 - 偏移: 0x3F20 */
enum IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_31_FIELD
{
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_31_UPPR_LIMIT_ADDR_HW_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_31_UPPR_LIMIT_ADDR_HW_POS = 30,
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_31_UPPR_LIMIT_ADDR_RW_MASK = 0x3fffffff,  // 位[29:0], rw, 复位值=0
    IATU_UPPR_LIMIT_ADDR_OFF_INBOUND_31_UPPR_LIMIT_ADDR_RW_POS = 0,
};

/* ACK_LATENCY_TIMER_OFF 寄存器字段定义 - 偏移: 0x0000 */
enum ACK_LATENCY_TIMER_OFF_FIELD
{
    ACK_LATENCY_TIMER_OFF_REPLAY_TIME_LIMIT_MASK = 0xffff0000,  // 位[31:16], rw, 复位值=c23
    ACK_LATENCY_TIMER_OFF_REPLAY_TIME_LIMIT_POS = 16,
    ACK_LATENCY_TIMER_OFF_ROUND_TRIP_LATENCY_TIME_LIMIT_MASK = 0xffff,  // 位[15:0], rw, 复位值=40b
    ACK_LATENCY_TIMER_OFF_ROUND_TRIP_LATENCY_TIME_LIMIT_POS = 0,
};

/* VENDOR_SPEC_DLLP_OFF 寄存器字段定义 - 偏移: 0x0004 */
enum VENDOR_SPEC_DLLP_OFF_FIELD
{
    VENDOR_SPEC_DLLP_OFF_VENDOR_SPEC_DLLP_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=ffffffff
    VENDOR_SPEC_DLLP_OFF_VENDOR_SPEC_DLLP_POS = 0,
};

/* PORT_FORCE_OFF 寄存器字段定义 - 偏移: 0x0008 */
enum PORT_FORCE_OFF_FIELD
{
    PORT_FORCE_OFF_RSVDP_24_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    PORT_FORCE_OFF_RSVDP_24_POS = 24,
    PORT_FORCE_OFF_DO_DESKEW_FOR_SRIS_MASK = 0x800000,  // 位[23], rw, 复位值=0
    PORT_FORCE_OFF_DO_DESKEW_FOR_SRIS_POS = 23,
    PORT_FORCE_OFF_SUPPORT_PART_LANES_RXEI_EXIT_MASK = 0x400000,  // 位[22], rw, 复位值=0
    PORT_FORCE_OFF_SUPPORT_PART_LANES_RXEI_EXIT_POS = 22,
    PORT_FORCE_OFF_LINK_STATE_MASK = 0x3f0000,  // 位[21:16], rw, 复位值=0
    PORT_FORCE_OFF_LINK_STATE_POS = 16,
    PORT_FORCE_OFF_FORCE_EN_MASK = 0x8000,  // 位[15], wo, 复位值=0
    PORT_FORCE_OFF_FORCE_EN_POS = 15,
    PORT_FORCE_OFF_RSVDP_12_MASK = 0x7000,  // 位[14:12], ro, 复位值=0
    PORT_FORCE_OFF_RSVDP_12_POS = 12,
    PORT_FORCE_OFF_FORCED_LTSSM_MASK = 0xf00,  // 位[11:8], rw, 复位值=0
    PORT_FORCE_OFF_FORCED_LTSSM_POS = 8,
    PORT_FORCE_OFF_LINK_NUM_MASK = 0xff,  // 位[7:0], rw, 复位值=4
    PORT_FORCE_OFF_LINK_NUM_POS = 0,
};

/* ACK_F_ASPM_CTRL_OFF 寄存器字段定义 - 偏移: 0x000C */
enum ACK_F_ASPM_CTRL_OFF_FIELD
{
    ACK_F_ASPM_CTRL_OFF_ASPM_L1_TIMER_ENABLE_MASK = 0x80000000,  // 位[31], rw, 复位值=1
    ACK_F_ASPM_CTRL_OFF_ASPM_L1_TIMER_ENABLE_POS = 31,
    ACK_F_ASPM_CTRL_OFF_ENTER_ASPM_MASK = 0x40000000,  // 位[30], rw, 复位值=0
    ACK_F_ASPM_CTRL_OFF_ENTER_ASPM_POS = 30,
    ACK_F_ASPM_CTRL_OFF_L1_ENTRANCE_LATENCY_MASK = 0x38000000,  // 位[29:27], rw, 复位值=3
    ACK_F_ASPM_CTRL_OFF_L1_ENTRANCE_LATENCY_POS = 27,
    ACK_F_ASPM_CTRL_OFF_L0S_ENTRANCE_LATENCY_MASK = 0x7000000,  // 位[26:24], rw, 复位值=3
    ACK_F_ASPM_CTRL_OFF_L0S_ENTRANCE_LATENCY_POS = 24,
    ACK_F_ASPM_CTRL_OFF_COMMON_CLK_N_FTS_MASK = 0xff0000,  // 位[23:16], ro, 复位值=2c
    ACK_F_ASPM_CTRL_OFF_COMMON_CLK_N_FTS_POS = 16,
    ACK_F_ASPM_CTRL_OFF_ACK_N_FTS_MASK = 0xff00,  // 位[15:8], rw, 复位值=2c
    ACK_F_ASPM_CTRL_OFF_ACK_N_FTS_POS = 8,
    ACK_F_ASPM_CTRL_OFF_ACK_FREQ_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    ACK_F_ASPM_CTRL_OFF_ACK_FREQ_POS = 0,
};

/* PORT_LINK_CTRL_OFF 寄存器字段定义 - 偏移: 0x0010 */
enum PORT_LINK_CTRL_OFF_FIELD
{
    PORT_LINK_CTRL_OFF_RSVDP_28_MASK = 0xf0000000,  // 位[31:28], ro, 复位值=0
    PORT_LINK_CTRL_OFF_RSVDP_28_POS = 28,
    PORT_LINK_CTRL_OFF_TRANSMIT_LANE_REVERSALE_ENABLE_MASK = 0x8000000,  // 位[27], rw, 复位值=0
    PORT_LINK_CTRL_OFF_TRANSMIT_LANE_REVERSALE_ENABLE_POS = 27,
    PORT_LINK_CTRL_OFF_EXTENDED_SYNCH_MASK = 0x4000000,  // 位[26], rw, 复位值=0
    PORT_LINK_CTRL_OFF_EXTENDED_SYNCH_POS = 26,
    PORT_LINK_CTRL_OFF_CORRUPT_LCRC_ENABLE_MASK = 0x2000000,  // 位[25], rw, 复位值=0
    PORT_LINK_CTRL_OFF_CORRUPT_LCRC_ENABLE_POS = 25,
    PORT_LINK_CTRL_OFF_BEACON_ENABLE_MASK = 0x1000000,  // 位[24], rw, 复位值=0
    PORT_LINK_CTRL_OFF_BEACON_ENABLE_POS = 24,
    PORT_LINK_CTRL_OFF_RESERVED_22_23_MASK = 0xc00000,  // 位[23:22], ro, 复位值=0
    PORT_LINK_CTRL_OFF_RESERVED_22_23_POS = 22,
    PORT_LINK_CTRL_OFF_LINK_CAPABLE_MASK = 0x3f0000,  // 位[21:16], rw, 复位值=1
    PORT_LINK_CTRL_OFF_LINK_CAPABLE_POS = 16,
    PORT_LINK_CTRL_OFF_RSVDP_12_MASK = 0xf000,  // 位[15:12], ro, 复位值=0
    PORT_LINK_CTRL_OFF_RSVDP_12_POS = 12,
    PORT_LINK_CTRL_OFF_LINK_RATE_MASK = 0xf00,  // 位[11:8], rw, 复位值=1
    PORT_LINK_CTRL_OFF_LINK_RATE_POS = 8,
    PORT_LINK_CTRL_OFF_FAST_LINK_MODE_MASK = 0x80,  // 位[7], rw, 复位值=0
    PORT_LINK_CTRL_OFF_FAST_LINK_MODE_POS = 7,
    PORT_LINK_CTRL_OFF_LINK_DISABLE_MASK = 0x40,  // 位[6], rw, 复位值=0
    PORT_LINK_CTRL_OFF_LINK_DISABLE_POS = 6,
    PORT_LINK_CTRL_OFF_DLL_LINK_EN_MASK = 0x20,  // 位[5], rw, 复位值=1
    PORT_LINK_CTRL_OFF_DLL_LINK_EN_POS = 5,
    PORT_LINK_CTRL_OFF_RSVDP_4_MASK = 0x10,  // 位[4], ro, 复位值=0
    PORT_LINK_CTRL_OFF_RSVDP_4_POS = 4,
    PORT_LINK_CTRL_OFF_RESET_ASSERT_MASK = 0x8,  // 位[3], rw, 复位值=0
    PORT_LINK_CTRL_OFF_RESET_ASSERT_POS = 3,
    PORT_LINK_CTRL_OFF_LOOPBACK_ENABLE_MASK = 0x4,  // 位[2], rw, 复位值=0
    PORT_LINK_CTRL_OFF_LOOPBACK_ENABLE_POS = 2,
    PORT_LINK_CTRL_OFF_SCRAMBLE_DISABLE_MASK = 0x2,  // 位[1], rw, 复位值=0
    PORT_LINK_CTRL_OFF_SCRAMBLE_DISABLE_POS = 1,
    PORT_LINK_CTRL_OFF_VENDOR_SPECIFIC_DLLP_REQ_MASK = 0x1,  // 位[0], w1c, 复位值=0
    PORT_LINK_CTRL_OFF_VENDOR_SPECIFIC_DLLP_REQ_POS = 0,
};

/* LANE_SKEW_OFF 寄存器字段定义 - 偏移: 0x0014 */
enum LANE_SKEW_OFF_FIELD
{
    LANE_SKEW_OFF_DISABLE_LANE_TO_LANE_DESKEW_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    LANE_SKEW_OFF_DISABLE_LANE_TO_LANE_DESKEW_POS = 31,
    LANE_SKEW_OFF_IMPLEMENT_NUM_LANES_MASK = 0x78000000,  // 位[30:27], rw, 复位值=0
    LANE_SKEW_OFF_IMPLEMENT_NUM_LANES_POS = 27,
    LANE_SKEW_OFF_ELASTIC_BUFFER_MODE_MASK = 0x4000000,  // 位[26], rw, 复位值=0
    LANE_SKEW_OFF_ELASTIC_BUFFER_MODE_POS = 26,
    LANE_SKEW_OFF_ACK_NAK_DISABLE_MASK = 0x2000000,  // 位[25], rw, 复位值=0
    LANE_SKEW_OFF_ACK_NAK_DISABLE_POS = 25,
    LANE_SKEW_OFF_FLOW_CTRL_DISABLE_MASK = 0x1000000,  // 位[24], rw, 复位值=0
    LANE_SKEW_OFF_FLOW_CTRL_DISABLE_POS = 24,
};

/* TIMER_CTRL_MAX_FUNC_NUM_OFF 寄存器字段定义 - 偏移: 0x0018 */
enum TIMER_CTRL_MAX_FUNC_NUM_OFF_FIELD
{
    TIMER_CTRL_MAX_FUNC_NUM_OFF_RSVDP_31_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    TIMER_CTRL_MAX_FUNC_NUM_OFF_RSVDP_31_POS = 31,
    TIMER_CTRL_MAX_FUNC_NUM_OFF_FAST_LINK_SCALING_FACTOR_MASK = 0x60000000,  // 位[30:29], rw, 复位值=2
    TIMER_CTRL_MAX_FUNC_NUM_OFF_FAST_LINK_SCALING_FACTOR_POS = 29,
    TIMER_CTRL_MAX_FUNC_NUM_OFF_UPDATE_FREQ_TIMER_MASK = 0x1f000000,  // 位[28:24], rw, 复位值=0
    TIMER_CTRL_MAX_FUNC_NUM_OFF_UPDATE_FREQ_TIMER_POS = 24,
    TIMER_CTRL_MAX_FUNC_NUM_OFF_TIMER_MOD_ACK_NAK_MASK = 0xf80000,  // 位[23:19], rw, 复位值=0
    TIMER_CTRL_MAX_FUNC_NUM_OFF_TIMER_MOD_ACK_NAK_POS = 19,
    TIMER_CTRL_MAX_FUNC_NUM_OFF_TIMER_MOD_REPLAY_TIMER_MASK = 0x7c000,  // 位[18:14], rw, 复位值=4
    TIMER_CTRL_MAX_FUNC_NUM_OFF_TIMER_MOD_REPLAY_TIMER_POS = 14,
    TIMER_CTRL_MAX_FUNC_NUM_OFF_RSVDP_8_MASK = 0x3f00,  // 位[13:8], ro, 复位值=0
    TIMER_CTRL_MAX_FUNC_NUM_OFF_RSVDP_8_POS = 8,
    TIMER_CTRL_MAX_FUNC_NUM_OFF_MAX_FUNC_NUM_MASK = 0xff,  // 位[7:0], rw, 复位值=7
    TIMER_CTRL_MAX_FUNC_NUM_OFF_MAX_FUNC_NUM_POS = 0,
};

/* SYMBOL_TIMER_FILTER_1_OFF 寄存器字段定义 - 偏移: 0x001C */
enum SYMBOL_TIMER_FILTER_1_OFF_FIELD
{
    SYMBOL_TIMER_FILTER_1_OFF_DISABLE_FC_WD_TIMER_MASK = 0x7fff8000,  // 位[30:15], rw, 复位值=0
    SYMBOL_TIMER_FILTER_1_OFF_DISABLE_FC_WD_TIMER_POS = 15,
    SYMBOL_TIMER_FILTER_1_OFF_EIDLE_TIMER_MASK = 0x7800,  // 位[14:11], rw, 复位值=0
    SYMBOL_TIMER_FILTER_1_OFF_EIDLE_TIMER_POS = 11,
};

/* TX_P_FC_CREDIT_STATUS_OFF 寄存器字段定义 - 偏移: 0x0030 */
enum TX_P_FC_CREDIT_STATUS_OFF_FIELD
{
    TX_P_FC_CREDIT_STATUS_OFF_RSVDP_TX_P_FC_CREDIT_STATUS_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=0
    TX_P_FC_CREDIT_STATUS_OFF_RSVDP_TX_P_FC_CREDIT_STATUS_POS = 20,
    TX_P_FC_CREDIT_STATUS_OFF_TX_P_HEADER_FC_CREDIT_MASK = 0xff000,  // 位[19:12], ro, 复位值=0
    TX_P_FC_CREDIT_STATUS_OFF_TX_P_HEADER_FC_CREDIT_POS = 12,
    TX_P_FC_CREDIT_STATUS_OFF_TX_P_DATA_FC_CREDIT_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    TX_P_FC_CREDIT_STATUS_OFF_TX_P_DATA_FC_CREDIT_POS = 0,
};

/* TX_NP_FC_CREDIT_STATUS_OFF 寄存器字段定义 - 偏移: 0x0034 */
enum TX_NP_FC_CREDIT_STATUS_OFF_FIELD
{
    TX_NP_FC_CREDIT_STATUS_OFF_RSVDP_TX_NP_FC_CREDIT_STATUS_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=0
    TX_NP_FC_CREDIT_STATUS_OFF_RSVDP_TX_NP_FC_CREDIT_STATUS_POS = 20,
    TX_NP_FC_CREDIT_STATUS_OFF_TX_NP_HEADER_FC_CREDIT_MASK = 0xff000,  // 位[19:12], ro, 复位值=0
    TX_NP_FC_CREDIT_STATUS_OFF_TX_NP_HEADER_FC_CREDIT_POS = 12,
    TX_NP_FC_CREDIT_STATUS_OFF_TX_NP_DATA_FC_CREDIT_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    TX_NP_FC_CREDIT_STATUS_OFF_TX_NP_DATA_FC_CREDIT_POS = 0,
};

/* TX_CPL_FC_CREDIT_STATUS_OFF 寄存器字段定义 - 偏移: 0x0038 */
enum TX_CPL_FC_CREDIT_STATUS_OFF_FIELD
{
    TX_CPL_FC_CREDIT_STATUS_OFF_RSVDP_TX_CPL_FC_CREDIT_STATUS_MASK = 0xfff00000,  // 位[31:20], ro, 复位值=0
    TX_CPL_FC_CREDIT_STATUS_OFF_RSVDP_TX_CPL_FC_CREDIT_STATUS_POS = 20,
    TX_CPL_FC_CREDIT_STATUS_OFF_TX_CPL_HEADER_FC_CREDIT_MASK = 0xff000,  // 位[19:12], ro, 复位值=0
    TX_CPL_FC_CREDIT_STATUS_OFF_TX_CPL_HEADER_FC_CREDIT_POS = 12,
    TX_CPL_FC_CREDIT_STATUS_OFF_TX_CPL_DATA_FC_CREDIT_MASK = 0xfff,  // 位[11:0], ro, 复位值=0
    TX_CPL_FC_CREDIT_STATUS_OFF_TX_CPL_DATA_FC_CREDIT_POS = 0,
};

/* QUEUE_STATUS_OFF 寄存器字段定义 - 偏移: 0x003C */
enum QUEUE_STATUS_OFF_FIELD
{
    QUEUE_STATUS_OFF_TIMER_MOD_FLOW_CONTROL_EN_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    QUEUE_STATUS_OFF_TIMER_MOD_FLOW_CONTROL_EN_POS = 31,
    QUEUE_STATUS_OFF_RSVDP_29_MASK = 0x60000000,  // 位[30:29], ro, 复位值=0
    QUEUE_STATUS_OFF_RSVDP_29_POS = 29,
    QUEUE_STATUS_OFF_RESERVED_14_15_MASK = 0x7ffc000,  // 位[26:14], rw, 复位值=0
    QUEUE_STATUS_OFF_RESERVED_14_15_POS = 14,
    QUEUE_STATUS_OFF_RX_SERIALIZATION_Q_NON_EMPTY_MASK = 0x2000,  // 位[13], ro, 复位值=0
    QUEUE_STATUS_OFF_RX_SERIALIZATION_Q_NON_EMPTY_POS = 13,
    QUEUE_STATUS_OFF_RSVDP_4_MASK = 0x1ff0,  // 位[12:4], ro, 复位值=0
    QUEUE_STATUS_OFF_RSVDP_4_POS = 4,
    QUEUE_STATUS_OFF_RX_QUEUE_OVERFLOW_MASK = 0x8,  // 位[3], w1c, 复位值=0
    QUEUE_STATUS_OFF_RX_QUEUE_OVERFLOW_POS = 3,
    QUEUE_STATUS_OFF_RX_QUEUE_NON_EMPTY_MASK = 0x4,  // 位[2], ro, 复位值=0
    QUEUE_STATUS_OFF_RX_QUEUE_NON_EMPTY_POS = 2,
    QUEUE_STATUS_OFF_TX_RETRY_BUFFER_NE_MASK = 0x2,  // 位[1], ro, 复位值=0
    QUEUE_STATUS_OFF_TX_RETRY_BUFFER_NE_POS = 1,
    QUEUE_STATUS_OFF_RX_TLP_FC_CREDIT_NON_RETURN_MASK = 0x1,  // 位[0], ro, 复位值=0
    QUEUE_STATUS_OFF_RX_TLP_FC_CREDIT_NON_RETURN_POS = 0,
};

/* VC_TX_ARBI_1_OFF 寄存器字段定义 - 偏移: 0x0040 */
enum VC_TX_ARBI_1_OFF_FIELD
{
    VC_TX_ARBI_1_OFF_WRR_WEIGHT_VC_3_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    VC_TX_ARBI_1_OFF_WRR_WEIGHT_VC_3_POS = 24,
    VC_TX_ARBI_1_OFF_WRR_WEIGHT_VC_2_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    VC_TX_ARBI_1_OFF_WRR_WEIGHT_VC_2_POS = 16,
    VC_TX_ARBI_1_OFF_WRR_WEIGHT_VC_1_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    VC_TX_ARBI_1_OFF_WRR_WEIGHT_VC_1_POS = 8,
    VC_TX_ARBI_1_OFF_WRR_WEIGHT_VC_0_MASK = 0xff,  // 位[7:0], ro, 复位值=f
    VC_TX_ARBI_1_OFF_WRR_WEIGHT_VC_0_POS = 0,
};

/* VC_TX_ARBI_2_OFF 寄存器字段定义 - 偏移: 0x0044 */
enum VC_TX_ARBI_2_OFF_FIELD
{
    VC_TX_ARBI_2_OFF_WRR_WEIGHT_VC_7_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    VC_TX_ARBI_2_OFF_WRR_WEIGHT_VC_7_POS = 24,
    VC_TX_ARBI_2_OFF_WRR_WEIGHT_VC_6_MASK = 0xff0000,  // 位[23:16], ro, 复位值=0
    VC_TX_ARBI_2_OFF_WRR_WEIGHT_VC_6_POS = 16,
    VC_TX_ARBI_2_OFF_WRR_WEIGHT_VC_5_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    VC_TX_ARBI_2_OFF_WRR_WEIGHT_VC_5_POS = 8,
    VC_TX_ARBI_2_OFF_WRR_WEIGHT_VC_4_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    VC_TX_ARBI_2_OFF_WRR_WEIGHT_VC_4_POS = 0,
};

/* VC0_P_RX_Q_CTRL_OFF 寄存器字段定义 - 偏移: 0x0048 */
enum VC0_P_RX_Q_CTRL_OFF_FIELD
{
    VC0_P_RX_Q_CTRL_OFF_VC_ORDERING_RX_Q_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    VC0_P_RX_Q_CTRL_OFF_VC_ORDERING_RX_Q_POS = 31,
    VC0_P_RX_Q_CTRL_OFF_TLP_TYPE_ORDERING_VC0_MASK = 0x40000000,  // 位[30], rw, 复位值=1
    VC0_P_RX_Q_CTRL_OFF_TLP_TYPE_ORDERING_VC0_POS = 30,
    VC0_P_RX_Q_CTRL_OFF_RESERVED5_MASK = 0x30000000,  // 位[29:28], rw, 复位值=0
    VC0_P_RX_Q_CTRL_OFF_RESERVED5_POS = 28,
    VC0_P_RX_Q_CTRL_OFF_VC0_P_DATA_SCALE_MASK = 0xc000000,  // 位[27:26], rw, 复位值=1
    VC0_P_RX_Q_CTRL_OFF_VC0_P_DATA_SCALE_POS = 26,
    VC0_P_RX_Q_CTRL_OFF_VC0_P_HDR_SCALE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=1
    VC0_P_RX_Q_CTRL_OFF_VC0_P_HDR_SCALE_POS = 24,
    VC0_P_RX_Q_CTRL_OFF_VC0_P_TLP_Q_MODE_MASK = 0xe00000,  // 位[23:21], rw, 复位值=1
    VC0_P_RX_Q_CTRL_OFF_VC0_P_TLP_Q_MODE_POS = 21,
    VC0_P_RX_Q_CTRL_OFF_RESERVED4_MASK = 0x100000,  // 位[20], rw, 复位值=0
    VC0_P_RX_Q_CTRL_OFF_RESERVED4_POS = 20,
};

/* VC0_NP_RX_Q_CTRL_OFF 寄存器字段定义 - 偏移: 0x004C */
enum VC0_NP_RX_Q_CTRL_OFF_FIELD
{
    VC0_NP_RX_Q_CTRL_OFF_RESERVED7_MASK = 0xf0000000,  // 位[31:28], rw, 复位值=0
    VC0_NP_RX_Q_CTRL_OFF_RESERVED7_POS = 28,
    VC0_NP_RX_Q_CTRL_OFF_VC0_NP_DATA_SCALE_MASK = 0xc000000,  // 位[27:26], rw, 复位值=1
    VC0_NP_RX_Q_CTRL_OFF_VC0_NP_DATA_SCALE_POS = 26,
    VC0_NP_RX_Q_CTRL_OFF_VC0_NP_HDR_SCALE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=1
    VC0_NP_RX_Q_CTRL_OFF_VC0_NP_HDR_SCALE_POS = 24,
    VC0_NP_RX_Q_CTRL_OFF_VC0_NP_TLP_Q_MODE_MASK = 0xe00000,  // 位[23:21], rw, 复位值=1
    VC0_NP_RX_Q_CTRL_OFF_VC0_NP_TLP_Q_MODE_POS = 21,
    VC0_NP_RX_Q_CTRL_OFF_RESERVED6_MASK = 0x100000,  // 位[20], rw, 复位值=0
    VC0_NP_RX_Q_CTRL_OFF_RESERVED6_POS = 20,
};

/* VC0_CPL_RX_Q_CTRL_OFF 寄存器字段定义 - 偏移: 0x0050 */
enum VC0_CPL_RX_Q_CTRL_OFF_FIELD
{
    VC0_CPL_RX_Q_CTRL_OFF_RESERVED9_MASK = 0xf0000000,  // 位[31:28], rw, 复位值=0
    VC0_CPL_RX_Q_CTRL_OFF_RESERVED9_POS = 28,
    VC0_CPL_RX_Q_CTRL_OFF_VC0_CPL_DATA_SCALE_MASK = 0xc000000,  // 位[27:26], rw, 复位值=1
    VC0_CPL_RX_Q_CTRL_OFF_VC0_CPL_DATA_SCALE_POS = 26,
    VC0_CPL_RX_Q_CTRL_OFF_VC0_CPL_HDR_SCALE_MASK = 0x3000000,  // 位[25:24], rw, 复位值=1
    VC0_CPL_RX_Q_CTRL_OFF_VC0_CPL_HDR_SCALE_POS = 24,
    VC0_CPL_RX_Q_CTRL_OFF_VC0_CPL_TLP_Q_MODE_MASK = 0xe00000,  // 位[23:21], rw, 复位值=1
    VC0_CPL_RX_Q_CTRL_OFF_VC0_CPL_TLP_Q_MODE_POS = 21,
    VC0_CPL_RX_Q_CTRL_OFF_RESERVED8_MASK = 0x100000,  // 位[20], rw, 复位值=0
    VC0_CPL_RX_Q_CTRL_OFF_RESERVED8_POS = 20,
};

/* GEN2_CTRL_OFF 寄存器字段定义 - 偏移: 0x010C */
enum GEN2_CTRL_OFF_FIELD
{
    GEN2_CTRL_OFF_RESERVED_24_31_MASK = 0xff000000,  // 位[31:24], ro, 复位值=0
    GEN2_CTRL_OFF_RESERVED_24_31_POS = 24,
    GEN2_CTRL_OFF_SELECTABLE_DEEMPH_BIT_MUX_MASK = 0x800000,  // 位[23], rw, 复位值=0
    GEN2_CTRL_OFF_SELECTABLE_DEEMPH_BIT_MUX_POS = 23,
    GEN2_CTRL_OFF_SELECT_DEEMPH_VAR_MUX_MASK = 0x400000,  // 位[22], rw, 复位值=0
    GEN2_CTRL_OFF_SELECT_DEEMPH_VAR_MUX_POS = 22,
    GEN2_CTRL_OFF_GEN1_EI_INFERENCE_MASK = 0x200000,  // 位[21], rw, 复位值=0
    GEN2_CTRL_OFF_GEN1_EI_INFERENCE_POS = 21,
    GEN2_CTRL_OFF_SEL_DEEMPHASIS_MASK = 0x100000,  // 位[20], rw, 复位值=0
    GEN2_CTRL_OFF_SEL_DEEMPHASIS_POS = 20,
    GEN2_CTRL_OFF_CONFIG_TX_COMP_RX_MASK = 0x80000,  // 位[19], rw, 复位值=0
    GEN2_CTRL_OFF_CONFIG_TX_COMP_RX_POS = 19,
    GEN2_CTRL_OFF_CONFIG_PHY_TX_CHANGE_MASK = 0x40000,  // 位[18], rw, 复位值=0
    GEN2_CTRL_OFF_CONFIG_PHY_TX_CHANGE_POS = 18,
    GEN2_CTRL_OFF_DIRECT_SPEED_CHANGE_MASK = 0x20000,  // 位[17], rw, 复位值=1
    GEN2_CTRL_OFF_DIRECT_SPEED_CHANGE_POS = 17,
    GEN2_CTRL_OFF_AUTO_LANE_FLIP_CTRL_EN_MASK = 0x10000,  // 位[16], rw, 复位值=0
    GEN2_CTRL_OFF_AUTO_LANE_FLIP_CTRL_EN_POS = 16,
    GEN2_CTRL_OFF_PRE_DET_LANE_MASK = 0xe000,  // 位[15:13], rw, 复位值=0
    GEN2_CTRL_OFF_PRE_DET_LANE_POS = 13,
    GEN2_CTRL_OFF_NUM_OF_LANES_MASK = 0x1f00,  // 位[12:8], rw, 复位值=1
    GEN2_CTRL_OFF_NUM_OF_LANES_POS = 8,
    GEN2_CTRL_OFF_FAST_TRAINING_SEQ_MASK = 0xff,  // 位[7:0], rw, 复位值=2c
    GEN2_CTRL_OFF_FAST_TRAINING_SEQ_POS = 0,
};

/* TRGT_MAP_CTRL_OFF 寄存器字段定义 - 偏移: 0x011C */
enum TRGT_MAP_CTRL_OFF_FIELD
{
    TRGT_MAP_CTRL_OFF_TARGET_MAP_RESERVED_21_31_MASK = 0xffe00000,  // 位[31:21], ro, 复位值=0
    TRGT_MAP_CTRL_OFF_TARGET_MAP_RESERVED_21_31_POS = 21,
    TRGT_MAP_CTRL_OFF_TARGET_MAP_INDEX_MASK = 0x1f0000,  // 位[20:16], rw, 复位值=0
    TRGT_MAP_CTRL_OFF_TARGET_MAP_INDEX_POS = 16,
    TRGT_MAP_CTRL_OFF_TARGET_MAP_RESERVED_13_15_MASK = 0xe000,  // 位[15:13], ro, 复位值=0
    TRGT_MAP_CTRL_OFF_TARGET_MAP_RESERVED_13_15_POS = 13,
    TRGT_MAP_CTRL_OFF_RESERVED_7_12_MASK = 0x1f80,  // 位[12:7], ro, 复位值=0
    TRGT_MAP_CTRL_OFF_RESERVED_7_12_POS = 7,
    TRGT_MAP_CTRL_OFF_TARGET_MAP_ROM_MASK = 0x40,  // 位[6], rw, 复位值=1
    TRGT_MAP_CTRL_OFF_TARGET_MAP_ROM_POS = 6,
    TRGT_MAP_CTRL_OFF_TARGET_MAP_PF_MASK = 0x3f,  // 位[5:0], rw, 复位值=37
    TRGT_MAP_CTRL_OFF_TARGET_MAP_PF_POS = 0,
};

/* CLOCK_GATING_CTRL_OFF 寄存器字段定义 - 偏移: 0x018C */
enum CLOCK_GATING_CTRL_OFF_FIELD
{
    CLOCK_GATING_CTRL_OFF_RSVDP_2_MASK = 0xfffffffc,  // 位[31:2], ro, 复位值=0
    CLOCK_GATING_CTRL_OFF_RSVDP_2_POS = 2,
    CLOCK_GATING_CTRL_OFF_AXI_CLK_GATING_EN_MASK = 0x2,  // 位[1], rw, 复位值=1
    CLOCK_GATING_CTRL_OFF_AXI_CLK_GATING_EN_POS = 1,
    CLOCK_GATING_CTRL_OFF_RADM_CLK_GATING_EN_MASK = 0x1,  // 位[0], rw, 复位值=1
    CLOCK_GATING_CTRL_OFF_RADM_CLK_GATING_EN_POS = 0,
};

/* ORDER_RULE_CTRL_OFF 寄存器字段定义 - 偏移: 0x01B4 */
enum ORDER_RULE_CTRL_OFF_FIELD
{
    ORDER_RULE_CTRL_OFF_RSVDP_16_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    ORDER_RULE_CTRL_OFF_RSVDP_16_POS = 16,
    ORDER_RULE_CTRL_OFF_CPL_PASS_P_MASK = 0xff00,  // 位[15:8], rw, 复位值=0
    ORDER_RULE_CTRL_OFF_CPL_PASS_P_POS = 8,
    ORDER_RULE_CTRL_OFF_NP_PASS_P_MASK = 0xff,  // 位[7:0], rw, 复位值=0
    ORDER_RULE_CTRL_OFF_NP_PASS_P_POS = 0,
};

/* PIPE_LOOPBACK_CONTROL_OFF 寄存器字段定义 - 偏移: 0x01B8 */
enum PIPE_LOOPBACK_CONTROL_OFF_FIELD
{
    PIPE_LOOPBACK_CONTROL_OFF_PIPE_LOOPBACK_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    PIPE_LOOPBACK_CONTROL_OFF_PIPE_LOOPBACK_POS = 31,
    PIPE_LOOPBACK_CONTROL_OFF_RSVDP_27_MASK = 0x78000000,  // 位[30:27], ro, 复位值=0
    PIPE_LOOPBACK_CONTROL_OFF_RSVDP_27_POS = 27,
    PIPE_LOOPBACK_CONTROL_OFF_RXSTATUS_VALUE_MASK = 0x7000000,  // 位[26:24], wo, 复位值=0
    PIPE_LOOPBACK_CONTROL_OFF_RXSTATUS_VALUE_POS = 24,
    PIPE_LOOPBACK_CONTROL_OFF_RSVDP_22_MASK = 0xc00000,  // 位[23:22], ro, 复位值=0
    PIPE_LOOPBACK_CONTROL_OFF_RSVDP_22_POS = 22,
    PIPE_LOOPBACK_CONTROL_OFF_RXSTATUS_LANE_MASK = 0x3f0000,  // 位[21:16], rw, 复位值=0
    PIPE_LOOPBACK_CONTROL_OFF_RXSTATUS_LANE_POS = 16,
};

/* MISC_CONTROL_1_OFF 寄存器字段定义 - 偏移: 0x01BC */
enum MISC_CONTROL_1_OFF_FIELD
{
    MISC_CONTROL_1_OFF_RSVDP_25_MASK = 0xfe000000,  // 位[31:25], ro, 复位值=0
    MISC_CONTROL_1_OFF_RSVDP_25_POS = 25,
    MISC_CONTROL_1_OFF_RASDES_REG_PF0_ONLY_MASK = 0x1000000,  // 位[24], rw, 复位值=0
    MISC_CONTROL_1_OFF_RASDES_REG_PF0_ONLY_POS = 24,
    MISC_CONTROL_1_OFF_RESERVED_23_23_MASK = 0x800000,  // 位[23], ro, 复位值=0
    MISC_CONTROL_1_OFF_RESERVED_23_23_POS = 23,
    MISC_CONTROL_1_OFF_PORT_LOGIC_WR_DISABLE_MASK = 0x400000,  // 位[22], rw, 复位值=0
    MISC_CONTROL_1_OFF_PORT_LOGIC_WR_DISABLE_POS = 22,
    MISC_CONTROL_1_OFF_P2P_ERR_RPT_CTRL_MASK = 0x200000,  // 位[21], rw, 复位值=0
    MISC_CONTROL_1_OFF_P2P_ERR_RPT_CTRL_POS = 21,
    MISC_CONTROL_1_OFF_P2P_TRACK_CPL_TO_REG_MASK = 0x100000,  // 位[20], rw, 复位值=0
    MISC_CONTROL_1_OFF_P2P_TRACK_CPL_TO_REG_POS = 20,
    MISC_CONTROL_1_OFF_TARGET_ABOVE_CONFIG_LIMIT_REG_MASK = 0xc0000,  // 位[19:18], rw, 复位值=2
    MISC_CONTROL_1_OFF_TARGET_ABOVE_CONFIG_LIMIT_REG_POS = 18,
    MISC_CONTROL_1_OFF_CFG_TLP_BYPASS_EN_REG_MASK = 0x1ff80,  // 位[16:7], rw, 复位值=3ff
    MISC_CONTROL_1_OFF_CFG_TLP_BYPASS_EN_REG_POS = 7,
    MISC_CONTROL_1_OFF_CPLQ_MNG_EN_MASK = 0x40,  // 位[6], rw, 复位值=1
    MISC_CONTROL_1_OFF_CPLQ_MNG_EN_POS = 6,
    MISC_CONTROL_1_OFF_ARI_DEVICE_NUMBER_MASK = 0x20,  // 位[5], rw, 复位值=0
    MISC_CONTROL_1_OFF_ARI_DEVICE_NUMBER_POS = 5,
    MISC_CONTROL_1_OFF_DISABLE_AUTO_LTR_CLR_MSG_MASK = 0x10,  // 位[4], rw, 复位值=0
    MISC_CONTROL_1_OFF_DISABLE_AUTO_LTR_CLR_MSG_POS = 4,
    MISC_CONTROL_1_OFF_SIMPLIFIED_REPLAY_TIMER_MASK = 0x8,  // 位[3], rw, 复位值=0
    MISC_CONTROL_1_OFF_SIMPLIFIED_REPLAY_TIMER_POS = 3,
    MISC_CONTROL_1_OFF_UR_CA_MASK_4_TRGT1_MASK = 0x4,  // 位[2], rw, 复位值=0
    MISC_CONTROL_1_OFF_UR_CA_MASK_4_TRGT1_POS = 2,
    MISC_CONTROL_1_OFF_DEFAULT_TARGET_MASK = 0x2,  // 位[1], rw, 复位值=0
    MISC_CONTROL_1_OFF_DEFAULT_TARGET_POS = 1,
    MISC_CONTROL_1_OFF_DBI_RO_WR_EN_MASK = 0x1,  // 位[0], rw, 复位值=0
    MISC_CONTROL_1_OFF_DBI_RO_WR_EN_POS = 0,
};

/* MULTI_LANE_CONTROL_OFF 寄存器字段定义 - 偏移: 0x01C0 */
enum MULTI_LANE_CONTROL_OFF_FIELD
{
    MULTI_LANE_CONTROL_OFF_RSVDP_8_MASK = 0xffffff00,  // 位[31:8], ro, 复位值=0
    MULTI_LANE_CONTROL_OFF_RSVDP_8_POS = 8,
    MULTI_LANE_CONTROL_OFF_UPCONFIGURE_SUPPORT_MASK = 0x80,  // 位[7], rw, 复位值=0
    MULTI_LANE_CONTROL_OFF_UPCONFIGURE_SUPPORT_POS = 7,
    MULTI_LANE_CONTROL_OFF_DIRECT_LINK_WIDTH_CHANGE_MASK = 0x40,  // 位[6], rw, 复位值=0
    MULTI_LANE_CONTROL_OFF_DIRECT_LINK_WIDTH_CHANGE_POS = 6,
    MULTI_LANE_CONTROL_OFF_TARGET_LINK_WIDTH_MASK = 0x3f,  // 位[5:0], rw, 复位值=0
    MULTI_LANE_CONTROL_OFF_TARGET_LINK_WIDTH_POS = 0,
};

/* PHY_INTEROP_CTRL_OFF 寄存器字段定义 - 偏移: 0x01C4 */
enum PHY_INTEROP_CTRL_OFF_FIELD
{
    PHY_INTEROP_CTRL_OFF_RESERVED_31_31_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    PHY_INTEROP_CTRL_OFF_RESERVED_31_31_POS = 31,
    PHY_INTEROP_CTRL_OFF_PHY_PERST_ON_WARM_RESET_MASK = 0x40000000,  // 位[30], rw, 复位值=1
    PHY_INTEROP_CTRL_OFF_PHY_PERST_ON_WARM_RESET_POS = 30,
    PHY_INTEROP_CTRL_OFF_RESERVED_11_11_MASK = 0x1ffff800,  // 位[28:11], rw, 复位值=f0
    PHY_INTEROP_CTRL_OFF_RESERVED_11_11_POS = 11,
    PHY_INTEROP_CTRL_OFF_L1_CLK_SEL_MASK = 0x400,  // 位[10], rw, 复位值=0
    PHY_INTEROP_CTRL_OFF_L1_CLK_SEL_POS = 10,
    PHY_INTEROP_CTRL_OFF_L1_NOWAIT_P1_MASK = 0x200,  // 位[9], rw, 复位值=0
    PHY_INTEROP_CTRL_OFF_L1_NOWAIT_P1_POS = 9,
    PHY_INTEROP_CTRL_OFF_L1SUB_EXIT_MODE_MASK = 0x100,  // 位[8], rw, 复位值=0
    PHY_INTEROP_CTRL_OFF_L1SUB_EXIT_MODE_POS = 8,
    PHY_INTEROP_CTRL_OFF_RSVDP_7_MASK = 0x80,  // 位[7], ro, 复位值=0
    PHY_INTEROP_CTRL_OFF_RSVDP_7_POS = 7,
    PHY_INTEROP_CTRL_OFF_RXSTANDBY_CONTROL_MASK = 0x7f,  // 位[6:0], rw, 复位值=0
    PHY_INTEROP_CTRL_OFF_RXSTANDBY_CONTROL_POS = 0,
};

/* TRGT_CPL_LUT_DELETE_ENTRY_OFF 寄存器字段定义 - 偏移: 0x01C8 */
enum TRGT_CPL_LUT_DELETE_ENTRY_OFF_FIELD
{
    TRGT_CPL_LUT_DELETE_ENTRY_OFF_DELETE_EN_MASK = 0x80000000,  // 位[31], wo, 复位值=0
    TRGT_CPL_LUT_DELETE_ENTRY_OFF_DELETE_EN_POS = 31,
};

/* LINK_FLUSH_CONTROL_OFF 寄存器字段定义 - 偏移: 0x01CC */
enum LINK_FLUSH_CONTROL_OFF_FIELD
{
    LINK_FLUSH_CONTROL_OFF_RSVD_I_8_MASK = 0xff000000,  // 位[31:24], rw, 复位值=ff
    LINK_FLUSH_CONTROL_OFF_RSVD_I_8_POS = 24,
    LINK_FLUSH_CONTROL_OFF_RSVDP_1_MASK = 0xfffffe,  // 位[23:1], ro, 复位值=0
    LINK_FLUSH_CONTROL_OFF_RSVDP_1_POS = 1,
    LINK_FLUSH_CONTROL_OFF_AUTO_FLUSH_EN_MASK = 0x1,  // 位[0], rw, 复位值=1
    LINK_FLUSH_CONTROL_OFF_AUTO_FLUSH_EN_POS = 0,
};

/* AMBA_ERROR_RESPONSE_DEFAULT_OFF 寄存器字段定义 - 偏移: 0x01D0 */
enum AMBA_ERROR_RESPONSE_DEFAULT_OFF_FIELD
{
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_RESERVED_30_31_MASK = 0xc0000000,  // 位[31:30], ro, 复位值=0
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_RESERVED_30_31_POS = 30,
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_RSVDP_16_MASK = 0x3fff0000,  // 位[29:16], ro, 复位值=0
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_RSVDP_16_POS = 16,
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_AMBA_ERROR_RESPONSE_MAP_MASK = 0xfc00,  // 位[15:10], rw, 复位值=27
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_AMBA_ERROR_RESPONSE_MAP_POS = 10,
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_RSVDP_5_MASK = 0x3e0,  // 位[9:5], ro, 复位值=0
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_RSVDP_5_POS = 5,
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_AMBA_ERROR_RESPONSE_CRS_MASK = 0x18,  // 位[4:3], rw, 复位值=0
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_AMBA_ERROR_RESPONSE_CRS_POS = 3,
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_AMBA_ERROR_RESPONSE_VENDORID_MASK = 0x4,  // 位[2], rw, 复位值=0
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_AMBA_ERROR_RESPONSE_VENDORID_POS = 2,
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_RSVDP_1_MASK = 0x2,  // 位[1], ro, 复位值=0
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_RSVDP_1_POS = 1,
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_AMBA_ERROR_RESPONSE_GLOBAL_MASK = 0x1,  // 位[0], rw, 复位值=0
    AMBA_ERROR_RESPONSE_DEFAULT_OFF_AMBA_ERROR_RESPONSE_GLOBAL_POS = 0,
};

/* AMBA_LINK_TIMEOUT_OFF 寄存器字段定义 - 偏移: 0x01D4 */
enum AMBA_LINK_TIMEOUT_OFF_FIELD
{
    AMBA_LINK_TIMEOUT_OFF_RSVDP_9_MASK = 0xfffffe00,  // 位[31:9], ro, 复位值=0
    AMBA_LINK_TIMEOUT_OFF_RSVDP_9_POS = 9,
    AMBA_LINK_TIMEOUT_OFF_LINK_TIMEOUT_ENABLE_DEFAULT_MASK = 0x100,  // 位[8], rw, 复位值=0
    AMBA_LINK_TIMEOUT_OFF_LINK_TIMEOUT_ENABLE_DEFAULT_POS = 8,
    AMBA_LINK_TIMEOUT_OFF_LINK_TIMEOUT_PERIOD_DEFAULT_MASK = 0xff,  // 位[7:0], rw, 复位值=32
    AMBA_LINK_TIMEOUT_OFF_LINK_TIMEOUT_PERIOD_DEFAULT_POS = 0,
};

/* AMBA_ORDERING_CTRL_OFF 寄存器字段定义 - 偏移: 0x01D8 */
enum AMBA_ORDERING_CTRL_OFF_FIELD
{
    AMBA_ORDERING_CTRL_OFF_RSVDP_8_MASK = 0xffffff00,  // 位[31:8], ro, 复位值=0
    AMBA_ORDERING_CTRL_OFF_RSVDP_8_POS = 8,
    AMBA_ORDERING_CTRL_OFF_AX_MSTR_ZEROLREAD_FW_MASK = 0x80,  // 位[7], rw, 复位值=0
    AMBA_ORDERING_CTRL_OFF_AX_MSTR_ZEROLREAD_FW_POS = 7,
    AMBA_ORDERING_CTRL_OFF_RSVDP_5_MASK = 0x60,  // 位[6:5], ro, 复位值=0
    AMBA_ORDERING_CTRL_OFF_RSVDP_5_POS = 5,
    AMBA_ORDERING_CTRL_OFF_AX_MSTR_ORDR_P_EVENT_SEL_MASK = 0x18,  // 位[4:3], rw, 复位值=0
    AMBA_ORDERING_CTRL_OFF_AX_MSTR_ORDR_P_EVENT_SEL_POS = 3,
    AMBA_ORDERING_CTRL_OFF_RSVDP_2_MASK = 0x4,  // 位[2], ro, 复位值=0
    AMBA_ORDERING_CTRL_OFF_RSVDP_2_POS = 2,
    AMBA_ORDERING_CTRL_OFF_AX_SNP_EN_MASK = 0x2,  // 位[1], rw, 复位值=0
    AMBA_ORDERING_CTRL_OFF_AX_SNP_EN_POS = 1,
    AMBA_ORDERING_CTRL_OFF_RSVDP_0_MASK = 0x1,  // 位[0], ro, 复位值=0
    AMBA_ORDERING_CTRL_OFF_RSVDP_0_POS = 0,
};

/* COHERENCY_CONTROL_1_OFF 寄存器字段定义 - 偏移: 0x01E0 */
enum COHERENCY_CONTROL_1_OFF_FIELD
{
    COHERENCY_CONTROL_1_OFF_RSVDP_1_MASK = 0x7ffffffe,  // 位[30:1], rw, 复位值=0
    COHERENCY_CONTROL_1_OFF_RSVDP_1_POS = 1,
    COHERENCY_CONTROL_1_OFF_CFG_MEMTYPE_VALUE_MASK = 0x1,  // 位[0], rw, 复位值=0
    COHERENCY_CONTROL_1_OFF_CFG_MEMTYPE_VALUE_POS = 0,
};

/* COHERENCY_CONTROL_3_OFF 寄存器字段定义 - 偏移: 0x01E8 */
enum COHERENCY_CONTROL_3_OFF_FIELD
{
    COHERENCY_CONTROL_3_OFF_RESERVED_31_31_MASK = 0x80000000,  // 位[31], ro, 复位值=0
    COHERENCY_CONTROL_3_OFF_RESERVED_31_31_POS = 31,
    COHERENCY_CONTROL_3_OFF_CFG_MSTR_AWCACHE_VALUE_MASK = 0x78000000,  // 位[30:27], rw, 复位值=0
    COHERENCY_CONTROL_3_OFF_CFG_MSTR_AWCACHE_VALUE_POS = 27,
    COHERENCY_CONTROL_3_OFF_RESERVED_23_26_MASK = 0x7800000,  // 位[26:23], ro, 复位值=0
    COHERENCY_CONTROL_3_OFF_RESERVED_23_26_POS = 23,
    COHERENCY_CONTROL_3_OFF_CFG_MSTR_ARCACHE_VALUE_MASK = 0x780000,  // 位[22:19], rw, 复位值=0
    COHERENCY_CONTROL_3_OFF_CFG_MSTR_ARCACHE_VALUE_POS = 19,
    COHERENCY_CONTROL_3_OFF_RESERVED_15_18_MASK = 0x78000,  // 位[18:15], ro, 复位值=0
    COHERENCY_CONTROL_3_OFF_RESERVED_15_18_POS = 15,
    COHERENCY_CONTROL_3_OFF_CFG_MSTR_AWCACHE_MODE_MASK = 0x7800,  // 位[14:11], rw, 复位值=0
    COHERENCY_CONTROL_3_OFF_CFG_MSTR_AWCACHE_MODE_POS = 11,
    COHERENCY_CONTROL_3_OFF_RESERVED_7_10_MASK = 0x780,  // 位[10:7], ro, 复位值=0
    COHERENCY_CONTROL_3_OFF_RESERVED_7_10_POS = 7,
    COHERENCY_CONTROL_3_OFF_CFG_MSTR_ARCACHE_MODE_MASK = 0x78,  // 位[6:3], rw, 复位值=0
    COHERENCY_CONTROL_3_OFF_CFG_MSTR_ARCACHE_MODE_POS = 3,
    COHERENCY_CONTROL_3_OFF_RESERVED_0_2_MASK = 0x7,  // 位[2:0], ro, 复位值=0
    COHERENCY_CONTROL_3_OFF_RESERVED_0_2_POS = 0,
};

/* AXI_MSTR_MSG_ADDR_LOW_OFF 寄存器字段定义 - 偏移: 0x01F0 */
enum AXI_MSTR_MSG_ADDR_LOW_OFF_FIELD
{
    AXI_MSTR_MSG_ADDR_LOW_OFF_CFG_AXIMSTR_MSG_ADDR_LOW_RESERVED_MASK = 0xfffff,  // 位[19:0], rw, 复位值=0
    AXI_MSTR_MSG_ADDR_LOW_OFF_CFG_AXIMSTR_MSG_ADDR_LOW_RESERVED_POS = 0,
};

/* PCIE_VERSION_NUMBER_OFF 寄存器字段定义 - 偏移: 0x01F8 */
enum PCIE_VERSION_NUMBER_OFF_FIELD
{
    PCIE_VERSION_NUMBER_OFF_VERSION_NUMBER_MASK = 0xffffffff,  // 位[31:0], ro, 复位值=3539362a
    PCIE_VERSION_NUMBER_OFF_VERSION_NUMBER_POS = 0,
};

/* PCIE_VERSION_TYPE_OFF 寄存器字段定义 - 偏移: 0x01FC */
enum PCIE_VERSION_TYPE_OFF_FIELD
{
    PCIE_VERSION_TYPE_OFF_VERSION_TYPE_MASK = 0xffffffff,  // 位[31:0], ro, 复位值=67612a2a
    PCIE_VERSION_TYPE_OFF_VERSION_TYPE_POS = 0,
};

/* PL_APP_BUS_DEV_NUM_STATUS_OFF 寄存器字段定义 - 偏移: 0x0410 */
enum PL_APP_BUS_DEV_NUM_STATUS_OFF_FIELD
{
    PL_APP_BUS_DEV_NUM_STATUS_OFF_RSVDP_16_MASK = 0xffff0000,  // 位[31:16], ro, 复位值=0
    PL_APP_BUS_DEV_NUM_STATUS_OFF_RSVDP_16_POS = 16,
    PL_APP_BUS_DEV_NUM_STATUS_OFF_RC_DSW_BUS_NUM_MASK = 0xff00,  // 位[15:8], ro, 复位值=0
    PL_APP_BUS_DEV_NUM_STATUS_OFF_RC_DSW_BUS_NUM_POS = 8,
    PL_APP_BUS_DEV_NUM_STATUS_OFF_RC_DSW_DEV_NUM_MASK = 0xf8,  // 位[7:3], ro, 复位值=0
    PL_APP_BUS_DEV_NUM_STATUS_OFF_RC_DSW_DEV_NUM_POS = 3,
    PL_APP_BUS_DEV_NUM_STATUS_OFF_RSVDP_0_MASK = 0x7,  // 位[2:0], ro, 复位值=0
    PL_APP_BUS_DEV_NUM_STATUS_OFF_RSVDP_0_POS = 0,
};

/* PCIPM_TRAFFIC_CTRL_OFF 寄存器字段定义 - 偏移: 0x041C */
enum PCIPM_TRAFFIC_CTRL_OFF_FIELD
{
    PCIPM_TRAFFIC_CTRL_OFF_RSVDP_8_MASK = 0xffffff00,  // 位[31:8], ro, 复位值=0
    PCIPM_TRAFFIC_CTRL_OFF_RSVDP_8_POS = 8,
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_RESERVED_4_7_MASK = 0xf0,  // 位[7:4], ro, 复位值=0
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_RESERVED_4_7_POS = 4,
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_NEW_TLP_CLIENT2_BLOCKED_MASK = 0x8,  // 位[3], rw, 复位值=1
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_NEW_TLP_CLIENT2_BLOCKED_POS = 3,
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_NEW_TLP_CLIENT1_BLOCKED_MASK = 0x4,  // 位[2], rw, 复位值=1
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_NEW_TLP_CLIENT1_BLOCKED_POS = 2,
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_NEW_TLP_CLIENT0_BLOCKED_MASK = 0x2,  // 位[1], rw, 复位值=1
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_NEW_TLP_CLIENT0_BLOCKED_POS = 1,
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_VDM_TRAFFIC_BLOCKED_MASK = 0x1,  // 位[0], rw, 复位值=0
    PCIPM_TRAFFIC_CTRL_OFF_PCIPM_VDM_TRAFFIC_BLOCKED_POS = 0,
};

/* PL_LTR_LATENCY_OFF 寄存器字段定义 - 偏移: 0x0430 */
enum PL_LTR_LATENCY_OFF_FIELD
{
    PL_LTR_LATENCY_OFF_NO_SNOOP_LATENCY_REQUIRE_MASK = 0x80000000,  // 位[31], rw, 复位值=0
    PL_LTR_LATENCY_OFF_NO_SNOOP_LATENCY_REQUIRE_POS = 31,
    PL_LTR_LATENCY_OFF_RSVDP_29_MASK = 0x60000000,  // 位[30:29], ro, 复位值=0
    PL_LTR_LATENCY_OFF_RSVDP_29_POS = 29,
    PL_LTR_LATENCY_OFF_NO_SNOOP_LATENCY_SCALE_MASK = 0x1c000000,  // 位[28:26], rw, 复位值=0
    PL_LTR_LATENCY_OFF_NO_SNOOP_LATENCY_SCALE_POS = 26,
    PL_LTR_LATENCY_OFF_NO_SNOOP_LATENCY_VALUE_MASK = 0x3ff0000,  // 位[25:16], rw, 复位值=0
    PL_LTR_LATENCY_OFF_NO_SNOOP_LATENCY_VALUE_POS = 16,
    PL_LTR_LATENCY_OFF_SNOOP_LATENCY_REQUIRE_MASK = 0x8000,  // 位[15], rw, 复位值=0
    PL_LTR_LATENCY_OFF_SNOOP_LATENCY_REQUIRE_POS = 15,
    PL_LTR_LATENCY_OFF_RSVDP_13_MASK = 0x6000,  // 位[14:13], ro, 复位值=0
    PL_LTR_LATENCY_OFF_RSVDP_13_POS = 13,
    PL_LTR_LATENCY_OFF_SNOOP_LATENCY_SCALE_MASK = 0x1c00,  // 位[12:10], rw, 复位值=0
    PL_LTR_LATENCY_OFF_SNOOP_LATENCY_SCALE_POS = 10,
    PL_LTR_LATENCY_OFF_SNOOP_LATENCY_VALUE_MASK = 0x3ff,  // 位[9:0], rw, 复位值=0
    PL_LTR_LATENCY_OFF_SNOOP_LATENCY_VALUE_POS = 0,
};

/* AUX_CLK_FREQ_OFF 寄存器字段定义 - 偏移: 0x0440 */
enum AUX_CLK_FREQ_OFF_FIELD
{
    AUX_CLK_FREQ_OFF_RSVDP_10_MASK = 0xfffffc00,  // 位[31:10], ro, 复位值=0
    AUX_CLK_FREQ_OFF_RSVDP_10_POS = 10,
    AUX_CLK_FREQ_OFF_AUX_CLK_FREQ_MASK = 0x3ff,  // 位[9:0], rw, 复位值=18
    AUX_CLK_FREQ_OFF_AUX_CLK_FREQ_POS = 0,
};

/* L1_SUBSTATES_OFF 寄存器字段定义 - 偏移: 0x0444 */
enum L1_SUBSTATES_OFF_FIELD
{
    L1_SUBSTATES_OFF_RSVDP_14_MASK = 0xffffc000,  // 位[31:14], ro, 复位值=0
    L1_SUBSTATES_OFF_RSVDP_14_POS = 14,
    L1_SUBSTATES_OFF_L1SUB_T_PCLKACK_HIGH_MASK = 0x3e00,  // 位[13:9], rw, 复位值=1f
    L1_SUBSTATES_OFF_L1SUB_T_PCLKACK_HIGH_POS = 9,
    L1_SUBSTATES_OFF_L1SUB_LOW_POWER_CLOCK_SWITCH_MODE_MASK = 0x100,  // 位[8], rw, 复位值=0
    L1_SUBSTATES_OFF_L1SUB_LOW_POWER_CLOCK_SWITCH_MODE_POS = 8,
    L1_SUBSTATES_OFF_L1SUB_T_PCLKACK_LOW_MASK = 0xc0,  // 位[7:6], rw, 复位值=3
    L1_SUBSTATES_OFF_L1SUB_T_PCLKACK_LOW_POS = 6,
    L1_SUBSTATES_OFF_L1SUB_T_L1_2_MASK = 0x3c,  // 位[5:2], rw, 复位值=4
    L1_SUBSTATES_OFF_L1SUB_T_L1_2_POS = 2,
    L1_SUBSTATES_OFF_L1SUB_T_POWER_OFF_MASK = 0x3,  // 位[1:0], rw, 复位值=2
    L1_SUBSTATES_OFF_L1SUB_T_POWER_OFF_POS = 0,
};

/* POWERDOWN_CTRL_STATUS_OFF 寄存器字段定义 - 偏移: 0x0448 */
enum POWERDOWN_CTRL_STATUS_OFF_FIELD
{
    POWERDOWN_CTRL_STATUS_OFF_RSVDP_12_MASK = 0xfffff000,  // 位[31:12], ro, 复位值=0
    POWERDOWN_CTRL_STATUS_OFF_RSVDP_12_POS = 12,
    POWERDOWN_CTRL_STATUS_OFF_POWERDOWN_PHY_POWERDOWN_MASK = 0xf00,  // 位[11:8], ro, 复位值=2
    POWERDOWN_CTRL_STATUS_OFF_POWERDOWN_PHY_POWERDOWN_POS = 8,
    POWERDOWN_CTRL_STATUS_OFF_POWERDOWN_MAC_POWERDOWN_MASK = 0xf0,  // 位[7:4], ro, 复位值=2
    POWERDOWN_CTRL_STATUS_OFF_POWERDOWN_MAC_POWERDOWN_POS = 4,
    POWERDOWN_CTRL_STATUS_OFF_RSVDP_2_MASK = 0xc,  // 位[3:2], ro, 复位值=0
    POWERDOWN_CTRL_STATUS_OFF_RSVDP_2_POS = 2,
    POWERDOWN_CTRL_STATUS_OFF_POWERDOWN_VMAIN_ACK_MASK = 0x2,  // 位[1], rw, 复位值=0
    POWERDOWN_CTRL_STATUS_OFF_POWERDOWN_VMAIN_ACK_POS = 1,
    POWERDOWN_CTRL_STATUS_OFF_POWERDOWN_FORCE_MASK = 0x1,  // 位[0], wo, 复位值=0
    POWERDOWN_CTRL_STATUS_OFF_POWERDOWN_FORCE_POS = 0,
};

/* PHY_INTEROP_CTRL_2_OFF 寄存器字段定义 - 偏移: 0x044C */
enum PHY_INTEROP_CTRL_2_OFF_FIELD
{
    PHY_INTEROP_CTRL_2_OFF_RSVDP_12_MASK = 0xfffff000,  // 位[31:12], ro, 复位值=0
    PHY_INTEROP_CTRL_2_OFF_RSVDP_12_POS = 12,
    PHY_INTEROP_CTRL_2_OFF_DSP_PCIPM_L1_ENTER_DELAY_MASK = 0xf00,  // 位[11:8], rw, 复位值=0
    PHY_INTEROP_CTRL_2_OFF_DSP_PCIPM_L1_ENTER_DELAY_POS = 8,
    PHY_INTEROP_CTRL_2_OFF_RSVDP_6_MASK = 0xc0,  // 位[7:6], ro, 复位值=0
    PHY_INTEROP_CTRL_2_OFF_RSVDP_6_POS = 6,
    PHY_INTEROP_CTRL_2_OFF_PMA_PIPE_RST_DELAY_TIMER_MASK = 0x3f,  // 位[5:0], rw, 复位值=10
    PHY_INTEROP_CTRL_2_OFF_PMA_PIPE_RST_DELAY_TIMER_POS = 0,
};

/* PIPE_RELATED_OFF 寄存器字段定义 - 偏移: 0x0490 */
enum PIPE_RELATED_OFF_FIELD
{
    PIPE_RELATED_OFF_RSVDP_9_MASK = 0xfffffe00,  // 位[31:9], ro, 复位值=0
    PIPE_RELATED_OFF_RSVDP_9_POS = 9,
    PIPE_RELATED_OFF_PIPE_GARBAGE_DATA_MODE_MASK = 0x100,  // 位[8], rw, 复位值=0
    PIPE_RELATED_OFF_PIPE_GARBAGE_DATA_MODE_POS = 8,
    PIPE_RELATED_OFF_RESERVED_0_7_MASK = 0xff,  // 位[7:0], ro, 复位值=0
    PIPE_RELATED_OFF_RESERVED_0_7_POS = 0,
};

/* DBI_FUNCTION_BANK_CTRL_REG_OFF 寄存器字段定义 - 偏移: 0x057C */
enum DBI_FUNCTION_BANK_CTRL_REG_OFF_FIELD
{
    DBI_FUNCTION_BANK_CTRL_REG_OFF_RSVDP_1_MASK = 0xfffffffe,  // 位[31:1], ro, 复位值=0
    DBI_FUNCTION_BANK_CTRL_REG_OFF_RSVDP_1_POS = 1,
    DBI_FUNCTION_BANK_CTRL_REG_OFF_DBI_FUNCTION_BANK_CTRL_REG_MASK = 0x1,  // 位[0], rw, 复位值=0
    DBI_FUNCTION_BANK_CTRL_REG_OFF_DBI_FUNCTION_BANK_CTRL_REG_POS = 0,
};

/* UTILITY_OFF 寄存器字段定义 - 偏移: 0x0580 */
enum UTILITY_OFF_FIELD
{
    UTILITY_OFF_UTILITY_MASK = 0xffffffff,  // 位[31:0], rw, 复位值=0
    UTILITY_OFF_UTILITY_POS = 0,
};

/* PM_UTILITY_OFF 寄存器字段定义 - 偏移: 0x0588 */
enum PM_UTILITY_OFF_FIELD
{
    PM_UTILITY_OFF_PM_UTILITY_MASK = 0xffffffff,  // 位[31:0], ro, 复位值=0
    PM_UTILITY_OFF_PM_UTILITY_POS = 0,
};

#endif /* __REG_DWC_PCIE_DBI_CPCIE_USP_H__ */
