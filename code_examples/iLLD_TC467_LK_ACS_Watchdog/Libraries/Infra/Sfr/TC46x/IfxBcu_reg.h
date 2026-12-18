/**
 * \file IfxBcu_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_FPI/V6.1.1.0.2
 * Specification: latest @ 2026-07-03 instance sheet @ MC_A3G_HWDDSOC_FUNCTIONAL_INSTANCE_SHEET/V6.2.1.1.0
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
 * \defgroup IfxSfr_Bcu_Registers_Cfg Bcu address
 * \ingroup IfxSfr_Bcu_Registers
 * 
 * \defgroup IfxSfr_Bcu_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Bcu_Registers_Cfg
 *
 * \defgroup IfxSfr_Bcu_Registers_Cfg_Sbcu 2-SBCU
 * \ingroup IfxSfr_Bcu_Registers_Cfg
 *
 * \defgroup IfxSfr_Bcu_Registers_Cfg_Cbcu 2-CBCU
 * \ingroup IfxSfr_Bcu_Registers_Cfg
 *
 * \defgroup IfxSfr_Bcu_Registers_Cfg_Tbcu 2-TBCU
 * \ingroup IfxSfr_Bcu_Registers_Cfg
 *
 * \defgroup IfxSfr_Bcu_Registers_Cfg_Csbcu 2-CSBCU
 * \ingroup IfxSfr_Bcu_Registers_Cfg
 *
 *
 */
#ifndef IFXBCU_REG_H
#define IFXBCU_REG_H 1
/******************************************************************************/
#include "IfxBcu_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Bcu_Registers_Cfg_BaseAddress
 * \{  */

/** \brief BCU object */
#define MODULE_SBCU /*lint --e(923, 9078)*/ ((*(Ifx_BCU*)0xF1FFFC00u))
#define MODULE_CBCU /*lint --e(923, 9078)*/ ((*(Ifx_BCU*)0xF5FFFC00u))
#define MODULE_TBCU /*lint --e(923, 9078)*/ ((*(Ifx_BCU*)0xFAFFFC00u))
#define MODULE_CSBCU /*lint --e(923, 9078)*/ ((*(Ifx_BCU*)0xF6FFFC00u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Bcu_Registers_Cfg_Sbcu
 * \{  */
/** \brief 4, OCDS control and status register */
#define SBCU_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_OCS*)0xF1FFFC04u)

/** \brief 8, Module identification register */
#define SBCU_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ID*)0xF1FFFC08u)

/** \brief C, PROT register endinit */
#define SBCU_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PROT*)0xF1FFFC0Cu)

/** \brief 10, PROT register safe endinit */
#define SBCU_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PROT*)0xF1FFFC10u)

/** \brief 14, Write access enable register A */
#define SBCU_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_WRA*)0xF1FFFC14u)

/** \brief 18, Write access enable register B */
#define SBCU_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_WRB_FPI*)0xF1FFFC18u)

/** \brief 1C, Read access enable register A */
#define SBCU_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_RDA*)0xF1FFFC1Cu)

/** \brief 20, Read access enable register B */
#define SBCU_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_RDB_FPI*)0xF1FFFC20u)

/** \brief 24, VM access enable register */
#define SBCU_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_VM*)0xF1FFFC24u)

/** \brief 28, PRS access enable register */
#define SBCU_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_PRS*)0xF1FFFC28u)

/** \brief 30, Round-robin group control */
#define SBCU_RRCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_RRCTRL*)0xF1FFFC30u)

/** \brief 34, Master agent priority register high */
#define SBCU_PRIOH /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PRIOH*)0xF1FFFC34u)

/** \brief 38, Master agent priority register low */
#define SBCU_PRIOL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PRIOL*)0xF1FFFC38u)

/** \brief 3C, BCU control register */
#define SBCU_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_CON*)0xF1FFFC3Cu)

/** \brief 40, BCU error control capture register */
#define SBCU_ECON /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ECON*)0xF1FFFC40u)

/** \brief 44, BCU error address capture register */
#define SBCU_EADD /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_EADD*)0xF1FFFC44u)

/** \brief 48, BCU error data capture register */
#define SBCU_EDAT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_EDAT*)0xF1FFFC48u)

/** \brief 4C, CSAV status register */
#define SBCU_CSAVSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_CSAVSTAT*)0xF1FFFC4Cu)

/** \brief 50, BCU EDC alarm status register 0.  */
#define SBCU_ALSTAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF1FFFC50u)

/** \brief 54, BCU EDC alarm status register 1.  */
#define SBCU_ALSTAT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF1FFFC54u)

/** \brief 58, BCU EDC alarm status register 2.  */
#define SBCU_ALSTAT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF1FFFC58u)

/** \brief 5C, BCU EDC alarm status register 3.  */
#define SBCU_ALSTAT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF1FFFC5Cu)

/** \brief 60, BCU EDC alarm status register 4.  */
#define SBCU_ALSTAT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF1FFFC60u)

/** \brief 70, BCU EDC alarm clear register 0 */
#define SBCU_ALCLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF1FFFC70u)

/** \brief 74, BCU EDC alarm clear register 1 */
#define SBCU_ALCLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF1FFFC74u)

/** \brief 78, BCU EDC alarm clear register 2 */
#define SBCU_ALCLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF1FFFC78u)

/** \brief 7C, BCU EDC alarm clear register 3 */
#define SBCU_ALCLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF1FFFC7Cu)

/** \brief 80, BCU EDC alarm clear register 4 */
#define SBCU_ALCLR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF1FFFC80u)

/** \brief 90, BCU EDC alarm control register */
#define SBCU_ALCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCTRL*)0xF1FFFC90u)

/** \brief 94, FPI error generation control register */
#define SBCU_FEGEN /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_FEGEN*)0xF1FFFC94u)

/** \brief 98, BCU performance event select */
#define SBCU_PSELECT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PSELECT*)0xF1FFFC98u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Bcu_Registers_Cfg_Cbcu
 * \{  */
/** \brief 4, OCDS control and status register */
#define CBCU_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_OCS*)0xF5FFFC04u)

/** \brief 8, Module identification register */
#define CBCU_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ID*)0xF5FFFC08u)

/** \brief C, PROT register endinit */
#define CBCU_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PROT*)0xF5FFFC0Cu)

/** \brief 10, PROT register safe endinit */
#define CBCU_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PROT*)0xF5FFFC10u)

/** \brief 14, Write access enable register A */
#define CBCU_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_WRA*)0xF5FFFC14u)

/** \brief 18, Write access enable register B */
#define CBCU_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_WRB_FPI*)0xF5FFFC18u)

/** \brief 1C, Read access enable register A */
#define CBCU_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_RDA*)0xF5FFFC1Cu)

/** \brief 20, Read access enable register B */
#define CBCU_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_RDB_FPI*)0xF5FFFC20u)

/** \brief 24, VM access enable register */
#define CBCU_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_VM*)0xF5FFFC24u)

/** \brief 28, PRS access enable register */
#define CBCU_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_PRS*)0xF5FFFC28u)

/** \brief 30, Round-robin group control */
#define CBCU_RRCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_RRCTRL*)0xF5FFFC30u)

/** \brief 34, Master agent priority register high */
#define CBCU_PRIOH /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PRIOH*)0xF5FFFC34u)

/** \brief 38, Master agent priority register low */
#define CBCU_PRIOL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PRIOL*)0xF5FFFC38u)

/** \brief 3C, BCU control register */
#define CBCU_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_CON*)0xF5FFFC3Cu)

/** \brief 40, BCU error control capture register */
#define CBCU_ECON /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ECON*)0xF5FFFC40u)

/** \brief 44, BCU error address capture register */
#define CBCU_EADD /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_EADD*)0xF5FFFC44u)

/** \brief 48, BCU error data capture register */
#define CBCU_EDAT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_EDAT*)0xF5FFFC48u)

/** \brief 4C, CSAV status register */
#define CBCU_CSAVSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_CSAVSTAT*)0xF5FFFC4Cu)

/** \brief 50, BCU EDC alarm status register 0.  */
#define CBCU_ALSTAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF5FFFC50u)

/** \brief 54, BCU EDC alarm status register 1.  */
#define CBCU_ALSTAT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF5FFFC54u)

/** \brief 58, BCU EDC alarm status register 2.  */
#define CBCU_ALSTAT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF5FFFC58u)

/** \brief 5C, BCU EDC alarm status register 3.  */
#define CBCU_ALSTAT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF5FFFC5Cu)

/** \brief 60, BCU EDC alarm status register 4.  */
#define CBCU_ALSTAT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF5FFFC60u)

/** \brief 70, BCU EDC alarm clear register 0 */
#define CBCU_ALCLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF5FFFC70u)

/** \brief 74, BCU EDC alarm clear register 1 */
#define CBCU_ALCLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF5FFFC74u)

/** \brief 78, BCU EDC alarm clear register 2 */
#define CBCU_ALCLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF5FFFC78u)

/** \brief 7C, BCU EDC alarm clear register 3 */
#define CBCU_ALCLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF5FFFC7Cu)

/** \brief 80, BCU EDC alarm clear register 4 */
#define CBCU_ALCLR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF5FFFC80u)

/** \brief 90, BCU EDC alarm control register */
#define CBCU_ALCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCTRL*)0xF5FFFC90u)

/** \brief 94, FPI error generation control register */
#define CBCU_FEGEN /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_FEGEN*)0xF5FFFC94u)

/** \brief 98, BCU performance event select */
#define CBCU_PSELECT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PSELECT*)0xF5FFFC98u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Bcu_Registers_Cfg_Tbcu
 * \{  */
/** \brief 4, OCDS control and status register */
#define TBCU_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_OCS*)0xFAFFFC04u)

/** \brief 8, Module identification register */
#define TBCU_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ID*)0xFAFFFC08u)

/** \brief C, PROT register endinit */
#define TBCU_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PROT*)0xFAFFFC0Cu)

/** \brief 10, PROT register safe endinit */
#define TBCU_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PROT*)0xFAFFFC10u)

/** \brief 14, Write access enable register A */
#define TBCU_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_WRA*)0xFAFFFC14u)

/** \brief 18, Write access enable register B */
#define TBCU_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_WRB_FPI*)0xFAFFFC18u)

/** \brief 1C, Read access enable register A */
#define TBCU_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_RDA*)0xFAFFFC1Cu)

/** \brief 20, Read access enable register B */
#define TBCU_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_RDB_FPI*)0xFAFFFC20u)

/** \brief 24, VM access enable register */
#define TBCU_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_VM*)0xFAFFFC24u)

/** \brief 28, PRS access enable register */
#define TBCU_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_PRS*)0xFAFFFC28u)

/** \brief 30, Round-robin group control */
#define TBCU_RRCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_RRCTRL*)0xFAFFFC30u)

/** \brief 34, Master agent priority register high */
#define TBCU_PRIOH /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PRIOH*)0xFAFFFC34u)

/** \brief 38, Master agent priority register low */
#define TBCU_PRIOL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PRIOL*)0xFAFFFC38u)

/** \brief 3C, BCU control register */
#define TBCU_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_CON*)0xFAFFFC3Cu)

/** \brief 40, BCU error control capture register */
#define TBCU_ECON /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ECON*)0xFAFFFC40u)

/** \brief 44, BCU error address capture register */
#define TBCU_EADD /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_EADD*)0xFAFFFC44u)

/** \brief 48, BCU error data capture register */
#define TBCU_EDAT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_EDAT*)0xFAFFFC48u)

/** \brief 4C, CSAV status register */
#define TBCU_CSAVSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_CSAVSTAT*)0xFAFFFC4Cu)

/** \brief 50, BCU EDC alarm status register 0.  */
#define TBCU_ALSTAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xFAFFFC50u)

/** \brief 54, BCU EDC alarm status register 1.  */
#define TBCU_ALSTAT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xFAFFFC54u)

/** \brief 58, BCU EDC alarm status register 2.  */
#define TBCU_ALSTAT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xFAFFFC58u)

/** \brief 5C, BCU EDC alarm status register 3.  */
#define TBCU_ALSTAT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xFAFFFC5Cu)

/** \brief 60, BCU EDC alarm status register 4.  */
#define TBCU_ALSTAT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xFAFFFC60u)

/** \brief 70, BCU EDC alarm clear register 0 */
#define TBCU_ALCLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xFAFFFC70u)

/** \brief 74, BCU EDC alarm clear register 1 */
#define TBCU_ALCLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xFAFFFC74u)

/** \brief 78, BCU EDC alarm clear register 2 */
#define TBCU_ALCLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xFAFFFC78u)

/** \brief 7C, BCU EDC alarm clear register 3 */
#define TBCU_ALCLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xFAFFFC7Cu)

/** \brief 80, BCU EDC alarm clear register 4 */
#define TBCU_ALCLR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xFAFFFC80u)

/** \brief 90, BCU EDC alarm control register */
#define TBCU_ALCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCTRL*)0xFAFFFC90u)

/** \brief 94, FPI error generation control register */
#define TBCU_FEGEN /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_FEGEN*)0xFAFFFC94u)

/** \brief 98, BCU performance event select */
#define TBCU_PSELECT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PSELECT*)0xFAFFFC98u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Bcu_Registers_Cfg_Csbcu
 * \{  */
/** \brief 4, OCDS control and status register */
#define CSBCU_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_OCS*)0xF6FFFC04u)

/** \brief 8, Module identification register */
#define CSBCU_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ID*)0xF6FFFC08u)

/** \brief C, PROT register endinit (CS specific default configuration) */
#define CSBCU_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PROT*)0xF6FFFC0Cu)

/** \brief 10, PROT register safe endinit  (CS specific default configuration) */
#define CSBCU_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PROT*)0xF6FFFC10u)

/** \brief 14, Write access enable register A (CS specific default configuration) */
#define CSBCU_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_WRA*)0xF6FFFC14u)

/** \brief 18, Write access enable register B */
#define CSBCU_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_WRB_FPI*)0xF6FFFC18u)

/** \brief 1C, Read access enable register A (CS specific default configuration) */
#define CSBCU_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_RDA*)0xF6FFFC1Cu)

/** \brief 20, Read access enable register B (CS specific default configuration) */
#define CSBCU_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_RDB_FPI*)0xF6FFFC20u)

/** \brief 24, VM access enable register */
#define CSBCU_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_VM*)0xF6FFFC24u)

/** \brief 28, PRS access enable register */
#define CSBCU_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ACCEN_PRS*)0xF6FFFC28u)

/** \brief 30, Round-robin group control */
#define CSBCU_RRCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_RRCTRL*)0xF6FFFC30u)

/** \brief 34, Master agent priority register high */
#define CSBCU_PRIOH /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PRIOH*)0xF6FFFC34u)

/** \brief 38, Master agent priority register low */
#define CSBCU_PRIOL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PRIOL*)0xF6FFFC38u)

/** \brief 3C, BCU control register */
#define CSBCU_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_CON*)0xF6FFFC3Cu)

/** \brief 40, BCU error control capture register */
#define CSBCU_ECON /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ECON*)0xF6FFFC40u)

/** \brief 44, BCU error address capture register */
#define CSBCU_EADD /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_EADD*)0xF6FFFC44u)

/** \brief 48, BCU error data capture register */
#define CSBCU_EDAT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_EDAT*)0xF6FFFC48u)

/** \brief 4C, CSAV status register */
#define CSBCU_CSAVSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_CSAVSTAT*)0xF6FFFC4Cu)

/** \brief 50, BCU EDC alarm status register 0.  */
#define CSBCU_ALSTAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF6FFFC50u)

/** \brief 54, BCU EDC alarm status register 1.  */
#define CSBCU_ALSTAT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF6FFFC54u)

/** \brief 58, BCU EDC alarm status register 2.  */
#define CSBCU_ALSTAT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF6FFFC58u)

/** \brief 5C, BCU EDC alarm status register 3.  */
#define CSBCU_ALSTAT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF6FFFC5Cu)

/** \brief 60, BCU EDC alarm status register 4.  */
#define CSBCU_ALSTAT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALSTAT*)0xF6FFFC60u)

/** \brief 70, BCU EDC alarm clear register 0 */
#define CSBCU_ALCLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF6FFFC70u)

/** \brief 74, BCU EDC alarm clear register 1 */
#define CSBCU_ALCLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF6FFFC74u)

/** \brief 78, BCU EDC alarm clear register 2 */
#define CSBCU_ALCLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF6FFFC78u)

/** \brief 7C, BCU EDC alarm clear register 3 */
#define CSBCU_ALCLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF6FFFC7Cu)

/** \brief 80, BCU EDC alarm clear register 4 */
#define CSBCU_ALCLR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCLR*)0xF6FFFC80u)

/** \brief 90, BCU EDC alarm control register */
#define CSBCU_ALCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_ALCTRL*)0xF6FFFC90u)

/** \brief 94, FPI error generation control register */
#define CSBCU_FEGEN /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_FEGEN*)0xF6FFFC94u)

/** \brief 98, BCU performance event select */
#define CSBCU_PSELECT /*lint --e(923, 9078)*/ (*(volatile Ifx_BCU_PSELECT*)0xF6FFFC98u)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXBCU_REG_H */
