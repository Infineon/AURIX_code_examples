/**
 * \file IfxSmu_cfg_TC46x.h
 * \brief SMU on-chip implementation data
 * \ingroup IfxLld_Smu
 *
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HWA_SMU/V0.4.1.1.3
 *                                 IMPORTANT NOTICE
 *
 *
 * Infineon Technologies AG (Infineon) licenses this file to you under the
 * Infineon Automotive SW Lab License v2025-01 (IFASLL). You may not use
 * this file except in compliance with IFASLL.
 *
 * The full license text is contained in IFASLL202501.pdf delivered with this SW.
 * Unless required by applicable law or agreed to in writing, software distributed
 * under this license is distributed "AS IS" without any warranty or liability of any
 * kind and Infineon hereby expressly disclaims any warranties or representations,
 * whether express, implied, statutory or otherwise, including but not limited to
 * warranties of workmanship, merchantability, fitness for a particular purpose,
 * defects in the licensed items, or non-infringement of third parties'
 * intellectual property rights. See the full license text for the specific
 * language governing permissions and limitations under IFASLL.
 *
 *
 * \defgroup IfxLld_Smu SMU
 * \ingroup IfxLld
 * \defgroup IfxLld_Smu_Impl Implementation
 * \ingroup IfxLld_Smu
 * \defgroup IfxLld_Smu_Std Standard Driver
 * \ingroup IfxLld_Smu
 * \defgroup IfxLld_Smu_Impl_Enum_AlarmGroup Alarm Group Enumeration
 * \ingroup IfxLld_Smu_Impl
 * \defgroup IfxLld_Smu_Impl_Enum_ListAlarms List of Alarms Enumeration
 * \ingroup IfxLld_Smu_Impl
 */

#ifndef IFXSMU_CFG_TC46X_H
#define IFXSMU_CFG_TC46X_H 1

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "Ifx_Types.h"

/******************************************************************************/
/*-----------------------------------Macros-----------------------------------*/
/******************************************************************************/

/** \brief number of safety alarm groups.
 */
#define IFXSMU_NUM_OF_SAFETY_ALARM_GROUPS   (16)

#define IFXSMU_NUM_MODULES                  (1)

/** \brief number of security alarm groups.
 */
#define IFXSMU_NUM_OF_SECURITY_ALARM_GROUPS (2)

/** \brief number of shared alarm groups.
 */
#define IFXSMU_NUM_OF_SHARED_ALARM_GROUPS   (3)

/** \brief configures access to all masters to the STDBY SMU's.
 */
#define IFXSMU_CONFIG_STDBY_SMU             (FALSE)

/******************************************************************************/
/*--------------------------------Enumerations--------------------------------*/
/******************************************************************************/

/** \addtogroup IfxLld_Smu_Impl_Enum_AlarmGroup
 * \{ */
typedef enum
{
    IfxSmu_Alarm_SF_CPU0_CpuLockstepMismatchAlarm                                     = 0,   /**< \brief ALMSF0[0] :CPU0_CpuLockstepMismatchAlarm */
    IfxSmu_Alarm_SF_CPU0_CpuCfiLockstepMismatchAlarm                                  = 0,   /**< \brief ALMSF0[0] :CPU0_CpuCfiLockstepMismatchAlarm */
    IfxSmu_Alarm_SF_CPU0_CpuAccessProtectionAlarm                                     = 1,   /**< \brief ALMSF0[1] :CPU0_CpuAccessProtectionAlarm */
    IfxSmu_Alarm_SF_CPU0_CpuSotaSelectRedundancyErrorAlarm                            = 2,   /**< \brief ALMSF0[2] :CPU0_CpuSotaSelectRedundancyErrorAlarm */
    IfxSmu_Alarm_SF_CPU0_CpuCfiAccessProtectionAlarm                                  = 3,   /**< \brief ALMSF0[3] :CPU0_CpuCfiAccessProtectionAlarm */
    IfxSmu_Alarm_SF_CPU0_CpuCfiWaitStateError                                         = 4,   /**< \brief ALMSF0[4] :CPU0_CpuCfiWaitStateError */
    IfxSmu_Alarm_SF_CPU0_CpuInstructionFetchEdcErrorAlarm                             = 5,   /**< \brief ALMSF0[5] :CPU0_CpuInstructionFetchEdcErrorAlarm */
    IfxSmu_Alarm_SF_CPU0_CpuDataSideAccessEdcErrorAlarm                               = 6,   /**< \brief ALMSF0[6] :CPU0_CpuDataSideAccessEdcErrorAlarm */
    IfxSmu_Alarm_SF_NVMRDMUR0_DmurStaticConfigurationsMisrError                       = 11,  /**< \brief ALMSF0[11] :NVMRDMUR0_DmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SF_NVMRDMUR0_DmurSriAddressPhaseEdcError                             = 12,  /**< \brief ALMSF0[12] :NVMRDMUR0_DmurSriAddressPhaseEdcError */
    IfxSmu_Alarm_SF_NVMRDMUR0_DmurSriWriteDataPhaseEdcError                           = 13,  /**< \brief ALMSF0[13] :NVMRDMUR0_DmurSriWriteDataPhaseEdcError */
    IfxSmu_Alarm_SF_NVMRDMUR0_DmurSectorProtectionAlarm                               = 14,  /**< \brief ALMSF0[14] :NVMRDMUR0_DmurSectorProtectionAlarm */
    IfxSmu_Alarm_SF_NVMRPMUR0A_PmurDynamicConfigurationsSffError                      = 16,  /**< \brief ALMSF0[16] :NVMRPMUR0A_PmurDynamicConfigurationsSffError */
    IfxSmu_Alarm_SF_NVMRPMUR0B_PmurDynamicConfigurationsSffError                      = 17,  /**< \brief ALMSF0[17] :NVMRPMUR0B_PmurDynamicConfigurationsSffError */
    IfxSmu_Alarm_SF_NVMRPMUR0A_PmurEccError                                           = 20,  /**< \brief ALMSF0[20] :NVMRPMUR0A_PmurEccError */
    IfxSmu_Alarm_SF_NVMRPMUR0A_PmurSectorProtectionAlarm                              = 21,  /**< \brief ALMSF0[21] :NVMRPMUR0A_PmurSectorProtectionAlarm */
    IfxSmu_Alarm_SF_NVMRPMUR0A_PmurEccBitflipAddressBufferFull                        = 22,  /**< \brief ALMSF0[22] :NVMRPMUR0A_PmurEccBitflipAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR0A_PmurEccErasureAddressBufferFull                        = 23,  /**< \brief ALMSF0[23] :NVMRPMUR0A_PmurEccErasureAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR0A_PmurEccUncorrectableErrorAddressBufferFull             = 24,  /**< \brief ALMSF0[24] :NVMRPMUR0A_PmurEccUncorrectableErrorAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR0A_PmurStaticConfigurationsMisrError                      = 25,  /**< \brief ALMSF0[25] :NVMRPMUR0A_PmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SF_NVMRPMUR0B_PmurEccError                                           = 26,  /**< \brief ALMSF0[26] :NVMRPMUR0B_PmurEccError */
    IfxSmu_Alarm_SF_NVMRPMUR0B_PmurSectorProtectionAlarm                              = 27,  /**< \brief ALMSF0[27] :NVMRPMUR0B_PmurSectorProtectionAlarm */
    IfxSmu_Alarm_SF_NVMRPMUR0B_PmurEccBitflipAddressBufferFull                        = 28,  /**< \brief ALMSF0[28] :NVMRPMUR0B_PmurEccBitflipAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR0B_PmurEccErasureAddressBufferFull                        = 29,  /**< \brief ALMSF0[29] :NVMRPMUR0B_PmurEccErasureAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR0B_PmurEccUncorrectableErrorAddressBufferFull             = 30,  /**< \brief ALMSF0[30] :NVMRPMUR0B_PmurEccUncorrectableErrorAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR0B_PmurStaticConfigurationsMisrError                      = 31,  /**< \brief ALMSF0[31] :NVMRPMUR0B_PmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SF_CPU1_CpuLockstepMismatchAlarm                                     = 32,  /**< \brief ALMSF1[0] :CPU1_CpuLockstepMismatchAlarm */
    IfxSmu_Alarm_SF_CPU1_CpuCfiLockstepMismatchAlarm                                  = 32,  /**< \brief ALMSF1[0] :CPU1_CpuCfiLockstepMismatchAlarm */
    IfxSmu_Alarm_SF_CPU1_CpuAccessProtectionAlarm                                     = 33,  /**< \brief ALMSF1[1] :CPU1_CpuAccessProtectionAlarm */
    IfxSmu_Alarm_SF_CPU1_CpuSotaSelectRedundancyErrorAlarm                            = 34,  /**< \brief ALMSF1[2] :CPU1_CpuSotaSelectRedundancyErrorAlarm */
    IfxSmu_Alarm_SF_CPU1_CpuCfiAccessProtectionAlarm                                  = 35,  /**< \brief ALMSF1[3] :CPU1_CpuCfiAccessProtectionAlarm */
    IfxSmu_Alarm_SF_CPU1_CpuCfiWaitStateError                                         = 36,  /**< \brief ALMSF1[4] :CPU1_CpuCfiWaitStateError */
    IfxSmu_Alarm_SF_CPU1_CpuInstructionFetchEdcErrorAlarm                             = 37,  /**< \brief ALMSF1[5] :CPU1_CpuInstructionFetchEdcErrorAlarm */
    IfxSmu_Alarm_SF_CPU1_CpuDataSideAccessEdcErrorAlarm                               = 38,  /**< \brief ALMSF1[6] :CPU1_CpuDataSideAccessEdcErrorAlarm */
    IfxSmu_Alarm_SF_VMTDMTU0_DmtuMiscellaneousError                                   = 41,  /**< \brief ALMSF1[9] :VMTDMTU0_DmtuMiscellaneousError */
    IfxSmu_Alarm_SF_VMTDMTU0_DmtuCorrectableError                                     = 42,  /**< \brief ALMSF1[10] :VMTDMTU0_DmtuCorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU0_DmtuUncorrectableError                                   = 43,  /**< \brief ALMSF1[11] :VMTDMTU0_DmtuUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU1_DmtuMiscellaneousError                                   = 44,  /**< \brief ALMSF1[12] :VMTDMTU1_DmtuMiscellaneousError */
    IfxSmu_Alarm_SF_VMTDMTU1_DmtuCorrectableError                                     = 45,  /**< \brief ALMSF1[13] :VMTDMTU1_DmtuCorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU1_DmtuUncorrectableError                                   = 46,  /**< \brief ALMSF1[14] :VMTDMTU1_DmtuUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU0_DmtuSffUncorrectableError                                = 47,  /**< \brief ALMSF1[15] :VMTDMTU0_DmtuSffUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU1_DmtuSffUncorrectableError                                = 47,  /**< \brief ALMSF1[15] :VMTDMTU1_DmtuSffUncorrectableError */
    IfxSmu_Alarm_SF_NVMRPMUR1A_PmurDynamicConfigurationsSffError                      = 48,  /**< \brief ALMSF1[16] :NVMRPMUR1A_PmurDynamicConfigurationsSffError */
    IfxSmu_Alarm_SF_NVMRPMUR1B_PmurDynamicConfigurationsSffError                      = 49,  /**< \brief ALMSF1[17] :NVMRPMUR1B_PmurDynamicConfigurationsSffError */
    IfxSmu_Alarm_SF_NVMRPMUR1A_PmurEccError                                           = 52,  /**< \brief ALMSF1[20] :NVMRPMUR1A_PmurEccError */
    IfxSmu_Alarm_SF_NVMRPMUR1A_PmurSectorProtectionAlarm                              = 53,  /**< \brief ALMSF1[21] :NVMRPMUR1A_PmurSectorProtectionAlarm */
    IfxSmu_Alarm_SF_NVMRPMUR1A_PmurEccBitflipAddressBufferFull                        = 54,  /**< \brief ALMSF1[22] :NVMRPMUR1A_PmurEccBitflipAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR1A_PmurEccErasureAddressBufferFull                        = 55,  /**< \brief ALMSF1[23] :NVMRPMUR1A_PmurEccErasureAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR1A_PmurEccUncorrectableErrorAddressBufferFull             = 56,  /**< \brief ALMSF1[24] :NVMRPMUR1A_PmurEccUncorrectableErrorAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR1A_PmurStaticConfigurationsMisrError                      = 57,  /**< \brief ALMSF1[25] :NVMRPMUR1A_PmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SF_NVMRPMUR1B_PmurEccError                                           = 58,  /**< \brief ALMSF1[26] :NVMRPMUR1B_PmurEccError */
    IfxSmu_Alarm_SF_NVMRPMUR1B_PmurSectorProtectionAlarm                              = 59,  /**< \brief ALMSF1[27] :NVMRPMUR1B_PmurSectorProtectionAlarm */
    IfxSmu_Alarm_SF_NVMRPMUR1B_PmurEccBitflipAddressBufferFull                        = 60,  /**< \brief ALMSF1[28] :NVMRPMUR1B_PmurEccBitflipAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR1B_PmurEccErasureAddressBufferFull                        = 61,  /**< \brief ALMSF1[29] :NVMRPMUR1B_PmurEccErasureAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR1B_PmurEccUncorrectableErrorAddressBufferFull             = 62,  /**< \brief ALMSF1[30] :NVMRPMUR1B_PmurEccUncorrectableErrorAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR1B_PmurStaticConfigurationsMisrError                      = 63,  /**< \brief ALMSF1[31] :NVMRPMUR1B_PmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SF_CPU2_CpuLockstepMismatchAlarm                                     = 64,  /**< \brief ALMSF2[0] :CPU2_CpuLockstepMismatchAlarm */
    IfxSmu_Alarm_SF_CPU2_CpuCfiLockstepMismatchAlarm                                  = 64,  /**< \brief ALMSF2[0] :CPU2_CpuCfiLockstepMismatchAlarm */
    IfxSmu_Alarm_SF_CPU2_CpuAccessProtectionAlarm                                     = 65,  /**< \brief ALMSF2[1] :CPU2_CpuAccessProtectionAlarm */
    IfxSmu_Alarm_SF_CPU2_CpuSotaSelectRedundancyErrorAlarm                            = 66,  /**< \brief ALMSF2[2] :CPU2_CpuSotaSelectRedundancyErrorAlarm */
    IfxSmu_Alarm_SF_CPU2_CpuCfiAccessProtectionAlarm                                  = 67,  /**< \brief ALMSF2[3] :CPU2_CpuCfiAccessProtectionAlarm */
    IfxSmu_Alarm_SF_CPU2_CpuCfiWaitStateError                                         = 68,  /**< \brief ALMSF2[4] :CPU2_CpuCfiWaitStateError */
    IfxSmu_Alarm_SF_CPU2_CpuInstructionFetchEdcErrorAlarm                             = 69,  /**< \brief ALMSF2[5] :CPU2_CpuInstructionFetchEdcErrorAlarm */
    IfxSmu_Alarm_SF_CPU2_CpuDataSideAccessEdcErrorAlarm                               = 70,  /**< \brief ALMSF2[6] :CPU2_CpuDataSideAccessEdcErrorAlarm */
    IfxSmu_Alarm_SF_VMTDMTU2_DmtuMiscellaneousError                                   = 73,  /**< \brief ALMSF2[9] :VMTDMTU2_DmtuMiscellaneousError */
    IfxSmu_Alarm_SF_VMTDMTU2_DmtuCorrectableError                                     = 74,  /**< \brief ALMSF2[10] :VMTDMTU2_DmtuCorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU2_DmtuUncorrectableError                                   = 75,  /**< \brief ALMSF2[11] :VMTDMTU2_DmtuUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU3_DmtuMiscellaneousError                                   = 76,  /**< \brief ALMSF2[12] :VMTDMTU3_DmtuMiscellaneousError */
    IfxSmu_Alarm_SF_VMTDMTU3_DmtuCorrectableError                                     = 77,  /**< \brief ALMSF2[13] :VMTDMTU3_DmtuCorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU3_DmtuUncorrectableError                                   = 78,  /**< \brief ALMSF2[14] :VMTDMTU3_DmtuUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU2_DmtuSffUncorrectableError                                = 79,  /**< \brief ALMSF2[15] :VMTDMTU2_DmtuSffUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU3_DmtuSffUncorrectableError                                = 79,  /**< \brief ALMSF2[15] :VMTDMTU3_DmtuSffUncorrectableError */
    IfxSmu_Alarm_SF_NVMRPMUR2A_PmurDynamicConfigurationsSffError                      = 80,  /**< \brief ALMSF2[16] :NVMRPMUR2A_PmurDynamicConfigurationsSffError */
    IfxSmu_Alarm_SF_NVMRPMUR2B_PmurDynamicConfigurationsSffError                      = 81,  /**< \brief ALMSF2[17] :NVMRPMUR2B_PmurDynamicConfigurationsSffError */
    IfxSmu_Alarm_SF_NVMRPMUR2A_PmurEccError                                           = 84,  /**< \brief ALMSF2[20] :NVMRPMUR2A_PmurEccError */
    IfxSmu_Alarm_SF_NVMRPMUR2A_PmurSectorProtectionAlarm                              = 85,  /**< \brief ALMSF2[21] :NVMRPMUR2A_PmurSectorProtectionAlarm */
    IfxSmu_Alarm_SF_NVMRPMUR2A_PmurEccBitflipAddressBufferFull                        = 86,  /**< \brief ALMSF2[22] :NVMRPMUR2A_PmurEccBitflipAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR2A_PmurEccErasureAddressBufferFull                        = 87,  /**< \brief ALMSF2[23] :NVMRPMUR2A_PmurEccErasureAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR2A_PmurEccUncorrectableErrorAddressBufferFull             = 88,  /**< \brief ALMSF2[24] :NVMRPMUR2A_PmurEccUncorrectableErrorAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR2A_PmurStaticConfigurationsMisrError                      = 89,  /**< \brief ALMSF2[25] :NVMRPMUR2A_PmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SF_NVMRPMUR2B_PmurEccError                                           = 90,  /**< \brief ALMSF2[26] :NVMRPMUR2B_PmurEccError */
    IfxSmu_Alarm_SF_NVMRPMUR2B_PmurSectorProtectionAlarm                              = 91,  /**< \brief ALMSF2[27] :NVMRPMUR2B_PmurSectorProtectionAlarm */
    IfxSmu_Alarm_SF_NVMRPMUR2B_PmurEccBitflipAddressBufferFull                        = 92,  /**< \brief ALMSF2[28] :NVMRPMUR2B_PmurEccBitflipAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR2B_PmurEccErasureAddressBufferFull                        = 93,  /**< \brief ALMSF2[29] :NVMRPMUR2B_PmurEccErasureAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR2B_PmurEccUncorrectableErrorAddressBufferFull             = 94,  /**< \brief ALMSF2[30] :NVMRPMUR2B_PmurEccUncorrectableErrorAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR2B_PmurStaticConfigurationsMisrError                      = 95,  /**< \brief ALMSF2[31] :NVMRPMUR2B_PmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SF_CPU3_CpuLockstepMismatchAlarm                                     = 96,  /**< \brief ALMSF3[0] :CPU3_CpuLockstepMismatchAlarm */
    IfxSmu_Alarm_SF_CPU3_CpuCfiLockstepMismatchAlarm                                  = 96,  /**< \brief ALMSF3[0] :CPU3_CpuCfiLockstepMismatchAlarm */
    IfxSmu_Alarm_SF_CPU3_CpuAccessProtectionAlarm                                     = 97,  /**< \brief ALMSF3[1] :CPU3_CpuAccessProtectionAlarm */
    IfxSmu_Alarm_SF_CPU3_CpuSotaSelectRedundancyErrorAlarm                            = 98,  /**< \brief ALMSF3[2] :CPU3_CpuSotaSelectRedundancyErrorAlarm */
    IfxSmu_Alarm_SF_CPU3_CpuCfiAccessProtectionAlarm                                  = 99,  /**< \brief ALMSF3[3] :CPU3_CpuCfiAccessProtectionAlarm */
    IfxSmu_Alarm_SF_CPU3_CpuCfiWaitStateError                                         = 100, /**< \brief ALMSF3[4] :CPU3_CpuCfiWaitStateError */
    IfxSmu_Alarm_SF_CPU3_CpuInstructionFetchEdcErrorAlarm                             = 101, /**< \brief ALMSF3[5] :CPU3_CpuInstructionFetchEdcErrorAlarm */
    IfxSmu_Alarm_SF_CPU3_CpuDataSideAccessEdcErrorAlarm                               = 102, /**< \brief ALMSF3[6] :CPU3_CpuDataSideAccessEdcErrorAlarm */
    IfxSmu_Alarm_SF_VMTDMTU4_DmtuMiscellaneousError                                   = 105, /**< \brief ALMSF3[9] :VMTDMTU4_DmtuMiscellaneousError */
    IfxSmu_Alarm_SF_VMTDMTU4_DmtuCorrectableError                                     = 106, /**< \brief ALMSF3[10] :VMTDMTU4_DmtuCorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU4_DmtuUncorrectableError                                   = 107, /**< \brief ALMSF3[11] :VMTDMTU4_DmtuUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU5_DmtuMiscellaneousError                                   = 108, /**< \brief ALMSF3[12] :VMTDMTU5_DmtuMiscellaneousError */
    IfxSmu_Alarm_SF_VMTDMTU5_DmtuCorrectableError                                     = 109, /**< \brief ALMSF3[13] :VMTDMTU5_DmtuCorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU5_DmtuUncorrectableError                                   = 110, /**< \brief ALMSF3[14] :VMTDMTU5_DmtuUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU4_DmtuSffUncorrectableError                                = 111, /**< \brief ALMSF3[15] :VMTDMTU4_DmtuSffUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU5_DmtuSffUncorrectableError                                = 111, /**< \brief ALMSF3[15] :VMTDMTU5_DmtuSffUncorrectableError */
    IfxSmu_Alarm_SF_NVMRPMUR3A_PmurDynamicConfigurationsSffError                      = 112, /**< \brief ALMSF3[16] :NVMRPMUR3A_PmurDynamicConfigurationsSffError */
    IfxSmu_Alarm_SF_NVMRPMUR3B_PmurDynamicConfigurationsSffError                      = 113, /**< \brief ALMSF3[17] :NVMRPMUR3B_PmurDynamicConfigurationsSffError */
    IfxSmu_Alarm_SF_NVMRPMUR3A_PmurEccError                                           = 116, /**< \brief ALMSF3[20] :NVMRPMUR3A_PmurEccError */
    IfxSmu_Alarm_SF_NVMRPMUR3A_PmurSectorProtectionAlarm                              = 117, /**< \brief ALMSF3[21] :NVMRPMUR3A_PmurSectorProtectionAlarm */
    IfxSmu_Alarm_SF_NVMRPMUR3A_PmurEccBitflipAddressBufferFull                        = 118, /**< \brief ALMSF3[22] :NVMRPMUR3A_PmurEccBitflipAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR3A_PmurEccErasureAddressBufferFull                        = 119, /**< \brief ALMSF3[23] :NVMRPMUR3A_PmurEccErasureAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR3A_PmurEccUncorrectableErrorAddressBufferFull             = 120, /**< \brief ALMSF3[24] :NVMRPMUR3A_PmurEccUncorrectableErrorAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR3A_PmurStaticConfigurationsMisrError                      = 121, /**< \brief ALMSF3[25] :NVMRPMUR3A_PmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SF_NVMRPMUR3B_PmurEccError                                           = 122, /**< \brief ALMSF3[26] :NVMRPMUR3B_PmurEccError */
    IfxSmu_Alarm_SF_NVMRPMUR3B_PmurSectorProtectionAlarm                              = 123, /**< \brief ALMSF3[27] :NVMRPMUR3B_PmurSectorProtectionAlarm */
    IfxSmu_Alarm_SF_NVMRPMUR3B_PmurEccBitflipAddressBufferFull                        = 124, /**< \brief ALMSF3[28] :NVMRPMUR3B_PmurEccBitflipAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR3B_PmurEccErasureAddressBufferFull                        = 125, /**< \brief ALMSF3[29] :NVMRPMUR3B_PmurEccErasureAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR3B_PmurEccUncorrectableErrorAddressBufferFull             = 126, /**< \brief ALMSF3[30] :NVMRPMUR3B_PmurEccUncorrectableErrorAddressBufferFull */
    IfxSmu_Alarm_SF_NVMRPMUR3B_PmurStaticConfigurationsMisrError                      = 127, /**< \brief ALMSF3[31] :NVMRPMUR3B_PmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SF_VMTDMTU6_DmtuMiscellaneousError                                   = 137, /**< \brief ALMSF4[9] :VMTDMTU6_DmtuMiscellaneousError */
    IfxSmu_Alarm_SF_VMTDMTU6_DmtuCorrectableError                                     = 138, /**< \brief ALMSF4[10] :VMTDMTU6_DmtuCorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU6_DmtuUncorrectableError                                   = 139, /**< \brief ALMSF4[11] :VMTDMTU6_DmtuUncorrectableError */
    IfxSmu_Alarm_SF_VMTDMTU6_DmtuSffUncorrectableError                                = 143, /**< \brief ALMSF4[15] :VMTDMTU6_DmtuSffUncorrectableError */
    IfxSmu_Alarm_SF_CSS_SafetyDomainAlarm0                                            = 170, /**< \brief ALMSF5[10] :CSS_SafetyDomainAlarm0 */
    IfxSmu_Alarm_SF_CSS_SafetyDomainAlarm1                                            = 171, /**< \brief ALMSF5[11] :CSS_SafetyDomainAlarm1 */
    IfxSmu_Alarm_SF_CSS_SafetyDomainAlarm2                                            = 172, /**< \brief ALMSF5[12] :CSS_SafetyDomainAlarm2 */
    IfxSmu_Alarm_SF_CSS_SafetyDomainAlarm3                                            = 173, /**< \brief ALMSF5[13] :CSS_SafetyDomainAlarm3 */
    IfxSmu_Alarm_SF_CSS_SafetyDomainAlarm4                                            = 174, /**< \brief ALMSF5[14] :CSS_SafetyDomainAlarm4 */
    IfxSmu_Alarm_SF_CSS_SafetyDomainAlarm5                                            = 175, /**< \brief ALMSF5[15] :CSS_SafetyDomainAlarm5 */
    IfxSmu_Alarm_SF_HSSL0_HsslSriReadDataEdcError                                     = 212, /**< \brief ALMSF6[20] :HSSL0_HsslSriReadDataEdcError */
    IfxSmu_Alarm_SF_XSPI_XspiFsmAlarm                                                 = 214, /**< \brief ALMSF6[22] :XSPI_XspiFsmAlarm */
    IfxSmu_Alarm_SF_XSPI_XspiDataAddressErrorAlarm                                    = 215, /**< \brief ALMSF6[23] :XSPI_XspiDataAddressErrorAlarm */
    IfxSmu_Alarm_SF_HSPHY_HsphySffUncorrectableErrorAlarm                             = 217, /**< \brief ALMSF6[25] :HSPHY_HsphySffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_HSPHY_HsphyDataUncorrectableErrorAlarm                            = 218, /**< \brief ALMSF6[26] :HSPHY_HsphyDataUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_LMU0_LmuInternalDataTransferEdcErrorAlarm                         = 224, /**< \brief ALMSF7[0] :LMU0_LmuInternalDataTransferEdcErrorAlarm */
    IfxSmu_Alarm_SF_LMU0_ApuAlarm                                                     = 225, /**< \brief ALMSF7[1] :LMU0_ApuAlarm */
    IfxSmu_Alarm_SF_LMU0_LmuSriAddressPhaseEdcError                                   = 227, /**< \brief ALMSF7[3] :LMU0_LmuSriAddressPhaseEdcError */
    IfxSmu_Alarm_SF_LMU0_LmuSriWriteDataEdcError                                      = 228, /**< \brief ALMSF7[4] :LMU0_LmuSriWriteDataEdcError */
    IfxSmu_Alarm_SF_LMU0_LmuControlRedundancyMismatch                                 = 229, /**< \brief ALMSF7[5] :LMU0_LmuControlRedundancyMismatch */
    IfxSmu_Alarm_SF_LMU0_LmuControlRedundancySelfTestMismatch                         = 230, /**< \brief ALMSF7[6] :LMU0_LmuControlRedundancySelfTestMismatch */
    IfxSmu_Alarm_SF_IR_IrHardwareRedundancyMismatchAlarm                              = 252, /**< \brief ALMSF7[28] :IR_IrHardwareRedundancyMismatchAlarm */
    IfxSmu_Alarm_SF_IR_IrEdcErrorAlarm                                                = 253, /**< \brief ALMSF7[29] :IR_IrEdcErrorAlarm */
    IfxSmu_Alarm_SF_DEBUG_OcdsModeDebugActiveMode                                     = 254, /**< \brief ALMSF7[30] :DEBUG_OcdsModeDebugActiveMode */
    IfxSmu_Alarm_SF_DEBUG_OenSafetyFfTestFail                                         = 255, /**< \brief ALMSF7[31] :DEBUG_OenSafetyFfTestFail */
    IfxSmu_Alarm_SF_WTU_WtuCpu0WdtOverflowAccessErrorAlarm                            = 256, /**< \brief ALMSF8[0] :WTU_WtuCpu0WdtOverflowAccessErrorAlarm */
    IfxSmu_Alarm_SF_WTU_WtuCpu1WdtOverflowAccessErrorAlarm                            = 257, /**< \brief ALMSF8[1] :WTU_WtuCpu1WdtOverflowAccessErrorAlarm */
    IfxSmu_Alarm_SF_WTU_WtuCpu2WdtOverflowAccessErrorAlarm                            = 258, /**< \brief ALMSF8[2] :WTU_WtuCpu2WdtOverflowAccessErrorAlarm */
    IfxSmu_Alarm_SF_WTU_WtuCpu3WdtOverflowAccessErrorAlarm                            = 259, /**< \brief ALMSF8[3] :WTU_WtuCpu3WdtOverflowAccessErrorAlarm */
    IfxSmu_Alarm_SF_WTU_WtuSystemWdtOverflowAccessErrorAlarm                          = 262, /**< \brief ALMSF8[6] :WTU_WtuSystemWdtOverflowAccessErrorAlarm */
    IfxSmu_Alarm_SF_WTU_WtuCombinedOverflowAccessErrorAlarm                           = 263, /**< \brief ALMSF8[7] :WTU_WtuCombinedOverflowAccessErrorAlarm */
    IfxSmu_Alarm_SF_WTU_WtuSffUncorrectableErrorAlarm                                 = 264, /**< \brief ALMSF8[8] :WTU_WtuSffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_LETH0_LethDataAddressErrorAlarm                                   = 265, /**< \brief ALMSF8[9] :LETH0_LethDataAddressErrorAlarm */
    IfxSmu_Alarm_SF_LETH1_LethDataAddressErrorAlarm                                   = 266, /**< \brief ALMSF8[10] :LETH1_LethDataAddressErrorAlarm */
    IfxSmu_Alarm_SF_PORTPAD_OkPadsBot                                                 = 267, /**< \brief ALMSF8[11] :PORTPAD_OkPadsBot */
    IfxSmu_Alarm_SF_PORTPAD_OkPadsRth                                                 = 268, /**< \brief ALMSF8[12] :PORTPAD_OkPadsRth */
    IfxSmu_Alarm_SF_PORTPAD_OkPadsTop                                                 = 269, /**< \brief ALMSF8[13] :PORTPAD_OkPadsTop */
    IfxSmu_Alarm_SF_PORTPAD_OkPadsLef                                                 = 270, /**< \brief ALMSF8[14] :PORTPAD_OkPadsLef */
    IfxSmu_Alarm_SF_CLOCKING_CcuSafetyFlipFlopUncorrectableError                      = 271, /**< \brief ALMSF8[15] :CLOCKING_CcuSafetyFlipFlopUncorrectableError */
    IfxSmu_Alarm_SF_CLOCKING_SystemPllCrystalClockFrequencyOutOfRange                 = 272, /**< \brief ALMSF8[16] :CLOCKING_SystemPllCrystalClockFrequencyOutOfRange */
    IfxSmu_Alarm_SF_CLOCKING_PeripheralPllCrystalClockFrequencyOutOfRange             = 273, /**< \brief ALMSF8[17] :CLOCKING_PeripheralPllCrystalClockFrequencyOutOfRange */
    IfxSmu_Alarm_SF_CLOCKING_EvrOscillatorClockFrequencyOutOfRange                    = 274, /**< \brief ALMSF8[18] :CLOCKING_EvrOscillatorClockFrequencyOutOfRange */
    IfxSmu_Alarm_SF_CLOCKING_EvrOscillatorClockAliveError                             = 275, /**< \brief ALMSF8[19] :CLOCKING_EvrOscillatorClockAliveError */
    IfxSmu_Alarm_SF_CLOCKING_RampOscillatorClockAliveError                            = 276, /**< \brief ALMSF8[20] :CLOCKING_RampOscillatorClockAliveError */
    IfxSmu_Alarm_SF_CLOCKING_PeripheralPllClockAliveError                             = 277, /**< \brief ALMSF8[21] :CLOCKING_PeripheralPllClockAliveError */
    IfxSmu_Alarm_SF_CLOCKING_SystemPllLossOfLockEvent                                 = 278, /**< \brief ALMSF8[22] :CLOCKING_SystemPllLossOfLockEvent */
    IfxSmu_Alarm_SF_CLOCKING_PeripheralPllLossOfLockEvent                             = 279, /**< \brief ALMSF8[23] :CLOCKING_PeripheralPllLossOfLockEvent */
    IfxSmu_Alarm_SF_CLOCKING_PeripheralPllKPreDividerKDividerError                    = 280, /**< \brief ALMSF8[24] :CLOCKING_PeripheralPllKPreDividerKDividerError */
    IfxSmu_Alarm_SF_PPU_PpuPersonalityModeErr                                         = 281, /**< \brief ALMSF8[25] :PPU_PpuPersonalityModeErr */
    IfxSmu_Alarm_SF_CLOCKING_PeripheralClockDividerError                              = 282, /**< \brief ALMSF8[26] :CLOCKING_PeripheralClockDividerError */
    IfxSmu_Alarm_SF_CLOCKING_RampOscillatorLossOfLockEvent                            = 283, /**< \brief ALMSF8[27] :CLOCKING_RampOscillatorLossOfLockEvent */
    IfxSmu_Alarm_SF_CLOCKING_SyspllSafetyFlipFlopUncorrectableError                   = 284, /**< \brief ALMSF8[28] :CLOCKING_SyspllSafetyFlipFlopUncorrectableError */
    IfxSmu_Alarm_SF_CLOCKING_PerpllSafetyFlipFlopUncorrectableError                   = 285, /**< \brief ALMSF8[29] :CLOCKING_PerpllSafetyFlipFlopUncorrectableError */
    IfxSmu_Alarm_SF_DRE_DreSriAddressPhaseEdcErrorAlarm                               = 286, /**< \brief ALMSF8[30] :DRE_DreSriAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_DRE_DreSriDataPhaseEdcErrorAlarm                                  = 287, /**< \brief ALMSF8[31] :DRE_DreSriDataPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_VTMON_VtmonDts0UnderTemperatureAlarm                              = 288, /**< \brief ALMSF9[0] :VTMON_VtmonDts0UnderTemperatureAlarm */
    IfxSmu_Alarm_SF_VTMON_VtmonDts1UnderTemperatureAlarm                              = 288, /**< \brief ALMSF9[0] :VTMON_VtmonDts1UnderTemperatureAlarm */
    IfxSmu_Alarm_SF_VTMON_VtmonDts0OverTemperatureAlarm                               = 289, /**< \brief ALMSF9[1] :VTMON_VtmonDts0OverTemperatureAlarm */
    IfxSmu_Alarm_SF_VTMON_VtmonDts0ThermalShutDownAlarm                               = 290, /**< \brief ALMSF9[2] :VTMON_VtmonDts0ThermalShutDownAlarm */
    IfxSmu_Alarm_SF_VTMON_VtmonDts1OverTemperatureAlarm                               = 291, /**< \brief ALMSF9[3] :VTMON_VtmonDts1OverTemperatureAlarm */
    IfxSmu_Alarm_SF_VTMON_VtmonDts1ThermalShutDownAlarm                               = 292, /**< \brief ALMSF9[4] :VTMON_VtmonDts1ThermalShutDownAlarm */
    IfxSmu_Alarm_SF_VTMON_VtmonSffUncorrectableErrorAlarm                             = 299, /**< \brief ALMSF9[11] :VTMON_VtmonSffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_PMSDTS_PmsDtsOverTemperatureAlarm                                 = 300, /**< \brief ALMSF9[12] :PMSDTS_PmsDtsOverTemperatureAlarm */
    IfxSmu_Alarm_SF_PMSDTS_PmsDtsUnderTemperatureAlarm                                = 301, /**< \brief ALMSF9[13] :PMSDTS_PmsDtsUnderTemperatureAlarm */
    IfxSmu_Alarm_SF_PMSDTS_PmsDtsThermalShutDownAlarm                                 = 302, /**< \brief ALMSF9[14] :PMSDTS_PmsDtsThermalShutDownAlarm */
    IfxSmu_Alarm_SF_PMS_DcdcSyncAlarm                                                 = 303, /**< \brief ALMSF9[15] :PMS_DcdcSyncAlarm */
    IfxSmu_Alarm_SF_SCU_ScuExternalRequestUnitAlarm0                                  = 308, /**< \brief ALMSF9[20] :SCU_ScuExternalRequestUnitAlarm0 */
    IfxSmu_Alarm_SF_SCU_ScuExternalRequestUnitAlarm1                                  = 309, /**< \brief ALMSF9[21] :SCU_ScuExternalRequestUnitAlarm1 */
    IfxSmu_Alarm_SF_SCU_ScuExternalRequestUnitAlarm2                                  = 310, /**< \brief ALMSF9[22] :SCU_ScuExternalRequestUnitAlarm2 */
    IfxSmu_Alarm_SF_SCU_ScuExternalRequestUnitAlarm3                                  = 311, /**< \brief ALMSF9[23] :SCU_ScuExternalRequestUnitAlarm3 */
    IfxSmu_Alarm_SF_SCU_ScuExternalRequestUnitAlarm4                                  = 312, /**< \brief ALMSF9[24] :SCU_ScuExternalRequestUnitAlarm4 */
    IfxSmu_Alarm_SF_SCU_ScuExternalRequestUnitAlarm5                                  = 313, /**< \brief ALMSF9[25] :SCU_ScuExternalRequestUnitAlarm5 */
    IfxSmu_Alarm_SF_SCU_ScuExternalRequestUnitAlarm6                                  = 314, /**< \brief ALMSF9[26] :SCU_ScuExternalRequestUnitAlarm6 */
    IfxSmu_Alarm_SF_SCU_ScuExternalRequestUnitAlarm7                                  = 315, /**< \brief ALMSF9[27] :SCU_ScuExternalRequestUnitAlarm7 */
    IfxSmu_Alarm_SF_SCU_ScuSffUncorrectableErrorAlarm                                 = 316, /**< \brief ALMSF9[28] :SCU_ScuSffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_SMM_SmmRegAlarm                                                   = 317, /**< \brief ALMSF9[29] :SMM_SmmRegAlarm */
    IfxSmu_Alarm_SF_PSI5_Psi5SafeProtocolErrorAlarm                                   = 318, /**< \brief ALMSF9[30] :PSI5_Psi5SafeProtocolErrorAlarm */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm0                                        = 320, /**< \brief ALMSF10[0] :SMU_SmuSafe0SoftwareAlarm0 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm0                                        = 320, /**< \brief ALMSF10[0] :SMU_SmuSafe1SoftwareAlarm0 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm1                                        = 321, /**< \brief ALMSF10[1] :SMU_SmuSafe0SoftwareAlarm1 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm1                                        = 321, /**< \brief ALMSF10[1] :SMU_SmuSafe1SoftwareAlarm1 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm2                                        = 322, /**< \brief ALMSF10[2] :SMU_SmuSafe0SoftwareAlarm2 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm2                                        = 322, /**< \brief ALMSF10[2] :SMU_SmuSafe1SoftwareAlarm2 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm3                                        = 323, /**< \brief ALMSF10[3] :SMU_SmuSafe0SoftwareAlarm3 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm3                                        = 323, /**< \brief ALMSF10[3] :SMU_SmuSafe1SoftwareAlarm3 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm4                                        = 324, /**< \brief ALMSF10[4] :SMU_SmuSafe0SoftwareAlarm4 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm4                                        = 324, /**< \brief ALMSF10[4] :SMU_SmuSafe1SoftwareAlarm4 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm5                                        = 325, /**< \brief ALMSF10[5] :SMU_SmuSafe0SoftwareAlarm5 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm5                                        = 325, /**< \brief ALMSF10[5] :SMU_SmuSafe1SoftwareAlarm5 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm6                                        = 326, /**< \brief ALMSF10[6] :SMU_SmuSafe0SoftwareAlarm6 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm6                                        = 326, /**< \brief ALMSF10[6] :SMU_SmuSafe1SoftwareAlarm6 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm7                                        = 327, /**< \brief ALMSF10[7] :SMU_SmuSafe0SoftwareAlarm7 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm7                                        = 327, /**< \brief ALMSF10[7] :SMU_SmuSafe1SoftwareAlarm7 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm8                                        = 328, /**< \brief ALMSF10[8] :SMU_SmuSafe0SoftwareAlarm8 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm8                                        = 328, /**< \brief ALMSF10[8] :SMU_SmuSafe1SoftwareAlarm8 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm9                                        = 329, /**< \brief ALMSF10[9] :SMU_SmuSafe0SoftwareAlarm9 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm9                                        = 329, /**< \brief ALMSF10[9] :SMU_SmuSafe1SoftwareAlarm9 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm10                                       = 330, /**< \brief ALMSF10[10] :SMU_SmuSafe0SoftwareAlarm10 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm10                                       = 330, /**< \brief ALMSF10[10] :SMU_SmuSafe1SoftwareAlarm10 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm11                                       = 331, /**< \brief ALMSF10[11] :SMU_SmuSafe0SoftwareAlarm11 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm11                                       = 331, /**< \brief ALMSF10[11] :SMU_SmuSafe1SoftwareAlarm11 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm12                                       = 332, /**< \brief ALMSF10[12] :SMU_SmuSafe0SoftwareAlarm12 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm12                                       = 332, /**< \brief ALMSF10[12] :SMU_SmuSafe1SoftwareAlarm12 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm13                                       = 333, /**< \brief ALMSF10[13] :SMU_SmuSafe0SoftwareAlarm13 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm13                                       = 333, /**< \brief ALMSF10[13] :SMU_SmuSafe1SoftwareAlarm13 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm14                                       = 334, /**< \brief ALMSF10[14] :SMU_SmuSafe0SoftwareAlarm14 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm14                                       = 334, /**< \brief ALMSF10[14] :SMU_SmuSafe1SoftwareAlarm14 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0SoftwareAlarm15                                       = 335, /**< \brief ALMSF10[15] :SMU_SmuSafe0SoftwareAlarm15 */
    IfxSmu_Alarm_SF_SMU_SmuSafe1SoftwareAlarm15                                       = 335, /**< \brief ALMSF10[15] :SMU_SmuSafe1SoftwareAlarm15 */
    IfxSmu_Alarm_SF_SMU_SmuSafe0Fsp0FaultStateActivationAlarm                         = 336, /**< \brief ALMSF10[16] :SMU_SmuSafe0Fsp0FaultStateActivationAlarm */
    IfxSmu_Alarm_SF_SMU_SmuSafe1Fsp2FaultStateActivationAlarm                         = 336, /**< \brief ALMSF10[16] :SMU_SmuSafe1Fsp2FaultStateActivationAlarm */
    IfxSmu_Alarm_SF_SMU_SmuSafe0Fsp1FaultStateActivationAlarm                         = 337, /**< \brief ALMSF10[17] :SMU_SmuSafe0Fsp1FaultStateActivationAlarm */
    IfxSmu_Alarm_SF_SMU_SmuSafe1Fsp3FaultStateActivationAlarm                         = 337, /**< \brief ALMSF10[17] :SMU_SmuSafe1Fsp3FaultStateActivationAlarm */
    IfxSmu_Alarm_SF_SMU_SmuSafe0Rt0TimeOutAlarm                                       = 338, /**< \brief ALMSF10[18] :SMU_SmuSafe0Rt0TimeOutAlarm */
    IfxSmu_Alarm_SF_SMU_SmuSafe1Rt0TimeOutAlarm                                       = 338, /**< \brief ALMSF10[18] :SMU_SmuSafe1Rt0TimeOutAlarm */
    IfxSmu_Alarm_SF_SMU_SmuSafe0Rt1TimeOutAlarm                                       = 339, /**< \brief ALMSF10[19] :SMU_SmuSafe0Rt1TimeOutAlarm */
    IfxSmu_Alarm_SF_SMU_SmuSafe1Rt1TimeOutAlarm                                       = 339, /**< \brief ALMSF10[19] :SMU_SmuSafe1Rt1TimeOutAlarm */
    IfxSmu_Alarm_SF_SMUSAFE0SMUSAFE1SMUCS_SmuSafe01SmuCsSffUncorrectableErrorAlarm    = 340, /**< \brief ALMSF10[20] :SMUSAFE0SMUSAFE1SMUCS_SmuSafe01SmuCsSffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_SMUSTDBY_SmuStandbySffUncorrectableErrorAlarm                     = 341, /**< \brief ALMSF10[21] :SMUSTDBY_SmuStandbySffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_SCR_XramUncorrectableError                                        = 342, /**< \brief ALMSF10[22] :SCR_XramUncorrectableError */
    IfxSmu_Alarm_SF_PMSVMONP0_VddOverVoltageAlarm                                     = 343, /**< \brief ALMSF10[23] :PMSVMONP0_VddOverVoltageAlarm */
    IfxSmu_Alarm_SF_PMSVMONP0_VddUnderVoltageAlarm                                    = 344, /**< \brief ALMSF10[24] :PMSVMONP0_VddUnderVoltageAlarm */
    IfxSmu_Alarm_SF_PMSVMONP1_VddextdcOverVoltageAlarm_ALMSF10_25                     = 345, /**< \brief ALMSF10[25] :PMSVMONP1_VddextdcOverVoltageAlarm */
    IfxSmu_Alarm_SF_PMSVMONP2_VddextOverVoltageAlarm                                  = 345, /**< \brief ALMSF10[25] :PMSVMONP2_VddextOverVoltageAlarm */
    IfxSmu_Alarm_SF_PMSVMONP2_VddevrsbOverVoltageAlarm                                = 345, /**< \brief ALMSF10[25] :PMSVMONP2_VddevrsbOverVoltageAlarm */
    IfxSmu_Alarm_SF_PMSVMONP1_VddextdcUnderVoltageAlarm_ALMSF10_26                    = 346, /**< \brief ALMSF10[26] :PMSVMONP1_VddextdcUnderVoltageAlarm */
    IfxSmu_Alarm_SF_PMSVMONP2_VddextUnderVoltageAlarm                                 = 346, /**< \brief ALMSF10[26] :PMSVMONP2_VddextUnderVoltageAlarm */
    IfxSmu_Alarm_SF_PMSVMONP2_VddevrsbUnderVoltageAlarm                               = 346, /**< \brief ALMSF10[26] :PMSVMONP2_VddevrsbUnderVoltageAlarm */
    IfxSmu_Alarm_SF_PMSVMONP2_PmsVmonp2OverVoltageAlarmsMappedToAlmstdby1_4_to_18     = 347, /**< \brief ALMSF10[27] :PMSVMONP2_PmsVmonp2OverVoltageAlarmsMappedToAlmstdby1[4:18] */
    IfxSmu_Alarm_SF_PMSVMONS0_PmsVddevrsbOverVoltageAlarmMappedToAlmstdby4_19         = 347, /**< \brief ALMSF10[27] :PMSVMONS0_PmsVddevrsbOverVoltageAlarmMappedToAlmstdby4[19] */
    IfxSmu_Alarm_SF_PMSVMONP2_PmsVmonp2UnderVoltageAlarmsMappedToAlmstdby0_4_to_18    = 348, /**< \brief ALMSF10[28] :PMSVMONP2_PmsVmonp2UnderVoltageAlarmsMappedToAlmstdby0[4:18] */
    IfxSmu_Alarm_SF_PMSPORDET_PmsVddlvdevrsbDetUnderVoltageAlarmMappedToAlmstdby4_7   = 348, /**< \brief ALMSF10[28] :PMSPORDET_PmsVddlvdevrsbDetUnderVoltageAlarmMappedToAlmstdby4[7] */
    IfxSmu_Alarm_SF_PMSVMONS0_PmsVmonOverVoltageAlarmsMappedToAlmstdby3_0_to_18       = 349, /**< \brief ALMSF10[29] :PMSVMONS0_PmsVmonOverVoltageAlarmsMappedToAlmstdby3[0:18] */
    IfxSmu_Alarm_SF_PMSVMONP1_VddextdcOverVoltageAlarm_ALMSF10_29                     = 349, /**< \brief ALMSF10[29] :PMSVMONP1_VddextdcOverVoltageAlarm */
    IfxSmu_Alarm_SF_PMSVMONS0_PmsVmonUnderVoltageAlarmsMappedToAlmstdby2_0_to_18      = 350, /**< \brief ALMSF10[30] :PMSVMONS0_PmsVmonUnderVoltageAlarmsMappedToAlmstdby2[0:18] */
    IfxSmu_Alarm_SF_PMSVMONP1_VddextdcUnderVoltageAlarm_ALMSF10_30                    = 350, /**< \brief ALMSF10[30] :PMSVMONP1_VddextdcUnderVoltageAlarm */
    IfxSmu_Alarm_SF_PMS_EvrcShortToLowAlarm                                           = 351, /**< \brief ALMSF10[31] :PMS_EvrcShortToLowAlarm */
    IfxSmu_Alarm_SF_PMS_EvrcShortToHighAlarm                                          = 351, /**< \brief ALMSF10[31] :PMS_EvrcShortToHighAlarm */
    IfxSmu_Alarm_SF_SRI0_SriXbarSotaSwapConfigurationAlarm                            = 352, /**< \brief ALMSF11[0] :SRI0_SriXbarSotaSwapConfigurationAlarm */
    IfxSmu_Alarm_SF_SRI0_SriXbarAddressPhaseEdcErrorAlarm                             = 353, /**< \brief ALMSF11[1] :SRI0_SriXbarAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_SRI0_SriXbarWriteDataEdcErrorAlarm                                = 354, /**< \brief ALMSF11[2] :SRI0_SriXbarWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_SRI0_SriXbarBusErrorEventAlarm                                    = 355, /**< \brief ALMSF11[3] :SRI0_SriXbarBusErrorEventAlarm */
    IfxSmu_Alarm_SF_SRI1_SriXbarSotaSwapConfigurationAlarm                            = 356, /**< \brief ALMSF11[4] :SRI1_SriXbarSotaSwapConfigurationAlarm */
    IfxSmu_Alarm_SF_SRI1_SriXbarAddressPhaseEdcErrorAlarm                             = 357, /**< \brief ALMSF11[5] :SRI1_SriXbarAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_SRI1_SriXbarWriteDataEdcErrorAlarm                                = 358, /**< \brief ALMSF11[6] :SRI1_SriXbarWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_SRI1_SriXbarBusErrorEventAlarm                                    = 359, /**< \brief ALMSF11[7] :SRI1_SriXbarBusErrorEventAlarm */
    IfxSmu_Alarm_SF_SRI2_SriXbarSotaSwapConfigurationAlarm                            = 360, /**< \brief ALMSF11[8] :SRI2_SriXbarSotaSwapConfigurationAlarm */
    IfxSmu_Alarm_SF_SRI2_SriXbarAddressPhaseEdcErrorAlarm                             = 361, /**< \brief ALMSF11[9] :SRI2_SriXbarAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_SRI2_SriXbarWriteDataEdcErrorAlarm                                = 362, /**< \brief ALMSF11[10] :SRI2_SriXbarWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_SRI2_SriXbarBusErrorEventAlarm                                    = 363, /**< \brief ALMSF11[11] :SRI2_SriXbarBusErrorEventAlarm */
    IfxSmu_Alarm_SF_A2SPPUSTU_SriA2sAddressPhaseEccErrorAlarm                         = 366, /**< \brief ALMSF11[14] :A2SPPUSTU_SriA2sAddressPhaseEccErrorAlarm */
    IfxSmu_Alarm_SF_A2SPPUCBU_SriA2sAddressPhaseEccErrorAlarm                         = 367, /**< \brief ALMSF11[15] :A2SPPUCBU_SriA2sAddressPhaseEccErrorAlarm */
    IfxSmu_Alarm_SF_F2S0_SriF2sReadDataEdcErrorAlarm                                  = 368, /**< \brief ALMSF11[16] :F2S0_SriF2sReadDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2APPUCSM_SriS2aAddressPhaseEdcErrorAlarm                         = 369, /**< \brief ALMSF11[17] :S2APPUCSM_SriS2aAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2APPUCSM_SriS2aWriteDataEdcErrorAlarm                            = 370, /**< \brief ALMSF11[18] :S2APPUCSM_SriS2aWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_A2SPPUSTU_SriA2sReadDataEdcErrorAlarm                             = 371, /**< \brief ALMSF11[19] :A2SPPUSTU_SriA2sReadDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2L_SriS2lAddressPhaseEdcErrorAlarm                               = 372, /**< \brief ALMSF11[20] :S2L_SriS2lAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2L_SriS2lWriteDataEdcErrorAlarm                                  = 373, /**< \brief ALMSF11[21] :S2L_SriS2lWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_A2SPPUCBU_SriA2sReadDataEdcErrorAlarm                             = 375, /**< \brief ALMSF11[23] :A2SPPUCBU_SriA2sReadDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_SRI4_SriXbarSotaSwapConfigurationAlarm                            = 376, /**< \brief ALMSF11[24] :SRI4_SriXbarSotaSwapConfigurationAlarm */
    IfxSmu_Alarm_SF_SRI4_SriXbarAddressPhaseEdcErrorAlarm                             = 377, /**< \brief ALMSF11[25] :SRI4_SriXbarAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_SRI4_SriXbarWriteDataEdcErrorAlarm                                = 378, /**< \brief ALMSF11[26] :SRI4_SriXbarWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_SRI4_SriXbarBusErrorEventAlarm                                    = 379, /**< \brief ALMSF11[27] :SRI4_SriXbarBusErrorEventAlarm */
    IfxSmu_Alarm_SF_S2F3_SriS2fAddressPhaseEdcErrorAlarm                              = 380, /**< \brief ALMSF11[28] :S2F3_SriS2fAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2F3_SriS2fWriteDataEdcErrorAlarm                                 = 381, /**< \brief ALMSF11[29] :S2F3_SriS2fWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_PSI5_Psi5SffUncorrectableErrorAlarm                               = 391, /**< \brief ALMSF12[7] :PSI5_Psi5SffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_FPISBCU_FpiErrorAlarm                                             = 397, /**< \brief ALMSF12[13] :FPISBCU_FpiErrorAlarm */
    IfxSmu_Alarm_SF_FPISBCU_FpiEdcErrorAlarm                                          = 397, /**< \brief ALMSF12[13] :FPISBCU_FpiEdcErrorAlarm */
    IfxSmu_Alarm_SF_FPICBCU_FpiErrorAlarm                                             = 398, /**< \brief ALMSF12[14] :FPICBCU_FpiErrorAlarm */
    IfxSmu_Alarm_SF_FPICBCU_FpiEdcErrorAlarm                                          = 398, /**< \brief ALMSF12[14] :FPICBCU_FpiEdcErrorAlarm */
    IfxSmu_Alarm_SF_FPITBCU_FpiErrorAlarm                                             = 399, /**< \brief ALMSF12[15] :FPITBCU_FpiErrorAlarm */
    IfxSmu_Alarm_SF_FPITBCU_FpiEdcErrorAlarm                                          = 399, /**< \brief ALMSF12[15] :FPITBCU_FpiEdcErrorAlarm */
    IfxSmu_Alarm_SF_PORT00_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT00_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT01_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT01_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT02_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT02_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT10_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT10_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT11_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT11_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT12_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT12_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT13_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT13_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT14_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT14_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT15_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT15_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT20_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT20_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT21_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT21_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT22_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT22_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT23_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT23_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT24_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT24_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT30_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT30_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT31_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT31_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT32_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT32_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT33_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT33_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT34_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT34_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT40_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT40_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT41_PortAccessProtectionViolationAlarm                         = 400, /**< \brief ALMSF12[16] :PORT41_PortAccessProtectionViolationAlarm */
    IfxSmu_Alarm_SF_PORT32_PortSffUncorrectableErrorAlarm                             = 404, /**< \brief ALMSF12[20] :PORT32_PortSffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_PORT33_PortSffUncorrectableErrorAlarm                             = 404, /**< \brief ALMSF12[20] :PORT33_PortSffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_ADC_AdcSmuAlarm0                                                  = 408, /**< \brief ALMSF12[24] :ADC_AdcSmuAlarm0 */
    IfxSmu_Alarm_SF_ADC_AdcSmuAlarm1                                                  = 409, /**< \brief ALMSF12[25] :ADC_AdcSmuAlarm1 */
    IfxSmu_Alarm_SF_ADC_AdcSmuAlarm2                                                  = 410, /**< \brief ALMSF12[26] :ADC_AdcSmuAlarm2 */
    IfxSmu_Alarm_SF_ADC_AdcSmuAlarm3                                                  = 411, /**< \brief ALMSF12[27] :ADC_AdcSmuAlarm3 */
    IfxSmu_Alarm_SF_ADC_AdcSmuAlarm4                                                  = 412, /**< \brief ALMSF12[28] :ADC_AdcSmuAlarm4 */
    IfxSmu_Alarm_SF_ADC_AdcSmuAlarm5                                                  = 413, /**< \brief ALMSF12[29] :ADC_AdcSmuAlarm5 */
    IfxSmu_Alarm_SF_ADC_AdcSmuAlarm6                                                  = 414, /**< \brief ALMSF12[30] :ADC_AdcSmuAlarm6 */
    IfxSmu_Alarm_SF_ADC_AdcSmuAlarm7                                                  = 415, /**< \brief ALMSF12[31] :ADC_AdcSmuAlarm7 */
    IfxSmu_Alarm_SF_PMS_PmsSffUncorrectableErrorAlarm                                 = 424, /**< \brief ALMSF13[8] :PMS_PmsSffUncorrectableErrorAlarm */
    IfxSmu_Alarm_SF_LLI_LliParityeccDecodingAlarm                                     = 426, /**< \brief ALMSF13[10] :LLI_LliParityeccDecodingAlarm */
    IfxSmu_Alarm_SF_DMA0_DmaLockstepMismatchAlarm                                     = 427, /**< \brief ALMSF13[11] :DMA0_DmaLockstepMismatchAlarm */
    IfxSmu_Alarm_SF_DMA0_DmaSriReadDataEdcError                                       = 428, /**< \brief ALMSF13[12] :DMA0_DmaSriReadDataEdcError */
    IfxSmu_Alarm_SF_PPU_PpuSffRegisterMonitorAlarm_ALMSF13_13                         = 429, /**< \brief ALMSF13[13] :PPU_PpuSffRegisterMonitorAlarm */
    IfxSmu_Alarm_SF_SMU_ExternalEmergencyStopEvent                                    = 436, /**< \brief ALMSF13[20] :SMU_ExternalEmergencyStopEvent */
    IfxSmu_Alarm_SF_DFT_TestModeAlarm                                                 = 437, /**< \brief ALMSF13[21] :DFT_TestModeAlarm */
    IfxSmu_Alarm_SF_DFT_LbistAlarm                                                    = 438, /**< \brief ALMSF13[22] :DFT_LbistAlarm */
    IfxSmu_Alarm_SF_PPU_PpuWdtTo                                                      = 443, /**< \brief ALMSF13[27] :PPU_PpuWdtTo */
    IfxSmu_Alarm_SF_PPU_PpuHssiErr                                                    = 444, /**< \brief ALMSF13[28] :PPU_PpuHssiErr */
    IfxSmu_Alarm_SF_PPU_PpuHsSbe                                                      = 445, /**< \brief ALMSF13[29] :PPU_PpuHsSbe */
    IfxSmu_Alarm_SF_PPU_PpuSffRegisterMonitorAlarm_ALMSF13_30                         = 446, /**< \brief ALMSF13[30] :PPU_PpuSffRegisterMonitorAlarm */
    IfxSmu_Alarm_SF_PPU_PpuShutdownHandlingAlarm                                      = 447, /**< \brief ALMSF13[31] :PPU_PpuShutdownHandlingAlarm */
    IfxSmu_Alarm_SF_S2F1_SriS2fAddressPhaseEdcErrorAlarm                              = 464, /**< \brief ALMSF14[16] :S2F1_SriS2fAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2F1_SriS2fWriteDataEdcErrorAlarm                                 = 465, /**< \brief ALMSF14[17] :S2F1_SriS2fWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2F2_SriS2fAddressPhaseEdcErrorAlarm                              = 466, /**< \brief ALMSF14[18] :S2F2_SriS2fAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2F2_SriS2fWriteDataEdcErrorAlarm                                 = 467, /**< \brief ALMSF14[19] :S2F2_SriS2fWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2F4_SriS2fAddressPhaseEdcErrorAlarm                              = 468, /**< \brief ALMSF14[20] :S2F4_SriS2fAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2F4_SriS2fWriteDataEdcErrorAlarm                                 = 469, /**< \brief ALMSF14[21] :S2F4_SriS2fWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2APPUVMEM_SriS2aAddressPhaseEdcErrorAlarm                        = 472, /**< \brief ALMSF14[24] :S2APPUVMEM_SriS2aAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_SF_S2APPUVMEM_SriS2aWriteDataEdcErrorAlarm                           = 473, /**< \brief ALMSF14[25] :S2APPUVMEM_SriS2aWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SF_CANXL_CanxlSriReadDataEdcError                                    = 508, /**< \brief ALMSF15[28] :CANXL_CanxlSriReadDataEdcError */
    IfxSmu_Alarm_CS_PMSVMONP0_VddOverVoltageAlarm                                     = 0,   /**< \brief ALMCS0[0] :PMSVMONP0_VddOverVoltageAlarm */
    IfxSmu_Alarm_CS_PMSVMONP0_VddUnderVoltageAlarm                                    = 1,   /**< \brief ALMCS0[1] :PMSVMONP0_VddUnderVoltageAlarm */
    IfxSmu_Alarm_CS_PMSVMONP1_VddextdcOverVoltageAlarm                                = 2,   /**< \brief ALMCS0[2] :PMSVMONP1_VddextdcOverVoltageAlarm */
    IfxSmu_Alarm_CS_PMSVMONP2_VddextOverVoltageAlarm                                  = 2,   /**< \brief ALMCS0[2] :PMSVMONP2_VddextOverVoltageAlarm */
    IfxSmu_Alarm_CS_PMSVMONP2_VddevrsbOverVoltageAlarm                                = 2,   /**< \brief ALMCS0[2] :PMSVMONP2_VddevrsbOverVoltageAlarm */
    IfxSmu_Alarm_CS_PMSVMONP1_VddextdcUnderVoltageAlarm                               = 3,   /**< \brief ALMCS0[3] :PMSVMONP1_VddextdcUnderVoltageAlarm */
    IfxSmu_Alarm_CS_PMSVMONP2_VddextUnderVoltageAlarm                                 = 3,   /**< \brief ALMCS0[3] :PMSVMONP2_VddextUnderVoltageAlarm */
    IfxSmu_Alarm_CS_PMSVMONP2_VddevrsbUnderVoltageAlarm                               = 3,   /**< \brief ALMCS0[3] :PMSVMONP2_VddevrsbUnderVoltageAlarm */
    IfxSmu_Alarm_CS_PMSVMONP2_PmsVmonp2OverVoltageAlarmsMappedToAlmstdby1_4_to_18     = 4,   /**< \brief ALMCS0[4] :PMSVMONP2_PmsVmonp2OverVoltageAlarmsMappedToAlmstdby1[4:18] */
    IfxSmu_Alarm_CS_PMSVMONS0_PmsVddevrsbOverVoltageAlarmMappedToAlmstdby4_19         = 4,   /**< \brief ALMCS0[4] :PMSVMONS0_PmsVddevrsbOverVoltageAlarmMappedToAlmstdby4[19] */
    IfxSmu_Alarm_CS_PMSVMONP2_PmsVmonp2UnderVoltageAlarmsMappedToAlmstdby0_4_to_18    = 5,   /**< \brief ALMCS0[5] :PMSVMONP2_PmsVmonp2UnderVoltageAlarmsMappedToAlmstdby0[4:18] */
    IfxSmu_Alarm_CS_PMSPORDET_PmsVddlvdevrsbDetUnderVoltageAlarmMappedToAlmstdby4_7   = 5,   /**< \brief ALMCS0[5] :PMSPORDET_PmsVddlvdevrsbDetUnderVoltageAlarmMappedToAlmstdby4[7] */
    IfxSmu_Alarm_CS_CSS_KeyUsageError                                                 = 10,  /**< \brief ALMCS0[10] :CSS_KeyUsageError */
    IfxSmu_Alarm_CS_CSS_PhysicalError                                                 = 11,  /**< \brief ALMCS0[11] :CSS_PhysicalError */
    IfxSmu_Alarm_CS_CSS_AuthFailError                                                 = 12,  /**< \brief ALMCS0[12] :CSS_AuthFailError */
    IfxSmu_Alarm_CS_CSS_SecuredDomainAlarm                                            = 13,  /**< \brief ALMCS0[13] :CSS_SecuredDomainAlarm */
    IfxSmu_Alarm_CS_DEBUG_DapActiveDapInterfaceActivated                              = 15,  /**< \brief ALMCS0[15] :DEBUG_DapActiveDapInterfaceActivated */
    IfxSmu_Alarm_CS_DEBUG_TraceEnTraceLogicEnabled                                    = 16,  /**< \brief ALMCS0[16] :DEBUG_TraceEnTraceLogicEnabled */
    IfxSmu_Alarm_CS_DEBUG_DebugIfUnlockedDebugInterfaceUnlocked                       = 17,  /**< \brief ALMCS0[17] :DEBUG_DebugIfUnlockedDebugInterfaceUnlocked */
    IfxSmu_Alarm_CS_CSRMCSROM_CsromAccessViolationError                               = 20,  /**< \brief ALMCS0[20] :CSRMCSROM_CsromAccessViolationError */
    IfxSmu_Alarm_CS_FPISBCU_FpiErrorAlarm                                             = 25,  /**< \brief ALMCS0[25] :FPISBCU_FpiErrorAlarm */
    IfxSmu_Alarm_CS_FPITBCU_FpiErrorAlarm                                             = 27,  /**< \brief ALMCS0[27] :FPITBCU_FpiErrorAlarm */
    IfxSmu_Alarm_CS_FPICSBCU_FpiErrorAlarm                                            = 28,  /**< \brief ALMCS0[28] :FPICSBCU_FpiErrorAlarm */
    IfxSmu_Alarm_CS_CLOCKING_SriClockSecurityError                                    = 30,  /**< \brief ALMCS0[30] :CLOCKING_SriClockSecurityError */
    IfxSmu_Alarm_CS_IR_IrEdcErrorAlarm                                                = 31,  /**< \brief ALMCS0[31] :IR_IrEdcErrorAlarm */
    IfxSmu_Alarm_CS_SMU_SmuCsSoftwareAlarm0                                           = 32,  /**< \brief ALMCS1[0] :SMU_SmuCsSoftwareAlarm0 */
    IfxSmu_Alarm_CS_SMU_SmuCsSoftwareAlarm1                                           = 33,  /**< \brief ALMCS1[1] :SMU_SmuCsSoftwareAlarm1 */
    IfxSmu_Alarm_CS_SMU_SmuCsSoftwareAlarm2                                           = 34,  /**< \brief ALMCS1[2] :SMU_SmuCsSoftwareAlarm2 */
    IfxSmu_Alarm_CS_SMU_SmuCsSoftwareAlarm3                                           = 35,  /**< \brief ALMCS1[3] :SMU_SmuCsSoftwareAlarm3 */
    IfxSmu_Alarm_CS_SMU_SmuCsSoftwareAlarm4                                           = 36,  /**< \brief ALMCS1[4] :SMU_SmuCsSoftwareAlarm4 */
    IfxSmu_Alarm_CS_SMU_SmuCsSoftwareAlarm5                                           = 37,  /**< \brief ALMCS1[5] :SMU_SmuCsSoftwareAlarm5 */
    IfxSmu_Alarm_CS_SMU_SmuCsSoftwareAlarm6                                           = 38,  /**< \brief ALMCS1[6] :SMU_SmuCsSoftwareAlarm6 */
    IfxSmu_Alarm_CS_SMU_SmuCsSoftwareAlarm7                                           = 39,  /**< \brief ALMCS1[7] :SMU_SmuCsSoftwareAlarm7 */
    IfxSmu_Alarm_CS_SRI0_SriXbarBusErrorEventSecurityAlarm                            = 40,  /**< \brief ALMCS1[8] :SRI0_SriXbarBusErrorEventSecurityAlarm */
    IfxSmu_Alarm_CS_SRI1_SriXbarBusErrorEventSecurityAlarm                            = 41,  /**< \brief ALMCS1[9] :SRI1_SriXbarBusErrorEventSecurityAlarm */
    IfxSmu_Alarm_CS_SRI2_SriXbarBusErrorEventSecurityAlarm                            = 42,  /**< \brief ALMCS1[10] :SRI2_SriXbarBusErrorEventSecurityAlarm */
    IfxSmu_Alarm_CS_SRI4_SriXbarBusErrorEventSecurityAlarm                            = 44,  /**< \brief ALMCS1[12] :SRI4_SriXbarBusErrorEventSecurityAlarm */
    IfxSmu_Alarm_CS_SMU_SmuCsRt0TimeOutAlarm                                          = 50,  /**< \brief ALMCS1[18] :SMU_SmuCsRt0TimeOutAlarm */
    IfxSmu_Alarm_CS_CPU0_CpuLockstepMismatchAlarm                                     = 52,  /**< \brief ALMCS1[20] :CPU0_CpuLockstepMismatchAlarm */
    IfxSmu_Alarm_CS_CPU0_CpuCfiLockstepMismatchAlarm                                  = 52,  /**< \brief ALMCS1[20] :CPU0_CpuCfiLockstepMismatchAlarm */
    IfxSmu_Alarm_CS_CPU0_CpuInstructionFetchEdcErrorAlarm                             = 53,  /**< \brief ALMCS1[21] :CPU0_CpuInstructionFetchEdcErrorAlarm */
    IfxSmu_Alarm_CS_CPU0_CpuDataSideAccessEdcErrorAlarm                               = 54,  /**< \brief ALMCS1[22] :CPU0_CpuDataSideAccessEdcErrorAlarm */
    IfxSmu_Alarm_CS_SRI0_SriXbarAddressPhaseEdcErrorAlarm                             = 56,  /**< \brief ALMCS1[24] :SRI0_SriXbarAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_CS_SRI0_SriXbarWriteDataEdcErrorAlarm                                = 57,  /**< \brief ALMCS1[25] :SRI0_SriXbarWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_CS_SRI1_SriXbarAddressPhaseEdcErrorAlarm                             = 58,  /**< \brief ALMCS1[26] :SRI1_SriXbarAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_CS_SRI1_SriXbarWriteDataEdcErrorAlarm                                = 59,  /**< \brief ALMCS1[27] :SRI1_SriXbarWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_CS_SRI4_SriXbarAddressPhaseEdcErrorAlarm                             = 60,  /**< \brief ALMCS1[28] :SRI4_SriXbarAddressPhaseEdcErrorAlarm */
    IfxSmu_Alarm_CS_SRI4_SriXbarWriteDataEdcErrorAlarm                                = 61,  /**< \brief ALMCS1[29] :SRI4_SriXbarWriteDataEdcErrorAlarm */
    IfxSmu_Alarm_SH_CPUCS_CpuAccessProtectionAlarm                                    = 1,   /**< \brief ALMSH0[1] :CPUCS_CpuAccessProtectionAlarm */
    IfxSmu_Alarm_SH_CPUCS_CpuSotaSelectRedundancyErrorAlarm                           = 2,   /**< \brief ALMSH0[2] :CPUCS_CpuSotaSelectRedundancyErrorAlarm */
    IfxSmu_Alarm_SH_CPUCS_CpuCfiAccessProtectionAlarm                                 = 3,   /**< \brief ALMSH0[3] :CPUCS_CpuCfiAccessProtectionAlarm */
    IfxSmu_Alarm_SH_CPUCS_CpuCfiWaitStateError                                        = 4,   /**< \brief ALMSH0[4] :CPUCS_CpuCfiWaitStateError */
    IfxSmu_Alarm_SH_CPUCS_CpuInstructionFetchEdcErrorAlarm                            = 5,   /**< \brief ALMSH0[5] :CPUCS_CpuInstructionFetchEdcErrorAlarm */
    IfxSmu_Alarm_SH_CPUCS_CpuDataSideAccessEdcErrorAlarm                              = 6,   /**< \brief ALMSH0[6] :CPUCS_CpuDataSideAccessEdcErrorAlarm */
    IfxSmu_Alarm_SH_WTU_WtuCpucsWdtOverflowAccessErrorAlarm                           = 31,  /**< \brief ALMSH0[31] :WTU_WtuCpucsWdtOverflowAccessErrorAlarm */
    IfxSmu_Alarm_SH_CSS_SffAlarm                                                      = 39,  /**< \brief ALMSH1[7] :CSS_SffAlarm */
    IfxSmu_Alarm_SH_CSRMCSCU_CscuSffUncorrectableError                                = 42,  /**< \brief ALMSH1[10] :CSRMCSCU_CscuSffUncorrectableError */
    IfxSmu_Alarm_SH_FPICSBCU_FpiErrorAlarm                                            = 48,  /**< \brief ALMSH1[16] :FPICSBCU_FpiErrorAlarm */
    IfxSmu_Alarm_SH_FPICSBCU_FpiEdcErrorAlarm                                         = 48,  /**< \brief ALMSH1[16] :FPICSBCU_FpiEdcErrorAlarm */
    IfxSmu_Alarm_SH_NVMRPMURCS_PmurEccUncorrectableErrorAddressBufferFull             = 53,  /**< \brief ALMSH1[21] :NVMRPMURCS_PmurEccUncorrectableErrorAddressBufferFull */
    IfxSmu_Alarm_SH_NVMRPMURCS_PmurDynamicConfigurationsSffError                      = 54,  /**< \brief ALMSH1[22] :NVMRPMURCS_PmurDynamicConfigurationsSffError */
    IfxSmu_Alarm_SH_NVMRPMURCS_PmurEccErasureAddressBufferFull                        = 55,  /**< \brief ALMSH1[23] :NVMRPMURCS_PmurEccErasureAddressBufferFull */
    IfxSmu_Alarm_SH_NVMRPMURCS_PmurEccBitflipAddressBufferFull                        = 56,  /**< \brief ALMSH1[24] :NVMRPMURCS_PmurEccBitflipAddressBufferFull */
    IfxSmu_Alarm_SH_NVMRPMURCS_PmurStaticConfigurationsMisrError                      = 57,  /**< \brief ALMSH1[25] :NVMRPMURCS_PmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SH_NVMRPMURCS_PmurSectorProtectionAlarm                              = 58,  /**< \brief ALMSH1[26] :NVMRPMURCS_PmurSectorProtectionAlarm */
    IfxSmu_Alarm_SH_NVMRPMURCS_PmurEccError                                           = 59,  /**< \brief ALMSH1[27] :NVMRPMURCS_PmurEccError */
    IfxSmu_Alarm_SH_NVMRDMURCS_DmurSriAddressPhaseError                               = 60,  /**< \brief ALMSH1[28] :NVMRDMURCS_DmurSriAddressPhaseError */
    IfxSmu_Alarm_SH_NVMRDMURCS_DmurSriWriteDataPhaseError                             = 61,  /**< \brief ALMSH1[29] :NVMRDMURCS_DmurSriWriteDataPhaseError */
    IfxSmu_Alarm_SH_NVMRDMURCS_DmurSectorProtectionAlarm                              = 62,  /**< \brief ALMSH1[30] :NVMRDMURCS_DmurSectorProtectionAlarm */
    IfxSmu_Alarm_SH_NVMRDMURCS_DmurStaticConfigurationsMisrError                      = 63,  /**< \brief ALMSH1[31] :NVMRDMURCS_DmurStaticConfigurationsMisrError */
    IfxSmu_Alarm_SH_VMTDMTU0_DmtuMiscellaneousError                                   = 64,  /**< \brief ALMSH2[0] :VMTDMTU0_DmtuMiscellaneousError */
    IfxSmu_Alarm_SH_VMTDMTU0_DmtuCorrectableError                                     = 65,  /**< \brief ALMSH2[1] :VMTDMTU0_DmtuCorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU0_DmtuUncorrectableError                                   = 66,  /**< \brief ALMSH2[2] :VMTDMTU0_DmtuUncorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU1_DmtuMiscellaneousError                                   = 67,  /**< \brief ALMSH2[3] :VMTDMTU1_DmtuMiscellaneousError */
    IfxSmu_Alarm_SH_VMTDMTU1_DmtuCorrectableError                                     = 68,  /**< \brief ALMSH2[4] :VMTDMTU1_DmtuCorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU1_DmtuUncorrectableError                                   = 69,  /**< \brief ALMSH2[5] :VMTDMTU1_DmtuUncorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU2_DmtuMiscellaneousError                                   = 70,  /**< \brief ALMSH2[6] :VMTDMTU2_DmtuMiscellaneousError */
    IfxSmu_Alarm_SH_VMTDMTU2_DmtuCorrectableError                                     = 71,  /**< \brief ALMSH2[7] :VMTDMTU2_DmtuCorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU2_DmtuUncorrectableError                                   = 72,  /**< \brief ALMSH2[8] :VMTDMTU2_DmtuUncorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU3_DmtuMiscellaneousError                                   = 73,  /**< \brief ALMSH2[9] :VMTDMTU3_DmtuMiscellaneousError */
    IfxSmu_Alarm_SH_VMTDMTU3_DmtuCorrectableError                                     = 74,  /**< \brief ALMSH2[10] :VMTDMTU3_DmtuCorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU3_DmtuUncorrectableError                                   = 75,  /**< \brief ALMSH2[11] :VMTDMTU3_DmtuUncorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU4_DmtuMiscellaneousError                                   = 76,  /**< \brief ALMSH2[12] :VMTDMTU4_DmtuMiscellaneousError */
    IfxSmu_Alarm_SH_VMTDMTU4_DmtuCorrectableError                                     = 77,  /**< \brief ALMSH2[13] :VMTDMTU4_DmtuCorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU4_DmtuUncorrectableError                                   = 78,  /**< \brief ALMSH2[14] :VMTDMTU4_DmtuUncorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU5_DmtuMiscellaneousError                                   = 79,  /**< \brief ALMSH2[15] :VMTDMTU5_DmtuMiscellaneousError */
    IfxSmu_Alarm_SH_VMTDMTU5_DmtuCorrectableError                                     = 80,  /**< \brief ALMSH2[16] :VMTDMTU5_DmtuCorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU5_DmtuUncorrectableError                                   = 81,  /**< \brief ALMSH2[17] :VMTDMTU5_DmtuUncorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU6_DmtuMiscellaneousError                                   = 82,  /**< \brief ALMSH2[18] :VMTDMTU6_DmtuMiscellaneousError */
    IfxSmu_Alarm_SH_VMTDMTU6_DmtuCorrectableError                                     = 83,  /**< \brief ALMSH2[19] :VMTDMTU6_DmtuCorrectableError */
    IfxSmu_Alarm_SH_VMTDMTU6_DmtuUncorrectableError                                   = 84,  /**< \brief ALMSH2[20] :VMTDMTU6_DmtuUncorrectableError */
    IfxSmu_Alarm_STDBY_PMSVMONP0_VddUnderVoltageAlarm                                 = 0,   /**< \brief ALMSTDBY0[0] :PMSVMONP0_VddUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP1_VddextdcUnderVoltageAlarm_ALMSTDBY0_1                = 1,   /**< \brief ALMSTDBY0[1] :PMSVMONP1_VddextdcUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddextUnderVoltageAlarm                              = 2,   /**< \brief ALMSTDBY0[2] :PMSVMONP2_VddextUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddevrsbUnderVoltageAlarm                            = 3,   /**< \brief ALMSTDBY0[3] :PMSVMONP2_VddevrsbUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddmUnderVoltageAlarm                                = 4,   /**< \brief ALMSTDBY0[4] :PMSVMONP2_VddmUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddexthsUnderVoltageAlarm                            = 5,   /**< \brief ALMSTDBY0[5] :PMSVMONP2_VddexthsUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_Vddphphy1UnderVoltageAlarm                           = 7,   /**< \brief ALMSTDBY0[7] :PMSVMONP2_Vddphphy1UnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddhsifUnderVoltageAlarm                             = 8,   /**< \brief ALMSTDBY0[8] :PMSVMONP2_VddhsifUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_Vddp3nvmUnderVoltageAlarm                            = 9,   /**< \brief ALMSTDBY0[9] :PMSVMONP2_Vddp3nvmUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_Vddp3pmsUnderVoltageAlarm                            = 10,  /**< \brief ALMSTDBY0[10] :PMSVMONP2_Vddp3pmsUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddpadUnderVoltageAlarm                              = 12,  /**< \brief ALMSTDBY0[12] :PMSVMONP2_VddpadUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_Vddphy1UnderVoltageAlarm                             = 14,  /**< \brief ALMSTDBY0[14] :PMSVMONP2_Vddphy1UnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddppuUnderVoltageAlarm                              = 15,  /**< \brief ALMSTDBY0[15] :PMSVMONP2_VddppuUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP0_VddOverVoltageAlarm                                  = 32,  /**< \brief ALMSTDBY1[0] :PMSVMONP0_VddOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP1_VddextdcOverVoltageAlarm_ALMSTDBY1_1                 = 33,  /**< \brief ALMSTDBY1[1] :PMSVMONP1_VddextdcOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddextOverVoltageAlarm                               = 34,  /**< \brief ALMSTDBY1[2] :PMSVMONP2_VddextOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddevrsbOverVoltageAlarm                             = 35,  /**< \brief ALMSTDBY1[3] :PMSVMONP2_VddevrsbOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VdddmOverVoltageAlarm                                = 36,  /**< \brief ALMSTDBY1[4] :PMSVMONP2_VdddmOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddexthsOverVoltageAlarm                             = 37,  /**< \brief ALMSTDBY1[5] :PMSVMONP2_VddexthsOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_Vddphphy1OverVoltageAlarm                            = 39,  /**< \brief ALMSTDBY1[7] :PMSVMONP2_Vddphphy1OverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddhsifOverVoltageAlarm                              = 40,  /**< \brief ALMSTDBY1[8] :PMSVMONP2_VddhsifOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_Vddp3nvmOverVoltageAlarm                             = 41,  /**< \brief ALMSTDBY1[9] :PMSVMONP2_Vddp3nvmOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_Vddp3pmsOverVoltageAlarm                             = 42,  /**< \brief ALMSTDBY1[10] :PMSVMONP2_Vddp3pmsOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddpadOverVoltageAlarm                               = 44,  /**< \brief ALMSTDBY1[12] :PMSVMONP2_VddpadOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_Vddphy1OverVoltageAlarm                              = 46,  /**< \brief ALMSTDBY1[14] :PMSVMONP2_Vddphy1OverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP2_VddppuOverVoltageAlarm                               = 47,  /**< \brief ALMSTDBY1[15] :PMSVMONP2_VddppuOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddevrsbUnderVoltageAlarm                            = 64,  /**< \brief ALMSTDBY2[0] :PMSVMONS0_VddevrsbUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddextUnderVoltageAlarm                              = 65,  /**< \brief ALMSTDBY2[1] :PMSVMONS0_VddextUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddmUnderVoltageAlarm                                = 66,  /**< \brief ALMSTDBY2[2] :PMSVMONS0_VddmUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddflexUnderVoltageAlarm                             = 67,  /**< \brief ALMSTDBY2[3] :PMSVMONS0_VddflexUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddexthsUnderVoltageAlarm                            = 68,  /**< \brief ALMSTDBY2[4] :PMSVMONS0_VddexthsUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vdd3pmsUnderVoltageAlarm                             = 69,  /**< \brief ALMSTDBY2[5] :PMSVMONS0_Vdd3pmsUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddphphy1UnderVoltageAlarm                           = 71,  /**< \brief ALMSTDBY2[7] :PMSVMONS0_Vddphphy1UnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddhsifUnderVoltageAlarm                             = 72,  /**< \brief ALMSTDBY2[8] :PMSVMONS0_VddhsifUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddp3nvmUnderVoltageAlarm                            = 73,  /**< \brief ALMSTDBY2[9] :PMSVMONS0_Vddp3nvmUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddUnderVoltageAlarm                                 = 75,  /**< \brief ALMSTDBY2[11] :PMSVMONS0_VddUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddpms0UnderVoltageAlarm                             = 76,  /**< \brief ALMSTDBY2[12] :PMSVMONS0_Vddpms0UnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddpms2UnderVoltageAlarm                             = 77,  /**< \brief ALMSTDBY2[13] :PMSVMONS0_Vddpms2UnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddsbramUnderVoltageAlarm                            = 78,  /**< \brief ALMSTDBY2[14] :PMSVMONS0_VddsbramUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddpadUnderVoltageAlarm                              = 79,  /**< \brief ALMSTDBY2[15] :PMSVMONS0_VddpadUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddphy1UnderVoltageAlarm                             = 81,  /**< \brief ALMSTDBY2[17] :PMSVMONS0_Vddphy1UnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddppuUnderVoltageAlarm                              = 82,  /**< \brief ALMSTDBY2[18] :PMSVMONS0_VddppuUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP1_VddextdcUnderVoltageAlarm_ALMSTDBY2_19               = 83,  /**< \brief ALMSTDBY2[19] :PMSVMONP1_VddextdcUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddevrsbOverVoltageAlarm_ALMSTDBY3_0                 = 96,  /**< \brief ALMSTDBY3[0] :PMSVMONS0_VddevrsbOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddextOverVoltageAlarm                               = 97,  /**< \brief ALMSTDBY3[1] :PMSVMONS0_VddextOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddmOverVoltageAlarm                                 = 98,  /**< \brief ALMSTDBY3[2] :PMSVMONS0_VddmOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddflexOverVoltageAlarm                              = 99,  /**< \brief ALMSTDBY3[3] :PMSVMONS0_VddflexOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddexthsOverVoltageAlarm                             = 100, /**< \brief ALMSTDBY3[4] :PMSVMONS0_VddexthsOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vdd3pmsOverVoltageAlarm                              = 101, /**< \brief ALMSTDBY3[5] :PMSVMONS0_Vdd3pmsOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddphphy1OverVoltageAlarm                            = 103, /**< \brief ALMSTDBY3[7] :PMSVMONS0_Vddphphy1OverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddhsifOverVoltageAlarm                              = 104, /**< \brief ALMSTDBY3[8] :PMSVMONS0_VddhsifOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddp3nvmOverVoltageAlarm                             = 105, /**< \brief ALMSTDBY3[9] :PMSVMONS0_Vddp3nvmOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddOverVoltageAlarm                                  = 107, /**< \brief ALMSTDBY3[11] :PMSVMONS0_VddOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddpms0OverVoltageAlarm                              = 108, /**< \brief ALMSTDBY3[12] :PMSVMONS0_Vddpms0OverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddpms2OverVoltageAlarm                              = 109, /**< \brief ALMSTDBY3[13] :PMSVMONS0_Vddpms2OverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddsbramOverVoltageAlarm                             = 110, /**< \brief ALMSTDBY3[14] :PMSVMONS0_VddsbramOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddpadOverVoltageAlarm                               = 111, /**< \brief ALMSTDBY3[15] :PMSVMONS0_VddpadOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_Vddphy1OverVoltageAlarm                              = 113, /**< \brief ALMSTDBY3[17] :PMSVMONS0_Vddphy1OverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddppuOverVoltageAlarm                               = 114, /**< \brief ALMSTDBY3[18] :PMSVMONS0_VddppuOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONP1_VddextdcOverVoltageAlarm_ALMSTDBY3_19                = 115, /**< \brief ALMSTDBY3[19] :PMSVMONP1_VddextdcOverVoltageAlarm */
    IfxSmu_Alarm_STDBY_SMUSMUCS_SmuCsCriticalAlarm                                    = 128, /**< \brief ALMSTDBY4[0] :SMUSMUCS_SmuCsCriticalAlarm */
    IfxSmu_Alarm_STDBY_SMUSMUCS_SmuCsAliveAlarm                                       = 129, /**< \brief ALMSTDBY4[1] :SMUSMUCS_SmuCsAliveAlarm */
    IfxSmu_Alarm_STDBY_SMUSMUSAFE0_SmuSafe0AliveAlarm                                 = 130, /**< \brief ALMSTDBY4[2] :SMUSMUSAFE0_SmuSafe0AliveAlarm */
    IfxSmu_Alarm_STDBY_SMUSMUSAFE1_SmuSafe1AliveAlarm                                 = 131, /**< \brief ALMSTDBY4[3] :SMUSMUSAFE1_SmuSafe1AliveAlarm */
    IfxSmu_Alarm_STDBY_SMUSMUSAFE0_SmuSafe0CriticalAlarm                              = 132, /**< \brief ALMSTDBY4[4] :SMUSMUSAFE0_SmuSafe0CriticalAlarm */
    IfxSmu_Alarm_STDBY_SMUSMUSAFE1_SmuSafe1CriticalAlarm                              = 133, /**< \brief ALMSTDBY4[5] :SMUSMUSAFE1_SmuSafe1CriticalAlarm */
    IfxSmu_Alarm_STDBY_SCR_XramUncorrectableError                                     = 134, /**< \brief ALMSTDBY4[6] :SCR_XramUncorrectableError */
    IfxSmu_Alarm_STDBY_PMSPORDET_VddlvdevrsbDetUnderVoltageAlarm                      = 135, /**< \brief ALMSTDBY4[7] :PMSPORDET_VddlvdevrsbDetUnderVoltageAlarm */
    IfxSmu_Alarm_STDBY_PMS_PmsSffUncorrectableErrorAlarm                              = 136, /**< \brief ALMSTDBY4[8] :PMS_PmsSffUncorrectableErrorAlarm */
    IfxSmu_Alarm_STDBY_PMSDTS_PmsDtsThermalShutDownAlarm                              = 137, /**< \brief ALMSTDBY4[9] :PMSDTS_PmsDtsThermalShutDownAlarm */
    IfxSmu_Alarm_STDBY_PMSDTS_PmsDtsUnderTemperatureAlarm                             = 138, /**< \brief ALMSTDBY4[10] :PMSDTS_PmsDtsUnderTemperatureAlarm */
    IfxSmu_Alarm_STDBY_PMSDTS_PmsDtsOverTemperatureAlarm                              = 139, /**< \brief ALMSTDBY4[11] :PMSDTS_PmsDtsOverTemperatureAlarm */
    IfxSmu_Alarm_STDBY_CLOCKING_SystemPllClockAliveError                              = 140, /**< \brief ALMSTDBY4[12] :CLOCKING_SystemPllClockAliveError */
    IfxSmu_Alarm_STDBY_PMS_EvrcShortToLowAlarm                                        = 141, /**< \brief ALMSTDBY4[13] :PMS_EvrcShortToLowAlarm */
    IfxSmu_Alarm_STDBY_PMS_EvrcShortToHighAlarm                                       = 142, /**< \brief ALMSTDBY4[14] :PMS_EvrcShortToHighAlarm */
    IfxSmu_Alarm_STDBY_PORTPAD_OkPadsBot                                              = 143, /**< \brief ALMSTDBY4[15] :PORTPAD_OkPadsBot */
    IfxSmu_Alarm_STDBY_PORTPAD_OkPadsRth                                              = 143, /**< \brief ALMSTDBY4[15] :PORTPAD_OkPadsRth */
    IfxSmu_Alarm_STDBY_PORTPAD_OkPadsTop                                              = 143, /**< \brief ALMSTDBY4[15] :PORTPAD_OkPadsTop */
    IfxSmu_Alarm_STDBY_PORTPAD_OkPadsLef                                              = 143, /**< \brief ALMSTDBY4[15] :PORTPAD_OkPadsLef */
    IfxSmu_Alarm_STDBY_CLOCKING_SystemPllKPreDividerKDividerError                     = 144, /**< \brief ALMSTDBY4[16] :CLOCKING_SystemPllKPreDividerKDividerError */
    IfxSmu_Alarm_STDBY_CLOCKING_SystemClockDividerError                               = 144, /**< \brief ALMSTDBY4[16] :CLOCKING_SystemClockDividerError */
    IfxSmu_Alarm_STDBY_SMUSAFE0SMUSAFE1SMUCS_SmuSafe01SmuCsSffUncorrectableErrorAlarm = 145, /**< \brief ALMSTDBY4[17] :SMUSAFE0SMUSAFE1SMUCS_SmuSafe01SmuCsSffUncorrectableErrorAlarm */
    IfxSmu_Alarm_STDBY_SMM_SmmResetAlarm                                              = 146, /**< \brief ALMSTDBY4[18] :SMM_SmmResetAlarm */
    IfxSmu_Alarm_STDBY_PMSVMONS0_VddevrsbOverVoltageAlarm_ALMSTDBY4_19                = 147, /**< \brief ALMSTDBY4[19] :PMSVMONS0_VddevrsbOverVoltageAlarm */
}IfxSmu_Alarm;
/** \} */
#endif /* IFXSMU_CFG_TC46X_H */
