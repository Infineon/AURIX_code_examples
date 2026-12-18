/**
 * \file IfxSrc_regdef.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: IR/V7.1.2.0.0
 * Specification: HWDDSOC_FUNCTIONAL_INSTANCE_SHEET/V7.3.1.1.1
 * MAY BE CHANGED BY USER [yes/no]: No
 *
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
 * \defgroup IfxSfr_Src_Registers Src Registers
 * \ingroup IfxSfr
 * 
 * \defgroup IfxSfr_Src_Registers_Bitfields Bitfields
 * \ingroup IfxSfr_Src_Registers
 * 
 * \defgroup IfxSfr_Src_Registers_union Register unions
 * \ingroup IfxSfr_Src_Registers
 * 
 * \defgroup IfxSfr_Src_Registers_struct Memory map
 * \ingroup IfxSfr_Src_Registers
 */
#ifndef IFXSRC_REGDEF_H
#define IFXSRC_REGDEF_H 1
/******************************************************************************/
#include "Ifx_TypesReg.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/


/** \addtogroup IfxSfr_Src_Registers_Bitfields
 * \{  */
/** \brief  */
typedef struct _Ifx_SRC_SRCR_Bits
{
    __IO Ifx_Strict_32Bit SRPN:8;          /**< \brief [7:0] Service request priority number (rw) */
    __IO Ifx_Strict_32Bit VM:3;            /**< \brief [10:8] Virtual machine (rw) */
    __IO Ifx_Strict_32Bit CS:1;            /**< \brief [11:11] Cyber security (rw) */
    __IO Ifx_Strict_32Bit TOS:4;           /**< \brief [15:12] Type of service (rw) */
    __I  Ifx_Strict_32Bit :7;              /**< \brief [22:16] \internal Reserved */
    __IO Ifx_Strict_32Bit SRE:1;           /**< \brief [23:23] Service request enable (rw) */
    __I  Ifx_Strict_32Bit SRR:1;           /**< \brief [24:24] Service request status (rh) */
    __O  Ifx_Strict_32Bit CLRR:1;          /**< \brief [25:25] Service request clear (w) */
    __O  Ifx_Strict_32Bit SETR:1;          /**< \brief [26:26] Service Request set (w) */
    __I  Ifx_Strict_32Bit IOV:1;           /**< \brief [27:27] Interrupt overflow status (rh) */
    __O  Ifx_Strict_32Bit IOVCLR:1;        /**< \brief [28:28] Interrupt overflow clear (w) */
    __I  Ifx_Strict_32Bit :3;              /**< \brief [31:29] \internal Reserved */
} Ifx_SRC_SRCR_Bits;

/** \}  */
/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_src_Registers_union
 * \{   */
/** \brief    */
typedef union
{
    __IO Ifx_UReg_32Bit U;                 /**< \brief Unsigned access */
    __IO Ifx_SReg_32Bit I;                 /**< \brief Signed access */
    Ifx_SRC_SRCR_Bits B;                   /**< \brief Bitfield access */
} Ifx_SRC_SRCR;

/** \}  */

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_CPU_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief CPU object */
typedef volatile struct _Ifx_SRC_CPU
{
       __IO Ifx_SRC_SRCR                        SB;                     /**< \brief 0, CPU0 software breakpoint service request*/
} Ifx_SRC_CPU;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_CPUCS_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief CPUCS object */
typedef volatile struct _Ifx_SRC_CPUCS
{
       __IO Ifx_SRC_SRCR                        SB;                     /**< \brief 0, CPUCS software breakpoint service request*/
} Ifx_SRC_CPUCS;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_STMCPU_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief STMCPU object */
typedef volatile struct _Ifx_SRC_STMCPU
{
       __IO Ifx_SRC_SRCR                        SR[16];                 /**< \brief 0, CPU0 system timer service requests SR0*/
} Ifx_SRC_STMCPU;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_SBCU_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief SBCU object */
typedef volatile struct _Ifx_SRC_SBCU
{
       __IO Ifx_SRC_SRCR                        NCS;                    /**< \brief 0, SBCU NCS service request*/
       __IO Ifx_SRC_SRCR                        CS;                     /**< \brief 4, SBCU CS service request*/
       __IO Ifx_SRC_SRCR                        QOSC;                   /**< \brief 8, SBCU QOS control service request*/
} Ifx_SRC_SBCU;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_CBCU_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief CBCU object */
typedef volatile struct _Ifx_SRC_CBCU
{
       __IO Ifx_SRC_SRCR                        NCS;                    /**< \brief 0, CBCU NCS service request*/
       __IO Ifx_SRC_SRCR                        CS;                     /**< \brief 4, CBCU CS service request*/
       __IO Ifx_SRC_SRCR                        QOSC;                   /**< \brief 8, CBCU QOS control service request*/
} Ifx_SRC_CBCU;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_TBCU_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief TBCU object */
typedef volatile struct _Ifx_SRC_TBCU
{
       __IO Ifx_SRC_SRCR                        NCS;                    /**< \brief 0, TBCU NCS service request*/
       __IO Ifx_SRC_SRCR                        CS;                     /**< \brief 4, TBCU CS service request*/
} Ifx_SRC_TBCU;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_CSBCU_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief CSBCU object */
typedef volatile struct _Ifx_SRC_CSBCU
{
       __IO Ifx_SRC_SRCR                        NCS;                    /**< \brief 0, CSBCU NCS service request*/
       __IO Ifx_SRC_SRCR                        CS;                     /**< \brief 4, CSBCU CS service request*/
} Ifx_SRC_CSBCU;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_SRI_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief SRI object */
typedef volatile struct _Ifx_SRC_SRI
{
       __IO Ifx_SRC_SRCR                        SR;                     /**< \brief 0, SRI domain 0 service request*/
       __IO Ifx_SRC_SRCR                        SMSR;                   /**< \brief 4, SRI domain 0 special master service request*/
} Ifx_SRC_SRI;


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_ASCLIN_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief ASCLIN object */
typedef volatile struct _Ifx_SRC_ASCLIN
{
       __IO Ifx_SRC_SRCR                        TX;                     /**< \brief 0, ASCLIN0 transmit service request*/
       __IO Ifx_SRC_SRCR                        RX;                     /**< \brief 4, ASCLIN0 receive service request*/
       __IO Ifx_SRC_SRCR                        ERR;                    /**< \brief 8, ASCLIN0 error service request*/
} Ifx_SRC_ASCLIN;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_VMT_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief VMT object */
typedef volatile struct _Ifx_SRC_VMT
{
       __IO Ifx_SRC_SRCR                        SR;                     /**< \brief 0, VMT0 service request*/
} Ifx_SRC_VMT;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_QSPI_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief QSPI object */
typedef volatile struct _Ifx_SRC_QSPI
{
       __IO Ifx_SRC_SRCR                        TX;                     /**< \brief 0, QSPI0 transmit service request*/
       __IO Ifx_SRC_SRCR                        RX;                     /**< \brief 4, QSPI0 receive service request*/
       __IO Ifx_SRC_SRCR                        ERR;                    /**< \brief 8, QSPI0 error service request*/
       __IO Ifx_SRC_SRCR                        PT;                     /**< \brief C, QSPI0 phase transition service request*/
       __IO Ifx_SRC_SRCR                        U;                      /**< \brief 10, QSPI0 user defined service request*/
} Ifx_SRC_QSPI;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_HSCT_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief HSCT object */
typedef volatile struct _Ifx_SRC_HSCT
{
       __IO Ifx_SRC_SRCR                        SR;                     /**< \brief 0, HSCT0 service request*/
} Ifx_SRC_HSCT;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_HSSL_CH_struct
 * \{  */
/******************************************************************************/
/** \name Object L2
 * \{  */
/** \brief CH object */
typedef volatile struct _Ifx_SRC_HSSL_CH
{
       __IO Ifx_SRC_SRCR                        COK;                    /**< \brief 0, HSSL0 channel 0 OK service request*/
       __IO Ifx_SRC_SRCR                        RDI;                    /**< \brief 4, HSSL0 channel 0 read data service request*/
       __IO Ifx_SRC_SRCR                        ERR;                    /**< \brief 8, HSSL0 channel 0 error service request*/
       __IO Ifx_SRC_SRCR                        TRG;                    /**< \brief C, HSSL0 channel 0 trigger interrupt service request*/
} Ifx_SRC_HSSL_CH;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_HSSL_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief HSSL object */
typedef volatile struct _Ifx_SRC_HSSL
{
       __IO Ifx_SRC_HSSL_CH                     CH[4];                  /**< \brief 0, */
       __IO Ifx_SRC_SRCR                        EXI;                    /**< \brief 40, HSS0 exception service request*/
} Ifx_SRC_HSSL;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_I2C_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief I2C object */
typedef volatile struct _Ifx_SRC_I2C
{
       __IO Ifx_SRC_SRCR                        DTR;                    /**< \brief 0, I2C0 data transfer request*/
       __IO Ifx_SRC_SRCR                        ERR;                    /**< \brief 4, I2C0 error service request*/
       __IO Ifx_SRC_SRCR                        P;                      /**< \brief 8, I2C0 Protocol service request*/
       __I  Ifx_UReg_8Bit                       reserved_C[4];          /**< \brief C, \internal Reserved */
} Ifx_SRC_I2C;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_SENT_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief SENT object */
typedef volatile struct _Ifx_SRC_SENT
{
       __IO Ifx_SRC_SRCR                        SR[10];                 /**< \brief 0, SENT0 service request 0*/
} Ifx_SRC_SENT;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_MSC_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief MSC object */
typedef volatile struct _Ifx_SRC_MSC
{
       __IO Ifx_SRC_SRCR                        SR[5];                  /**< \brief 0, MSC0 service request 0*/
} Ifx_SRC_MSC;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_DMA0_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief DMA0 object */
typedef volatile struct _Ifx_SRC_DMA0
{
       __IO Ifx_SRC_SRCR                        ERR[16];                /**< \brief 0, DMA0 RP0 error service request*/
       __IO Ifx_SRC_SRCR                        GERR;                   /**< \brief 40, DMA0 global error service request*/
       __I  Ifx_UReg_8Bit                       reserved_44[12];        /**< \brief 44, \internal Reserved */
       __IO Ifx_SRC_SRCR                        CH[128];                /**< \brief 50, DMA0 channel  0 service request*/
} Ifx_SRC_DMA0;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_DMA1_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief DMA1 object */
typedef volatile struct _Ifx_SRC_DMA1
{
       __IO Ifx_SRC_SRCR                        ERR[8];                 /**< \brief 0, DMA1 RP0 error service request*/
       __I  Ifx_UReg_8Bit                       reserved_20[32];        /**< \brief 20, \internal Reserved */
       __IO Ifx_SRC_SRCR                        GERR;                   /**< \brief 40, DMA1 global error service request*/
       __I  Ifx_UReg_8Bit                       reserved_44[12];        /**< \brief 44, \internal Reserved */
       __IO Ifx_SRC_SRCR                        CH[64];                 /**< \brief 50, DMA1 channel 0 service request*/
} Ifx_SRC_DMA1;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_SDMMC_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief SDMMC object */
typedef volatile struct _Ifx_SRC_SDMMC
{
       __IO Ifx_SRC_SRCR                        ERR;                    /**< \brief 0, SDMMC0 error service request*/
       __IO Ifx_SRC_SRCR                        DMA;                    /**< \brief 4, SDMMC0 DMA ready service request*/
} Ifx_SRC_SDMMC;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_LETH0_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief LETH0 object */
typedef volatile struct _Ifx_SRC_LETH0
{
       __IO Ifx_SRC_SRCR                        DMATX[8];               /**< \brief 0, LETH0 DMA TX0 service request*/
       __IO Ifx_SRC_SRCR                        DMARX[8];               /**< \brief 20, LETH0 DMA RX0 service request*/
       __IO Ifx_SRC_SRCR                        PPS[3];                 /**< \brief 40, LETH0 P0_PPS service request*/
       __I  Ifx_UReg_8Bit                       reserved_4C[4];         /**< \brief 4C, \internal Reserved */
       __IO Ifx_SRC_SRCR                        INTR;                   /**< \brief 50, LETH0 INTR service request*/
       __IO Ifx_SRC_SRCR                        WUP;                    /**< \brief 54, LETH0 10BT1S Wake up service request*/
       __IO Ifx_SRC_SRCR                        MCGR[3];                /**< \brief 58, LETH0 MCGR0 service request*/
} Ifx_SRC_LETH0;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_LETH1_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief LETH1 object */
typedef volatile struct _Ifx_SRC_LETH1
{
       __IO Ifx_SRC_SRCR                        DMATX[4];               /**< \brief 0, LETH1 DMA TX0 service request*/
       __I  Ifx_UReg_8Bit                       reserved_10[16];        /**< \brief 10, \internal Reserved */
       __IO Ifx_SRC_SRCR                        DMARX[4];               /**< \brief 20, LETH1 DMA RX0 service request*/
       __I  Ifx_UReg_8Bit                       reserved_30[16];        /**< \brief 30, \internal Reserved */
       __IO Ifx_SRC_SRCR                        PPS[2];                 /**< \brief 40, LETH1 P0_PPS service request*/
       __I  Ifx_UReg_8Bit                       reserved_48[8];         /**< \brief 48, \internal Reserved */
       __IO Ifx_SRC_SRCR                        INTR;                   /**< \brief 50, LETH1  INTR service request*/
       __IO Ifx_SRC_SRCR                        WUP;                    /**< \brief 54, LETH1 10BT1S Wake up service request*/
       __IO Ifx_SRC_SRCR                        MCGR[2];                /**< \brief 58, LETH1 MCGR0 service request*/
} Ifx_SRC_LETH1;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_CAN_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief CAN object */
typedef volatile struct _Ifx_SRC_CAN
{
       __IO Ifx_SRC_SRCR                        INT[16];                /**< \brief 0, CAN0 service request 0*/
} Ifx_SRC_CAN;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_CANXL_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief CANXL object */
typedef volatile struct _Ifx_SRC_CANXL
{
       __IO Ifx_SRC_SRCR                        FUNC;                   /**< \brief 0, CANXL0 functional service request*/
       __IO Ifx_SRC_SRCR                        ERR;                    /**< \brief 4, CANXL0 error service request*/
       __IO Ifx_SRC_SRCR                        SAFETY;                 /**< \brief 8, CANXL0 safety service request*/
} Ifx_SRC_CANXL;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_TMADC_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief TMADC object */
typedef volatile struct _Ifx_SRC_TMADC
{
       __IO Ifx_SRC_SRCR                        SR[6];                  /**< \brief 0, TMADC0 service request 0*/
} Ifx_SRC_TMADC;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_ADC_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief ADC object */
typedef volatile struct _Ifx_SRC_ADC
{
       __IO Ifx_SRC_SRCR                        SR[12];                 /**< \brief 0, ADC service request 0*/
} Ifx_SRC_ADC;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_FCC_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief FCC object */
typedef volatile struct _Ifx_SRC_FCC
{
       __IO Ifx_SRC_SRCR                        SR[2];                  /**< \brief 0, Fast compare comparator 0 service request 0*/
} Ifx_SRC_FCC;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_DSADC_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief DSADC object */
typedef volatile struct _Ifx_SRC_DSADC
{
       __IO Ifx_SRC_SRCR                        SR[4];                  /**< \brief 0, DSADC0 service request 0*/
} Ifx_SRC_DSADC;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_EXMOD_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief EXMOD object */
typedef volatile struct _Ifx_SRC_EXMOD
{
       __IO Ifx_SRC_SRCR                        SR[4];                  /**< \brief 0, EXMOD0 service request 0*/
} Ifx_SRC_EXMOD;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_CDSP_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief CDSP object */
typedef volatile struct _Ifx_SRC_CDSP
{
       __IO Ifx_SRC_SRCR                        SR[3];                  /**< \brief 0, CDSP0 service request 0*/
} Ifx_SRC_CDSP;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_ERAY_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief ERAY object */
typedef volatile struct _Ifx_SRC_ERAY
{
       __IO Ifx_SRC_SRCR                        INT0;                   /**< \brief 0, E-RAY0 service request 0*/
       __IO Ifx_SRC_SRCR                        INT1;                   /**< \brief 4, E-RAY0 service request 1*/
       __IO Ifx_SRC_SRCR                        TINT0;                  /**< \brief 8, E-RAY0 timer interrupt 0 service request*/
       __IO Ifx_SRC_SRCR                        TINT1;                  /**< \brief C, E-RAY0 timer interrupt 1 service request*/
       __IO Ifx_SRC_SRCR                        NDAT0;                  /**< \brief 10, E-RAY0 new data 0 service request*/
       __IO Ifx_SRC_SRCR                        NDAT1;                  /**< \brief 14, E-RAY0 new data 1 service request*/
       __IO Ifx_SRC_SRCR                        MBSC0;                  /**< \brief 18, E-RAY0 message buffer status changed 0 service request*/
       __IO Ifx_SRC_SRCR                        MBSC1;                  /**< \brief 1C, E-RAY0 message buffer status changed 1 service request*/
       __IO Ifx_SRC_SRCR                        OBUSY;                  /**< \brief 20, E-RAY0 output buffer busy*/
       __IO Ifx_SRC_SRCR                        IBUSY;                  /**< \brief 24, E-RAY0 input buffer busy*/
       __I  Ifx_UReg_8Bit                       reserved_28[8];         /**< \brief 28, \internal Reserved */
} Ifx_SRC_ERAY;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_CSS_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief CSS object */
typedef volatile struct _Ifx_SRC_CSS
{
       __IO Ifx_SRC_SRCR                        SR[26];                 /**< \brief 0, CSS0 service request 0*/
} Ifx_SRC_CSS;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_SMU_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief SMU object */
typedef volatile struct _Ifx_SRC_SMU
{
       __IO Ifx_SRC_SRCR                        IRQ[6];                 /**< \brief 0, SMU_Safety service request 0*/
       __IO Ifx_SRC_SRCR                        CSIRQ;                  /**< \brief 18, SMU_Security service request*/
} Ifx_SRC_SMU;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_PSI5_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief PSI5 object */
typedef volatile struct _Ifx_SRC_PSI5
{
       __IO Ifx_SRC_SRCR                        SR[8];                  /**< \brief 0, PSI5 service request 0*/
} Ifx_SRC_PSI5;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_PSI5S_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief PSI5S object */
typedef volatile struct _Ifx_SRC_PSI5S
{
       __IO Ifx_SRC_SRCR                        SR[8];                  /**< \brief 0, PSI5S0 service request 0*/
} Ifx_SRC_PSI5S;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_PPU_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief PPU object */
typedef volatile struct _Ifx_SRC_PPU
{
       __IO Ifx_SRC_SRCR                        STUDONE;                /**< \brief 0, PPU STU-DMI done service request*/
       __IO Ifx_SRC_SRCR                        STUEVENT;               /**< \brief 4, PPU STU-DMI event service request*/
       __IO Ifx_SRC_SRCR                        STUERR;                 /**< \brief 8, PPU STU-DMI error service request*/
       __IO Ifx_SRC_SRCR                        ICI;                    /**< \brief C, PPU inter-core interrupt (ICI) service request*/
} Ifx_SRC_PPU;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_XSPI_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief XSPI object */
typedef volatile struct _Ifx_SRC_XSPI
{
       __IO Ifx_SRC_SRCR                        FIFO;                   /**< \brief 0, xSPI FIFO  service request*/
       __IO Ifx_SRC_SRCR                        ERROR;                  /**< \brief 4, xSPI interface error service request*/
} Ifx_SRC_XSPI;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_GPSR_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief GPSR object */
typedef volatile struct _Ifx_SRC_GPSR
{
       __IO Ifx_SRC_SRCR                        SR0;                    /**< \brief 0, General purpose group 0 service request 0*/
       __IO Ifx_SRC_SRCR                        SR1;                    /**< \brief 4, General purpose group 0 service request 0*/
       __IO Ifx_SRC_SRCR                        SR2;                    /**< \brief 8, General purpose group 0 service request 0*/
       __IO Ifx_SRC_SRCR                        SR3;                    /**< \brief C, General purpose group 0 service request 0*/
       __IO Ifx_SRC_SRCR                        SR4;                    /**< \brief 10, General purpose group 0 service request 0*/
       __IO Ifx_SRC_SRCR                        SR5;                    /**< \brief 14, General purpose group 0 service request 0*/
       __IO Ifx_SRC_SRCR                        SR6;                    /**< \brief 18, General purpose group 0 service request 0*/
       __IO Ifx_SRC_SRCR                        SR7;                    /**< \brief 1C, General purpose group 0 service request 0*/
} Ifx_SRC_GPSR;



/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_GPT12_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief GPT12 object */
typedef volatile struct _Ifx_SRC_GPT12
{
       __IO Ifx_SRC_SRCR                        CIRQ;                   /**< \brief 0, GPT12{w} CAPREL service request*/
       __IO Ifx_SRC_SRCR                        T2;                     /**< \brief 4, GPT12{w} timer 2 service request*/
       __IO Ifx_SRC_SRCR                        T3;                     /**< \brief 8, GPT12{w} timer 3 service request*/
       __IO Ifx_SRC_SRCR                        T4;                     /**< \brief C, GPT12{w} timer 4 service request*/
       __IO Ifx_SRC_SRCR                        T5;                     /**< \brief 10, GPT12{w} timer 5 service request*/
       __IO Ifx_SRC_SRCR                        T6;                     /**< \brief 14, GPT12{w} timer 6 service request*/
} Ifx_SRC_GPT12;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_GTM_PSM_struct
 * \{  */
/******************************************************************************/
/** \name Object L2
 * \{  */
/** \brief PSM object */
typedef volatile struct _Ifx_SRC_GTM_PSM
{
       __IO Ifx_SRC_SRCR                        SR[8];                  /**< \brief 0, PSM0 service request 0*/
} Ifx_SRC_GTM_PSM;




/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_GTM_ATOM_struct
 * \{  */
/******************************************************************************/
/** \name Object L2
 * \{  */
/** \brief ATOM object */
typedef volatile struct _Ifx_SRC_GTM_ATOM
{
       __IO Ifx_SRC_SRCR                        SR[4];                  /**< \brief 0, ATOM0 service request 0*/
} Ifx_SRC_GTM_ATOM;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_GTM_MCSS_struct
 * \{  */
/******************************************************************************/
/** \name Object L2
 * \{  */
/** \brief MCSS object */
typedef volatile struct _Ifx_SRC_GTM_MCSS
{
       __IO Ifx_SRC_SRCR                        SR[4];                  /**< \brief 0, MCS0 shared service request 0*/
} Ifx_SRC_GTM_MCSS;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_GTM_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief GTM object */
typedef volatile struct _Ifx_SRC_GTM
{
       __IO Ifx_SRC_SRCR                        AEIIRQ;                 /**< \brief 0, AEI service request*/
       __IO Ifx_SRC_SRCR                        ARUIRQ[3];              /**< \brief 4, ARU service request 0*/
       __IO Ifx_SRC_SRCR                        BRCIRQ;                 /**< \brief 10, BRC service request*/
       __IO Ifx_SRC_SRCR                        CMBIRQ;                 /**< \brief 14, CMP service request*/
       __IO Ifx_SRC_SRCR                        SPEIRQ[4];              /**< \brief 18, SPE0 service request*/
       __I  Ifx_UReg_8Bit                       reserved_28[24];        /**< \brief 28, \internal Reserved */
       __IO Ifx_SRC_GTM_PSM                     PSM[3];                 /**< \brief 40, */
       __I  Ifx_UReg_8Bit                       reserved_A0[32];        /**< \brief A0, \internal Reserved */
       __IO Ifx_SRC_SRCR                        DPLL[27];               /**< \brief C0, DPLL service request 0*/
       __I  Ifx_UReg_8Bit                       reserved_12C[4];        /**< \brief 12C, \internal Reserved */
       __IO Ifx_SRC_SRCR                        ERR;                    /**< \brief 130, Error service request*/
       __I  Ifx_UReg_8Bit                       reserved_134[12];       /**< \brief 134, \internal Reserved */
       __IO Ifx_SRC_GTM_PSM                     TIM[7];                 /**< \brief 140, */
       __I  Ifx_UReg_8Bit                       reserved_220[64];       /**< \brief 220, \internal Reserved */
       __IO Ifx_SRC_GTM_PSM                     MCS[7];                 /**< \brief 260, */
       __I  Ifx_UReg_8Bit                       reserved_340[96];       /**< \brief 340, \internal Reserved */
       __IO Ifx_SRC_GTM_PSM                     TOM[5];                 /**< \brief 3A0, */
       __I  Ifx_UReg_8Bit                       reserved_440[64];       /**< \brief 440, \internal Reserved */
       __IO Ifx_SRC_GTM_ATOM                    ATOM[10];               /**< \brief 480, */
       __I  Ifx_UReg_8Bit                       reserved_520[96];       /**< \brief 520, \internal Reserved */
       __IO Ifx_SRC_GTM_MCSS                    MCSS[7];                /**< \brief 580, */
} Ifx_SRC_GTM;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_EGTM_TIM_struct
 * \{  */
/******************************************************************************/
/** \name Object L2
 * \{  */
/** \brief TIM object */
typedef volatile struct _Ifx_SRC_EGTM_TIM
{
       __IO Ifx_SRC_SRCR                        SR[8];                  /**< \brief 0, TIM0 service request 0*/
} Ifx_SRC_EGTM_TIM;


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_EGTM_ATOM_struct
 * \{  */
/******************************************************************************/
/** \name Object L2
 * \{  */
/** \brief ATOM object */
typedef volatile struct _Ifx_SRC_EGTM_ATOM
{
       __IO Ifx_SRC_SRCR                        SR[4];                  /**< \brief 0, ATOM0 service request 0*/
} Ifx_SRC_EGTM_ATOM;

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_EGTM_struct
 * \{  */
/******************************************************************************/
/** \name Object L1
 * \{  */
/** \brief EGTM object */
typedef volatile struct _Ifx_SRC_EGTM
{
       __IO Ifx_SRC_SRCR                        AEIIRQ;                 /**< \brief 0, AEI service request*/
       __I  Ifx_UReg_8Bit                       reserved_4[8];          /**< \brief 4, \internal Reserved */
       __IO Ifx_SRC_SRCR                        CMBIRQ;                 /**< \brief C, CMP service request*/
       __IO Ifx_SRC_SRCR                        SPEIRQ[3];              /**< \brief 10, SPE0 service request*/
       __I  Ifx_UReg_8Bit                       reserved_1C[36];        /**< \brief 1C, \internal Reserved */
       __IO Ifx_SRC_SRCR                        ERR;                    /**< \brief 40, Error service request*/
       __I  Ifx_UReg_8Bit                       reserved_44[12];        /**< \brief 44, \internal Reserved */
       __IO Ifx_SRC_EGTM_TIM                    TIM[3];                 /**< \brief 50, */
       __I  Ifx_UReg_8Bit                       reserved_B0[96];        /**< \brief B0, \internal Reserved */
       __IO Ifx_SRC_EGTM_TIM                    TOM[3];                 /**< \brief 110, */
       __I  Ifx_UReg_8Bit                       reserved_170[32];       /**< \brief 170, \internal Reserved */
       __IO Ifx_SRC_EGTM_ATOM                   ATOM[3];                /**< \brief 190, */
} Ifx_SRC_EGTM;

/******************************************************************************/
/** \addtogroup IfxSfr_Src_Registers_struct
 * \{  */
/******************************************************************************/
/** \name Object L0
 * \{  */

/** \brief SRC object */
typedef volatile struct _Ifx_SRC
{
       __IO Ifx_SRC_CPU                         CPU[5];                 /**< \brief 0, CPU0 software breakpoint service request*/
       __I  Ifx_UReg_8Bit                       reserved_14[4];         /**< \brief 14, \internal Reserved */
       __IO Ifx_SRC_CPUCS                       CPUCS;                  /**< \brief 18, CPUCS software breakpoint service request*/
       __I  Ifx_UReg_8Bit                       reserved_1C[4];         /**< \brief 1C, \internal Reserved */
       __IO Ifx_SRC_STMCPU                      STMCPU[5];              /**< \brief 20, */
       __I  Ifx_UReg_8Bit                       reserved_160[72];       /**< \brief 160, \internal Reserved */
       __IO Ifx_SRC_SRCR                        STMCPUCSSR2;            /**< \brief 1A8, STM1 CPUCS service request 0*/
       __IO Ifx_SRC_SRCR                        STMCPUCSSR3;            /**< \brief 1AC, STM1 CPUCS service request 1*/
       __I  Ifx_UReg_8Bit                       reserved_1B0[48];       /**< \brief 1B0, \internal Reserved */
       __IO Ifx_SRC_SBCU                        SBCU;                   /**< \brief 1E0, SBCU QOS control service request*/
       __IO Ifx_SRC_CBCU                        CBCU;                   /**< \brief 1EC, CBCU QOS control service request*/
       __I  Ifx_UReg_8Bit                       reserved_1F8[24];       /**< \brief 1F8, \internal Reserved */
       __IO Ifx_SRC_TBCU                        TBCU;                   /**< \brief 210, TBCU CS service request*/
       __I  Ifx_UReg_8Bit                       reserved_218[4];        /**< \brief 218, \internal Reserved */
       __IO Ifx_SRC_CSBCU                       CSBCU;                  /**< \brief 21C, CSBCU CS service request*/
       __I  Ifx_UReg_8Bit                       reserved_224[12];       /**< \brief 224, \internal Reserved */
       __IO Ifx_SRC_SRCR                        QOSARP[8];              /**< \brief 230, QOS ARP 0 service request*/
       __IO Ifx_SRC_SRCR                        TRIF;                   /**< \brief 250, TRIF status service request*/
       __I  Ifx_UReg_8Bit                       reserved_254[12];       /**< \brief 254, \internal Reserved */
       __IO Ifx_SRC_SRI                         SRI[3];                 /**< \brief 260, SRI domain 0 special master service request*/
       __I  Ifx_UReg_8Bit                       reserved_278[8];        /**< \brief 278, \internal Reserved */
       __IO Ifx_SRC_SRI                         SRI4;                   /**< \brief 280, SRI Domain 4 special master service request*/
       __I  Ifx_UReg_8Bit                       reserved_288[24];       /**< \brief 288, \internal Reserved */
       __IO Ifx_SRC_SRCR                        CERBERUS[2];            /**< \brief 2A0, Cerberus service request 0*/
       __I  Ifx_UReg_8Bit                       reserved_2A8[8];        /**< \brief 2A8, \internal Reserved */
       __IO Ifx_SRC_ASCLIN                      ASCLIN[8];              /**< \brief 2B0, ASCLIN0 error service request*/
       __I  Ifx_UReg_8Bit                       reserved_310[256];      /**< \brief 310, \internal Reserved */
       __IO Ifx_SRC_VMT                         VMT[6];                 /**< \brief 410, VMT0 service request*/
       __I  Ifx_UReg_8Bit                       reserved_428[56];       /**< \brief 428, \internal Reserved */
       __IO Ifx_SRC_QSPI                        QSPI[8];                /**< \brief 460, QSPI0 user defined service request*/
       __I  Ifx_UReg_8Bit                       reserved_500[64];       /**< \brief 500, \internal Reserved */
       __IO Ifx_SRC_HSCT                        HSCT[2];                /**< \brief 540, HSCT0 service request*/
       __I  Ifx_UReg_8Bit                       reserved_548[8];        /**< \brief 548, \internal Reserved */
       __IO Ifx_SRC_HSSL                        HSSL[2];                /**< \brief 550, HSS0 exception service request*/
       __I  Ifx_UReg_8Bit                       reserved_5D8[8];        /**< \brief 5D8, \internal Reserved */
       __IO Ifx_SRC_I2C                         I2C[2];                 /**< \brief 5E0, */
       __I  Ifx_UReg_8Bit                       reserved_600[16];       /**< \brief 600, \internal Reserved */
       __IO Ifx_SRC_SENT                        SENT[2];                /**< \brief 610, */
       __IO Ifx_SRC_MSC                         MSC[3];                 /**< \brief 660, */
       __I  Ifx_UReg_8Bit                       reserved_69C[52];       /**< \brief 69C, \internal Reserved */
       __IO Ifx_SRC_SRCR                        FCE;                    /**< \brief 6D0, FCE error service request*/
       __I  Ifx_UReg_8Bit                       reserved_6D4[12];       /**< \brief 6D4, \internal Reserved */
       __IO Ifx_SRC_DMA0                        DMA0;                   /**< \brief 6E0, */
       __IO Ifx_SRC_DMA1                        DMA1;                   /**< \brief 930, */
       __I  Ifx_UReg_8Bit                       reserved_A80[64];       /**< \brief A80, \internal Reserved */
       __IO Ifx_SRC_SDMMC                       SDMMC[1];               /**< \brief AC0, SDMMC0 DMA ready service request*/
       __I  Ifx_UReg_8Bit                       reserved_AC8[104];      /**< \brief AC8, \internal Reserved */
       __IO Ifx_SRC_LETH0                       LETH0;                  /**< \brief B30, */
       __I  Ifx_UReg_8Bit                       reserved_B94[4];        /**< \brief B94, \internal Reserved */
       __IO Ifx_SRC_LETH1                       LETH1;                  /**< \brief B98, */
       __I  Ifx_UReg_8Bit                       reserved_BF8[24];       /**< \brief BF8, \internal Reserved */
       __IO Ifx_SRC_CAN                         CAN[4];                 /**< \brief C10, */
       __I  Ifx_UReg_8Bit                       reserved_D10[128];      /**< \brief D10, \internal Reserved */
       __IO Ifx_SRC_CANXL                       CANXL[2];               /**< \brief D90, CANXL0 safety service request*/
       __I  Ifx_UReg_8Bit                       reserved_DA8[40];       /**< \brief DA8, \internal Reserved */
       __IO Ifx_SRC_TMADC                       TMADC[7];               /**< \brief DD0, */
       __I  Ifx_UReg_8Bit                       reserved_E78[24];       /**< \brief E78, \internal Reserved */
       __IO Ifx_SRC_ADC                         ADC;                    /**< \brief E90, */
       __I  Ifx_UReg_8Bit                       reserved_EC0[16];       /**< \brief EC0, \internal Reserved */
       __IO Ifx_SRC_FCC                         FCC[10];                /**< \brief ED0, */
       __I  Ifx_UReg_8Bit                       reserved_F20[16];       /**< \brief F20, \internal Reserved */
       __IO Ifx_SRC_DSADC                       DSADC[10];              /**< \brief F30, */
       __I  Ifx_UReg_8Bit                       reserved_FD0[64];       /**< \brief FD0, \internal Reserved */
       __IO Ifx_SRC_EXMOD                       EXMOD[8];               /**< \brief 1010, */
       __IO Ifx_SRC_CDSP                        CDSP[12];               /**< \brief 1090, */
       __I  Ifx_UReg_8Bit                       reserved_1120[80];      /**< \brief 1120, \internal Reserved */
       __IO Ifx_SRC_ERAY                        ERAY[1];                /**< \brief 1170, */
       __I  Ifx_UReg_8Bit                       reserved_11A0[48];      /**< \brief 11A0, \internal Reserved */
       __IO Ifx_SRC_SRCR                        NVMHOST;                /**< \brief 11D0, NVM HOST service request*/
       __IO Ifx_SRC_SRCR                        NVMCSRM;                /**< \brief 11D4, NVM CSRM service request*/
       __I  Ifx_UReg_8Bit                       reserved_11D8[8];       /**< \brief 11D8, \internal Reserved */
       __IO Ifx_SRC_CSS                         CSS[1];                 /**< \brief 11E0, */
       __I  Ifx_UReg_8Bit                       reserved_1248[8];       /**< \brief 1248, \internal Reserved */
       __IO Ifx_SRC_SRCR                        RNG;                    /**< \brief 1250, RNG service request*/
       __I  Ifx_UReg_8Bit                       reserved_1254[4];       /**< \brief 1254, \internal Reserved */
       __IO Ifx_SRC_SRCR                        PKC;                    /**< \brief 1258, PKC service request*/
       __I  Ifx_UReg_8Bit                       reserved_125C[4];       /**< \brief 125C, \internal Reserved */
       __IO Ifx_SRC_SRCR                        SCUERU[8];              /**< \brief 1260, SCU ERU service request 0*/
       __I  Ifx_UReg_8Bit                       reserved_1280[16];      /**< \brief 1280, \internal Reserved */
       __IO Ifx_SRC_SRCR                        PMSSR[8];               /**< \brief 1290, Power management system service request 0*/
       __IO Ifx_SRC_SRCR                        SMM[2];                 /**< \brief 12B0, SMM system service request 0*/
       __I  Ifx_UReg_8Bit                       reserved_12B8[8];       /**< \brief 12B8, \internal Reserved */
       __IO Ifx_SRC_SMU                         SMU;                    /**< \brief 12C0, SMU_Security service request*/
       __I  Ifx_UReg_8Bit                       reserved_12DC[4];       /**< \brief 12DC, \internal Reserved */
       __IO Ifx_SRC_PSI5                        PSI5;                   /**< \brief 12E0, */
       __IO Ifx_SRC_PSI5S                       PSI5S[2];               /**< \brief 1300, */
       __IO Ifx_SRC_PPU                         PPU;                    /**< \brief 1340, PPU inter-core interrupt (ICI) service request*/
       __I  Ifx_UReg_8Bit                       reserved_1350[192];     /**< \brief 1350, \internal Reserved */
       __IO Ifx_SRC_XSPI                        XSPI;                   /**< \brief 1410, xSPI interface error service request*/
       __I  Ifx_UReg_8Bit                       reserved_1418[8];       /**< \brief 1418, \internal Reserved */
       __IO Ifx_SRC_GPSR                        GPSR[5];                /**< \brief 1420, */
       __I  Ifx_UReg_8Bit                       reserved_14C0[32];      /**< \brief 14C0, \internal Reserved */
       __IO Ifx_SRC_GPSR                        GPSR6;                  /**< \brief 14E0, */
       __IO Ifx_SRC_GPSR                        GPSR7;                  /**< \brief 1500, */
       __IO Ifx_SRC_SRCR                        DRE[16];                /**< \brief 1520, DRE service request  0*/
       __I  Ifx_UReg_8Bit                       reserved_1560[160];     /**< \brief 1560, \internal Reserved */
       __IO Ifx_SRC_GPT12                       GPT12[4];               /**< \brief 1600, GPT12{w} timer 6 service request*/
       __I  Ifx_UReg_8Bit                       reserved_1660[384];     /**< \brief 1660, \internal Reserved */
       __IO Ifx_SRC_GTM                         GTM;                    /**< \brief 17E0, */
       __I  Ifx_UReg_8Bit                       reserved_1DD0[64];      /**< \brief 1DD0, \internal Reserved */
       __IO Ifx_SRC_EGTM                        EGTM;                   /**< \brief 1E10, */
       __I  Ifx_UReg_8Bit                       reserved_1FD0[8240];    /**< \brief 1FD0, \internal Reserved */
} Ifx_SRC;

/** \}  */
/******************************************************************************/
/** \}  */


/******************************************************************************/

/******************************************************************************/

#endif /* IFXSRC_REGDEF_H */
