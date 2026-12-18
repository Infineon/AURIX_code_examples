/**
 * \file IfxGpt12_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_GPT12/V0.3.2.1.1
 * Specification: latest @ 2026-08-04 instance sheet @ MC_A3G_HWDDSOC_FUNCTIONAL_INSTANCE_SHEET/V7.3.1.1.1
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
 * \defgroup IfxSfr_Gpt12_Registers_Cfg Gpt12 address
 * \ingroup IfxSfr_Gpt12_Registers
 * 
 * \defgroup IfxSfr_Gpt12_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Gpt12_Registers_Cfg
 *
 * \defgroup IfxSfr_Gpt12_Registers_Cfg_Gpt120 2-GPT120
 * \ingroup IfxSfr_Gpt12_Registers_Cfg
 *
 * \defgroup IfxSfr_Gpt12_Registers_Cfg_Gpt121 2-GPT121
 * \ingroup IfxSfr_Gpt12_Registers_Cfg
 *
 * \defgroup IfxSfr_Gpt12_Registers_Cfg_Gpt122 2-GPT122
 * \ingroup IfxSfr_Gpt12_Registers_Cfg
 *
 * \defgroup IfxSfr_Gpt12_Registers_Cfg_Gpt123 2-GPT123
 * \ingroup IfxSfr_Gpt12_Registers_Cfg
 *
 *
 */
#ifndef IFXGPT12_REG_H
#define IFXGPT12_REG_H 1
/******************************************************************************/
#include "IfxGpt12_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Gpt12_Registers_Cfg_BaseAddress
 * \{  */

/** \brief GPT12 object */
#define MODULE_GPT120 /*lint --e(923, 9078)*/ ((*(Ifx_GPT12*)0xF0020000u))
#define MODULE_GPT121 /*lint --e(923, 9078)*/ ((*(Ifx_GPT12*)0xF0020200u))
#define MODULE_GPT122 /*lint --e(923, 9078)*/ ((*(Ifx_GPT12*)0xF0020400u))
#define MODULE_GPT123 /*lint --e(923, 9078)*/ ((*(Ifx_GPT12*)0xF0020600u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Gpt12_Registers_Cfg_Gpt120
 * \{  */
/** \brief 0, Clock control register */
#define GPT120_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_CLC*)0xF0020000u)

/** \brief 4, OCDS control and status register */
#define GPT120_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_OCS*)0xF0020004u)

/** \brief 8, Module identification register */
#define GPT120_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ID*)0xF0020008u)

/** \brief C, Reset control register A */
#define GPT120_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_CTRLA*)0xF002000Cu)

/** \brief 10, Reset control register B */
#define GPT120_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_CTRLB*)0xF0020010u)

/** \brief 14, Reset status register */
#define GPT120_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_STAT*)0xF0020014u)

/** \brief 20, PROT register endinit */
#define GPT120_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PROT*)0xF0020020u)

/** \brief 24, PROT register safe endinit */
#define GPT120_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PROT*)0xF0020024u)

/** \brief 40, Write access enable register A */
#define GPT120_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_WRA*)0xF0020040u)

/** \brief 44, Write access enable register B */
#define GPT120_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_WRB_FPI*)0xF0020044u)

/** \brief 48, Read access enable register A */
#define GPT120_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_RDA*)0xF0020048u)

/** \brief 4C, Read access enable register B */
#define GPT120_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_RDB_FPI*)0xF002004Cu)

/** \brief 50, VM access enable register */
#define GPT120_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_VM*)0xF0020050u)

/** \brief 54, PRS access enable register */
#define GPT120_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_PRS*)0xF0020054u)

/** \brief 0, External trigger select register for module inputs */
#define GPT120_EXTRGSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_EXTRGSEL*)0xF0020100u)

/** \brief 4, Port Input Select Register */
#define GPT120_PISEL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PISEL*)0xF0020104u)

/** \brief 8, Port Input Select Register for CAPINB and T3IND */
#define GPT120_PISELB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PISELB*)0xF0020108u)

/** \brief 10, Timer T2 Control Register */
#define GPT120_T2CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T2CON*)0xF0020110u)

/** \brief 14, Timer T3 Control Register */
#define GPT120_T3CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T3CON*)0xF0020114u)

/** \brief 18, Timer T4 Control Register */
#define GPT120_T4CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T4CON*)0xF0020118u)

/** \brief 1C, Timer T5 Control Register */
#define GPT120_T5CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T5CON*)0xF002011Cu)

/** \brief 20, Timer T6 Control Register */
#define GPT120_T6CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T6CON*)0xF0020120u)

/** \brief 30, Capture and Reload Register */
#define GPT120_CAPREL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_CAPREL*)0xF0020130u)

/** \brief 34, Timer T2 Register */
#define GPT120_T2 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T2*)0xF0020134u)

/** \brief 38, Timer T3 Register */
#define GPT120_T3 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T3*)0xF0020138u)

/** \brief 3C, Timer T4 Register */
#define GPT120_T4 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T4*)0xF002013Cu)

/** \brief 40, Timer T5 Register */
#define GPT120_T5 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T5*)0xF0020140u)

/** \brief 44, Timer T6 Register */
#define GPT120_T6 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T6*)0xF0020144u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Gpt12_Registers_Cfg_Gpt121
 * \{  */
/** \brief 0, Clock control register */
#define GPT121_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_CLC*)0xF0020200u)

/** \brief 4, OCDS control and status register */
#define GPT121_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_OCS*)0xF0020204u)

/** \brief 8, Module identification register */
#define GPT121_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ID*)0xF0020208u)

/** \brief C, Reset control register A */
#define GPT121_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_CTRLA*)0xF002020Cu)

/** \brief 10, Reset control register B */
#define GPT121_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_CTRLB*)0xF0020210u)

/** \brief 14, Reset status register */
#define GPT121_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_STAT*)0xF0020214u)

/** \brief 20, PROT register endinit */
#define GPT121_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PROT*)0xF0020220u)

/** \brief 24, PROT register safe endinit */
#define GPT121_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PROT*)0xF0020224u)

/** \brief 40, Write access enable register A */
#define GPT121_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_WRA*)0xF0020240u)

/** \brief 44, Write access enable register B */
#define GPT121_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_WRB_FPI*)0xF0020244u)

/** \brief 48, Read access enable register A */
#define GPT121_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_RDA*)0xF0020248u)

/** \brief 4C, Read access enable register B */
#define GPT121_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_RDB_FPI*)0xF002024Cu)

/** \brief 50, VM access enable register */
#define GPT121_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_VM*)0xF0020250u)

/** \brief 54, PRS access enable register */
#define GPT121_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_PRS*)0xF0020254u)

/** \brief 0, External trigger select register for module inputs */
#define GPT121_EXTRGSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_EXTRGSEL*)0xF0020300u)

/** \brief 4, Port Input Select Register */
#define GPT121_PISEL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PISEL*)0xF0020304u)

/** \brief 8, Port Input Select Register for CAPINB and T3IND */
#define GPT121_PISELB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PISELB*)0xF0020308u)

/** \brief 10, Timer T2 Control Register */
#define GPT121_T2CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T2CON*)0xF0020310u)

/** \brief 14, Timer T3 Control Register */
#define GPT121_T3CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T3CON*)0xF0020314u)

/** \brief 18, Timer T4 Control Register */
#define GPT121_T4CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T4CON*)0xF0020318u)

/** \brief 1C, Timer T5 Control Register */
#define GPT121_T5CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T5CON*)0xF002031Cu)

/** \brief 20, Timer T6 Control Register */
#define GPT121_T6CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T6CON*)0xF0020320u)

/** \brief 30, Capture and Reload Register */
#define GPT121_CAPREL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_CAPREL*)0xF0020330u)

/** \brief 34, Timer T2 Register */
#define GPT121_T2 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T2*)0xF0020334u)

/** \brief 38, Timer T3 Register */
#define GPT121_T3 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T3*)0xF0020338u)

/** \brief 3C, Timer T4 Register */
#define GPT121_T4 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T4*)0xF002033Cu)

/** \brief 40, Timer T5 Register */
#define GPT121_T5 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T5*)0xF0020340u)

/** \brief 44, Timer T6 Register */
#define GPT121_T6 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T6*)0xF0020344u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Gpt12_Registers_Cfg_Gpt122
 * \{  */
/** \brief 0, Clock control register */
#define GPT122_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_CLC*)0xF0020400u)

/** \brief 4, OCDS control and status register */
#define GPT122_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_OCS*)0xF0020404u)

/** \brief 8, Module identification register */
#define GPT122_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ID*)0xF0020408u)

/** \brief C, Reset control register A */
#define GPT122_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_CTRLA*)0xF002040Cu)

/** \brief 10, Reset control register B */
#define GPT122_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_CTRLB*)0xF0020410u)

/** \brief 14, Reset status register */
#define GPT122_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_STAT*)0xF0020414u)

/** \brief 20, PROT register endinit */
#define GPT122_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PROT*)0xF0020420u)

/** \brief 24, PROT register safe endinit */
#define GPT122_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PROT*)0xF0020424u)

/** \brief 40, Write access enable register A */
#define GPT122_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_WRA*)0xF0020440u)

/** \brief 44, Write access enable register B */
#define GPT122_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_WRB_FPI*)0xF0020444u)

/** \brief 48, Read access enable register A */
#define GPT122_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_RDA*)0xF0020448u)

/** \brief 4C, Read access enable register B */
#define GPT122_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_RDB_FPI*)0xF002044Cu)

/** \brief 50, VM access enable register */
#define GPT122_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_VM*)0xF0020450u)

/** \brief 54, PRS access enable register */
#define GPT122_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_PRS*)0xF0020454u)

/** \brief 0, External trigger select register for module inputs */
#define GPT122_EXTRGSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_EXTRGSEL*)0xF0020500u)

/** \brief 4, Port Input Select Register */
#define GPT122_PISEL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PISEL*)0xF0020504u)

/** \brief 8, Port Input Select Register for CAPINB and T3IND */
#define GPT122_PISELB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PISELB*)0xF0020508u)

/** \brief 10, Timer T2 Control Register */
#define GPT122_T2CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T2CON*)0xF0020510u)

/** \brief 14, Timer T3 Control Register */
#define GPT122_T3CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T3CON*)0xF0020514u)

/** \brief 18, Timer T4 Control Register */
#define GPT122_T4CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T4CON*)0xF0020518u)

/** \brief 1C, Timer T5 Control Register */
#define GPT122_T5CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T5CON*)0xF002051Cu)

/** \brief 20, Timer T6 Control Register */
#define GPT122_T6CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T6CON*)0xF0020520u)

/** \brief 30, Capture and Reload Register */
#define GPT122_CAPREL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_CAPREL*)0xF0020530u)

/** \brief 34, Timer T2 Register */
#define GPT122_T2 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T2*)0xF0020534u)

/** \brief 38, Timer T3 Register */
#define GPT122_T3 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T3*)0xF0020538u)

/** \brief 3C, Timer T4 Register */
#define GPT122_T4 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T4*)0xF002053Cu)

/** \brief 40, Timer T5 Register */
#define GPT122_T5 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T5*)0xF0020540u)

/** \brief 44, Timer T6 Register */
#define GPT122_T6 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T6*)0xF0020544u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Gpt12_Registers_Cfg_Gpt123
 * \{  */
/** \brief 0, Clock control register */
#define GPT123_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_CLC*)0xF0020600u)

/** \brief 4, OCDS control and status register */
#define GPT123_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_OCS*)0xF0020604u)

/** \brief 8, Module identification register */
#define GPT123_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ID*)0xF0020608u)

/** \brief C, Reset control register A */
#define GPT123_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_CTRLA*)0xF002060Cu)

/** \brief 10, Reset control register B */
#define GPT123_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_CTRLB*)0xF0020610u)

/** \brief 14, Reset status register */
#define GPT123_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_RST_STAT*)0xF0020614u)

/** \brief 20, PROT register endinit */
#define GPT123_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PROT*)0xF0020620u)

/** \brief 24, PROT register safe endinit */
#define GPT123_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PROT*)0xF0020624u)

/** \brief 40, Write access enable register A */
#define GPT123_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_WRA*)0xF0020640u)

/** \brief 44, Write access enable register B */
#define GPT123_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_WRB_FPI*)0xF0020644u)

/** \brief 48, Read access enable register A */
#define GPT123_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_RDA*)0xF0020648u)

/** \brief 4C, Read access enable register B */
#define GPT123_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_RDB_FPI*)0xF002064Cu)

/** \brief 50, VM access enable register */
#define GPT123_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_VM*)0xF0020650u)

/** \brief 54, PRS access enable register */
#define GPT123_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_ACCEN_PRS*)0xF0020654u)

/** \brief 0, External trigger select register for module inputs */
#define GPT123_EXTRGSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_EXTRGSEL*)0xF0020700u)

/** \brief 4, Port Input Select Register */
#define GPT123_PISEL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PISEL*)0xF0020704u)

/** \brief 8, Port Input Select Register for CAPINB and T3IND */
#define GPT123_PISELB /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_PISELB*)0xF0020708u)

/** \brief 10, Timer T2 Control Register */
#define GPT123_T2CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T2CON*)0xF0020710u)

/** \brief 14, Timer T3 Control Register */
#define GPT123_T3CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T3CON*)0xF0020714u)

/** \brief 18, Timer T4 Control Register */
#define GPT123_T4CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T4CON*)0xF0020718u)

/** \brief 1C, Timer T5 Control Register */
#define GPT123_T5CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T5CON*)0xF002071Cu)

/** \brief 20, Timer T6 Control Register */
#define GPT123_T6CON /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T6CON*)0xF0020720u)

/** \brief 30, Capture and Reload Register */
#define GPT123_CAPREL /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_CAPREL*)0xF0020730u)

/** \brief 34, Timer T2 Register */
#define GPT123_T2 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T2*)0xF0020734u)

/** \brief 38, Timer T3 Register */
#define GPT123_T3 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T3*)0xF0020738u)

/** \brief 3C, Timer T4 Register */
#define GPT123_T4 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T4*)0xF002073Cu)

/** \brief 40, Timer T5 Register */
#define GPT123_T5 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T5*)0xF0020740u)

/** \brief 44, Timer T6 Register */
#define GPT123_T6 /*lint --e(923, 9078)*/ (*(volatile Ifx_GPT12_T6*)0xF0020744u)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXGPT12_REG_H */
