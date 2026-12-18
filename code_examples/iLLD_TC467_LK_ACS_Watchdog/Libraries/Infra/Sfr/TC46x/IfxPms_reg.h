/**
 * \file IfxPms_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_PMS/V0.4.3.1.3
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
 * \defgroup IfxSfr_Pms_Registers_Cfg Pms address
 * \ingroup IfxSfr_Pms_Registers
 * 
 * \defgroup IfxSfr_Pms_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Pms_Registers_Cfg
 *
 * \defgroup IfxSfr_Pms_Registers_Cfg_Pms 2-PMS
 * \ingroup IfxSfr_Pms_Registers_Cfg
 *
 *
 */
#ifndef IFXPMS_REG_H
#define IFXPMS_REG_H 1
/******************************************************************************/
#include "IfxPms_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Pms_Registers_Cfg_BaseAddress
 * \{  */

/** \brief PMS object */
#define MODULE_PMS /*lint --e(923, 9078)*/ ((*(Ifx_PMS*)0xF0240000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Pms_Registers_Cfg_Pms
 * \{  */
/** \brief 0, Standby controller extension RAM */
#define PMS_XRAM ((void*)0xF0240000u)
#define PMS_XRAM_SIZE (0x8000u)

/** \brief 0, PROT register endinit */
#define PMS_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PROT_PMS*)0xF0249000u)

/** \brief 4, PROT register safe endinit */
#define PMS_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PROT_PMS*)0xF0249004u)

/** \brief 8, Module identification register */
#define PMS_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ID*)0xF0249008u)

/** \brief C, Write access enable register A */
#define PMS_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_WRA_PMS*)0xF024900Cu)

/** \brief 10, Write access enable register B */
#define PMS_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_WRB_PMS*)0xF0249010u)

/** \brief 14, Read access enable register A */
#define PMS_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_RDA_PMS*)0xF0249014u)

/** \brief 18, Read access enable register B */
#define PMS_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_RDB_PMS*)0xF0249018u)

/** \brief 1C, VM access enable register */
#define PMS_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_VM_PMS*)0xF024901Cu)

/** \brief 20, PRS access enable register */
#define PMS_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_PRS_PMS*)0xF0249020u)

/** \brief 24, Register access status register */
#define PMS_REGACCSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_REGACCSTAT*)0xF0249024u)

/** \brief 28, PROT register cyber security endinit */
#define PMS_PROTCSE /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PROT_PMS*)0xF0249028u)

/** \brief 2C, Write access enable register A */
#define PMS_ACCENCS_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_WRA_PMS*)0xF024902Cu)

/** \brief 30, Write access enable register B */
#define PMS_ACCENCS_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_WRB_PMS*)0xF0249030u)

/** \brief 34, Read access enable register A */
#define PMS_ACCENCS_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_RDA_PMS*)0xF0249034u)

/** \brief 38, Read access enable register B */
#define PMS_ACCENCS_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_RDB_PMS*)0xF0249038u)

/** \brief 3C, VM access enable register */
#define PMS_ACCENCS_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_VM_PMS*)0xF024903Cu)

/** \brief 40, PRS access enable register */
#define PMS_ACCENCS_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_ACCEN_PRS_PMS*)0xF0249040u)

/** \brief 44, VDD primary voltage monitor configuration register */
#define PMS_VMONP_VDDCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF0249044u)

/** \brief 48, VDD primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF0249048u)

/** \brief 4C, Power domain cold reset configuration register */
#define PMS_VMONP_VDDCLDRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONP_VDDCLDRST*)0xF024904Cu)

/** \brief 50, VDD primary voltage monitor status register */
#define PMS_VMONP_VDDSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF0249050u)

/** \brief 54, VDDEXTDC primary voltage monitor configuration register */
#define PMS_VMONP_VDDEXTDCCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF0249054u)

/** \brief 58, VDDEXTDC primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDEXTDCRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF0249058u)

/** \brief 5C, VDDEXTDC primary voltage monitor status register */
#define PMS_VMONP_VDDEXTDCSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF024905Cu)

/** \brief 60, VDDEXT primary voltage monitor configuration register */
#define PMS_VMONP_VDDEXTCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF0249060u)

/** \brief 64, VDDEXT primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDEXTRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF0249064u)

/** \brief 68, VDDEXT primary voltage monitor status register */
#define PMS_VMONP_VDDEXTSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF0249068u)

/** \brief 6C, VDDEVRSB primary voltage monitor configuration register */
#define PMS_VMONP_VDDEVRSBCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF024906Cu)

/** \brief 70, VDDEVRSB primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDEVRSBRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF0249070u)

/** \brief 74, VDDEVRSB primary voltage monitor status register */
#define PMS_VMONP_VDDEVRSBSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF0249074u)

/** \brief 78, VDDM primary voltage monitor configuration register */
#define PMS_VMONP_VDDMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF0249078u)

/** \brief 7C, VDDM primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDMRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF024907Cu)

/** \brief 80, VDDM primary voltage monitor status register */
#define PMS_VMONP_VDDMSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF0249080u)

/** \brief 84, VDDEXTHS primary voltage monitor configuration register */
#define PMS_VMONP_VDDEXTHSCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF0249084u)

/** \brief 88, VDDEXTHS primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDEXTHSRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF0249088u)

/** \brief 8C, VDDEXTHS primary voltage monitor status register */
#define PMS_VMONP_VDDEXTHSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF024908Cu)

/** \brief 9C, VDDPHPHY1 primary voltage monitor configuration register */
#define PMS_VMONP_VDDPHPHY1CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF024909Cu)

/** \brief A0, VDDPHPHY1 primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDPHPHY1RST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF02490A0u)

/** \brief A4, VDDPHPHY1 primary voltage monitor status register */
#define PMS_VMONP_VDDPHPHY1STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF02490A4u)

/** \brief B4, VDDP3NVM primary voltage monitor configuration register */
#define PMS_VMONP_VDDP3NVMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF02490B4u)

/** \brief B8, VDDP3NVM primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDP3NVMRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF02490B8u)

/** \brief BC, VDDP3NVM primary voltage monitor status register */
#define PMS_VMONP_VDDP3NVMSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF02490BCu)

/** \brief C0, VDDP3PMS primary voltage monitor configuration register */
#define PMS_VMONP_VDD3PMSCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF02490C0u)

/** \brief C4, VDDP3PMS primary voltage monitor reset configuration register */
#define PMS_VMONP_VDD3PMSRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF02490C4u)

/** \brief C8, VDDP3PMS primary voltage monitor status register */
#define PMS_VMONP_VDD3PMSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF02490C8u)

/** \brief D8, VDDPAD primary voltage monitor configuration register */
#define PMS_VMONP_VDDPADCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF02490D8u)

/** \brief DC, VDDPAD primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDPADRST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF02490DCu)

/** \brief E0, VDDPAD primary voltage monitor status register */
#define PMS_VMONP_VDDPADSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF02490E0u)

/** \brief F0, VDDPHY1 primary voltage monitor configuration register */
#define PMS_VMONP_VDDPHY1CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF02490F0u)

/** \brief F4, VDDPHY1 primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDPHY1RST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF02490F4u)

/** \brief F8, VDDPHY1 primary voltage monitor status register */
#define PMS_VMONP_VDDPHY1STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF02490F8u)

/** \brief FC, VDDPPU primary voltage monitor configuration register */
#define PMS_VMONP_VDDPPUCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPCON*)0xF02490FCu)

/** \brief 100, VDDPPU primary voltage monitor reset configuration register */
#define PMS_VMONP_VDDPPURST /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPRST*)0xF0249100u)

/** \brief 104, VDDPPU primary voltage monitor status register */
#define PMS_VMONP_VDDPPUSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONPSTAT*)0xF0249104u)

/** \brief 12C, Tracking ADC trim register 0 */
#define PMS_VMONP_TRKTRIM0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONP_TRKTRIM0*)0xF024912Cu)

/** \brief 134, VDDEVRSB secondary monitor configuration register */
#define PMS_VMONS_VDDEVRSBCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF0249134u)

/** \brief 138, VDDEVRSB secondary monitor status register */
#define PMS_VMONS_VDDEVRSBSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249138u)

/** \brief 13C, VDDEXT secondary monitor configuration register */
#define PMS_VMONS_VDDEXTCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF024913Cu)

/** \brief 140, VDDEXT secondary monitor status register */
#define PMS_VMONS_VDDEXTSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249140u)

/** \brief 144, VDDM secondary monitor configuration register */
#define PMS_VMONS_VDDMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF0249144u)

/** \brief 148, VDDM secondary monitor status register */
#define PMS_VMONS_VDDMSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249148u)

/** \brief 14C, VDDFLEX secondary monitor configuration register */
#define PMS_VMONS_VDDFLEXCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF024914Cu)

/** \brief 150, VDDFLEX secondary monitor status register */
#define PMS_VMONS_VDDFLEXSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249150u)

/** \brief 154, VDDEXTHS secondary monitor configuration register */
#define PMS_VMONS_VDDEXTHSCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF0249154u)

/** \brief 158, VDDEXTHS secondary monitor status register */
#define PMS_VMONS_VDDEXTHSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249158u)

/** \brief 15C, VDD3PMS secondary monitor configuration register */
#define PMS_VMONS_VDD3PMSCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF024915Cu)

/** \brief 160, VDD3PMS secondary monitor status register */
#define PMS_VMONS_VDD3PMSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249160u)

/** \brief 16C, VDDPHPHY1 secondary monitor configuration register */
#define PMS_VMONS_VDDPHPHY1CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF024916Cu)

/** \brief 170, VDDPHPHY1 secondary monitor status register */
#define PMS_VMONS_VDDPHPHY1STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249170u)

/** \brief 17C, VDDP3NVM secondary monitor configuration register */
#define PMS_VMONS_VDDP3NVMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF024917Cu)

/** \brief 180, VDDP3NVM secondary monitor status register */
#define PMS_VMONS_VDDP3NVMSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249180u)

/** \brief 18C, VDD secondary monitor configuration register */
#define PMS_VMONS_VDDCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF024918Cu)

/** \brief 190, VDD secondary monitor status register */
#define PMS_VMONS_VDDSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249190u)

/** \brief 194, VDDPMS0 secondary monitor configuration register */
#define PMS_VMONS_VDDPMS0CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF0249194u)

/** \brief 198, VDDPMS0 secondary monitor status register */
#define PMS_VMONS_VDDPMS0STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF0249198u)

/** \brief 19C, VDDPMS2 secondary monitor configuration register */
#define PMS_VMONS_VDDPMS2CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF024919Cu)

/** \brief 1A0, VDDPMS2 secondary monitor status register */
#define PMS_VMONS_VDDPMS2STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF02491A0u)

/** \brief 1A4, VDDSB secondary monitor configuration register */
#define PMS_VMONS_VDDSBRAMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF02491A4u)

/** \brief 1A8, VDDSB secondary monitor status register */
#define PMS_VMONS_VDDSBRAMSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF02491A8u)

/** \brief 1AC, VDDPAD secondary monitor configuration register */
#define PMS_VMONS_VDDPADCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF02491ACu)

/** \brief 1B0, VDDPAD secondary monitor status register */
#define PMS_VMONS_VDDPADSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF02491B0u)

/** \brief 1BC, VDDPHY1 secondary monitor configuration register */
#define PMS_VMONS_VDDPHY1CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF02491BCu)

/** \brief 1C0, VDDPHY1 secondary monitor status register */
#define PMS_VMONS_VDDPHY1STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF02491C0u)

/** \brief 1C4, VDDPPU secondary monitor configuration register */
#define PMS_VMONS_VDDPPUCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF02491C4u)

/** \brief 1C8, VDDPPU secondary monitor status register */
#define PMS_VMONS_VDDPPUSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF02491C8u)

/** \brief 1CC, VDDEXTDC secondary monitor configuration register */
#define PMS_VMONS_VDDEXTDCCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSCON*)0xF02491CCu)

/** \brief 1D0, VDDEXTDC secondary monitor status register */
#define PMS_VMONS_VDDEXTDCSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONSSTAT*)0xF02491D0u)

/** \brief 1D4, Secondary monitor level selection register */
#define PMS_VMONS_LVLSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONS_LVLSEL*)0xF02491D4u)

/** \brief 1D8, Secondary monitor level selection status register */
#define PMS_VMONS_LVLSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VMONS_LVLSTAT*)0xF02491D8u)

/** \brief 1DC, VDD peak voltage detection configuration register */
#define PMS_PEAK_VDD /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PVDCON*)0xF02491DCu)

/** \brief 1E0, VDDEXT peak voltage detection configuration register */
#define PMS_PEAK_VDDEXT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PVDCON*)0xF02491E0u)

/** \brief 1E4, VDDEXTDC peak voltage detection configuration register */
#define PMS_PEAK_VDDEXTDC /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PVDCON*)0xF02491E4u)

/** \brief 1E8, VDD peak voltage detection status register */
#define PMS_PEAK_VDDSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PVDSTAT*)0xF02491E8u)

/** \brief 1EC, VDDEXT peak voltage detection status register */
#define PMS_PEAK_VDDEXTSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PVDSTAT*)0xF02491ECu)

/** \brief 1F0, VDDEXTDC peak voltage detection status register */
#define PMS_PEAK_VDDEXTDCSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PVDSTAT*)0xF02491F0u)

/** \brief 1F4, VDD peak voltage detection history status register */
#define PMS_PEAK_VDDHISTSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PVDHISTSTAT*)0xF02491F4u)

/** \brief 1F8, VDDEXT peak voltage detection history status register */
#define PMS_PEAK_VDDEXTHISTSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PVDHISTSTAT*)0xF02491F8u)

/** \brief 1FC, VDDEXTDC peak voltage detection history status register */
#define PMS_PEAK_VDDEXTDCHISTSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PVDHISTSTAT*)0xF02491FCu)

/** \brief 200, VDD drift monitoring configuration register */
#define PMS_DRMON_VDD /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONCON*)0xF0249200u)

/** \brief 204, VDD drift monitor status register */
#define PMS_DRMON_VDDSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONSTAT*)0xF0249204u)

/** \brief 208, VDDEXT drift monitoring configuration register */
#define PMS_DRMON_VDDEXT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONCON*)0xF0249208u)

/** \brief 20C, VDDEXT drift monitor status register */
#define PMS_DRMON_VDDEXTSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONSTAT*)0xF024920Cu)

/** \brief 210, VDDEXTDC drift monitoring configuration register */
#define PMS_DRMON_VDDEXTDC /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONCON*)0xF0249210u)

/** \brief 214, VDDEXTDC drift monitor status register */
#define PMS_DRMON_VDDEXTDCSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONSTAT*)0xF0249214u)

/** \brief 218, VDDM drift monitoring configuration register */
#define PMS_DRMON_VDDM /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONCON*)0xF0249218u)

/** \brief 21C, VDDM drift monitor status register */
#define PMS_DRMON_VDDMSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONSTAT*)0xF024921Cu)

/** \brief 220, VDDPMS0 drift monitoring configuration register */
#define PMS_DRMON_VDDPMS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONCON*)0xF0249220u)

/** \brief 224, VDDPMS0 drift monitor status register */
#define PMS_DRMON_VDDPMS0STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONSTAT*)0xF0249224u)

/** \brief 228, VDDPMS2 drift monitoring configuration register */
#define PMS_DRMON_VDDPMS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONCON*)0xF0249228u)

/** \brief 22C, VDDPMS2 drift monitor status register */
#define PMS_DRMON_VDDPMS2STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DRMONSTAT*)0xF024922Cu)

/** \brief 260, Voltage ID (VID) configuration register 0 */
#define PMS_VID_CON0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_VID_CON0*)0xF0249260u)

/** \brief 268, Power domain configuration register 0 */
#define PMS_PD_CON0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PD_CON0*)0xF0249268u)

/** \brief 26C, Power domain configuration register 1 */
#define PMS_PD_CON1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PD_CON1*)0xF024926Cu)

/** \brief 270, Power domain status register 0 */
#define PMS_PD_STAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PD_STAT0*)0xF0249270u)

/** \brief 274, Interrupt configuration register 0 */
#define PMS_INT_CON0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_INT_CON0*)0xF0249274u)

/** \brief 278, Interrupt Configuration Register 1 */
#define PMS_INT_CON1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_INT_CON1*)0xF0249278u)

/** \brief 27C, Interrupt configuration register 2 */
#define PMS_INT_CON2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_INT_CON2*)0xF024927Cu)

/** \brief 280, Interrupt status register */
#define PMS_INT_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_INT_STAT*)0xF0249280u)

/** \brief 284, Interrupt status clear register */
#define PMS_INT_CLR /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_INT_CLR*)0xF0249284u)

/** \brief 288, Pad configuration register */
#define PMS_PAD_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PAD_CON*)0xF0249288u)

/** \brief 28C, Pad status register */
#define PMS_PAD_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PAD_STAT*)0xF024928Cu)

/** \brief 290, ESR2 pad configuration register */
#define PMS_PAD_ESR2CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PAD_ESR2CON*)0xF0249290u)

/** \brief 294, Port Wake Enable Register */
#define PMS_PAD_WKEN /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PAD_WKEN*)0xF0249294u)

/** \brief 298, Port Wake Status Register */
#define PMS_PAD_WKSTS /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PAD_WKSTS*)0xF0249298u)

/** \brief 29C, Port Wake Enable Status Register */
#define PMS_PAD_WKENSTS /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PAD_WKENSTS*)0xF024929Cu)

/** \brief 2A8, HPOSC configuration register 1 */
#define PMS_HPOSCCON1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_HPOSCCON1*)0xF02492A8u)

/** \brief 2B0, HPOSC trim register for dynamic trimming over temperature */
#define PMS_HPOSCTRIM /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_HPOSCTRIM*)0xF02492B0u)

/** \brief 2B4, HPBG trim register for dynamic trimming over temperature */
#define PMS_HPBGTRIM /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_HPBGTRIM*)0xF02492B4u)

/** \brief 2BC, Trim register for PMS0 components */
#define PMS_PMS0TRIM /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_PMS0TRIM*)0xF02492BCu)

/** \brief 2C0, Wake-up configuration register 0 */
#define PMS_WAKEUP_CON0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_WAKEUP_CON0*)0xF02492C0u)

/** \brief 2C4, Wake-up status register 0 */
#define PMS_WAKEUP_STAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_WAKEUP_STAT0*)0xF02492C4u)

/** \brief 2C8, Standby and wake-up status clear register 0 */
#define PMS_WAKEUP_CLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_WAKEUP_CLR0*)0xF02492C8u)

/** \brief 2CC, Wake-up configuration register 1 */
#define PMS_WAKEUP_CON1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_WAKEUP_CON1*)0xF02492CCu)

/** \brief 2D0, Wake-up status register 1 */
#define PMS_WAKEUP_STAT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_WAKEUP_STAT1*)0xF02492D0u)

/** \brief 2D4, Standby and wake-up status clear register 1 */
#define PMS_WAKEUP_CLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_WAKEUP_CLR1*)0xF02492D4u)

/** \brief 2D8, Standby configuration register 0 */
#define PMS_STANDBY_CON0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_STANDBY_CON0*)0xF02492D8u)

/** \brief 2DC, Standby configuration register 1 */
#define PMS_STANDBY_CON1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_STANDBY_CON1*)0xF02492DCu)

/** \brief 2E0, Wake-up timer configuration register */
#define PMS_WUT_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_WUT_CON*)0xF02492E0u)

/** \brief 2E4, Wake-up timer status register */
#define PMS_WUT_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_WUT_STAT*)0xF02492E4u)

/** \brief 2E8, SCR configuration register 0 */
#define PMS_SCR_CON0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_SCR_CON0*)0xF02492E8u)

/** \brief 2EC, SCR configuration register 1 */
#define PMS_SCR_CON1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_SCR_CON1*)0xF02492ECu)

/** \brief 2F0, SCR status register */
#define PMS_SCR_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_SCR_STAT*)0xF02492F0u)

/** \brief 2F4, EVRC status register 0 */
#define PMS_EVRC_STAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_STAT0*)0xF02492F4u)

/** \brief 2F8, EVRC status register 1 */
#define PMS_EVRC_STAT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_STAT1*)0xF02492F8u)

/** \brief 300, EVRC configuration register 0 */
#define PMS_EVRC_CON0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_CON0*)0xF0249300u)

/** \brief 304, EVRC configuration register 1 */
#define PMS_EVRC_CON1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_CON1*)0xF0249304u)

/** \brief 308, EVRC configuration register 2 */
#define PMS_EVRC_CON2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_CON2*)0xF0249308u)

/** \brief 30C, EVRC configuration register 3 */
#define PMS_EVRC_CON3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_CON3*)0xF024930Cu)

/** \brief 310, EVRC configuration register 4 */
#define PMS_EVRC_CON4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_CON4*)0xF0249310u)

/** \brief 314, EVRC SD coefficient register 0 */
#define PMS_EVRC_COEFF0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_COEFF0*)0xF0249314u)

/** \brief 318, EVRC SD coefficient register 1 */
#define PMS_EVRC_COEFF1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_COEFF1*)0xF0249318u)

/** \brief 31C, EVRC SD coefficient register 2 */
#define PMS_EVRC_COEFF2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_COEFF2*)0xF024931Cu)

/** \brief 320, EVRC SD coefficient register 3 */
#define PMS_EVRC_COEFF3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_COEFF3*)0xF0249320u)

/** \brief 324, EVRC SD coefficient register 4 */
#define PMS_EVRC_COEFF4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_COEFF4*)0xF0249324u)

/** \brief 328, EVRC SD coefficient register 5 */
#define PMS_EVRC_COEFF5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_EVRC_COEFF5*)0xF0249328u)

/** \brief 330, Trimming register for NVM LDO */
#define PMS_NVMLDO_NVMLDOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_NVMLDO_NVMLDOCON*)0xF0249330u)

/** \brief 334, RTC configuration register 0 */
#define PMS_RTC_CON0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_RTC_CON0*)0xF0249334u)

/** \brief 338, RTC configuration register 1 */
#define PMS_RTC_CON1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_RTC_CON1*)0xF0249338u)

/** \brief 33C, RTC configuration register 2 */
#define PMS_RTC_CON2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_RTC_CON2*)0xF024933Cu)

/** \brief 340, RTC compare register 0 */
#define PMS_RTC_CMP0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_RTC_CMP0*)0xF0249340u)

/** \brief 344, RTC compare register 1 */
#define PMS_RTC_CMP1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_RTC_CMP1*)0xF0249344u)

/** \brief 348, RTC timer counter register 0 */
#define PMS_RTC_TIM0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_RTC_TIM0*)0xF0249348u)

/** \brief 34C, RTC timer capture register */
#define PMS_RTC_TIM1CAP /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_RTC_TIM1CAP*)0xF024934Cu)

/** \brief 350, Die temperature sensor control register */
#define PMS_DTS_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DTS_CON*)0xF0249350u)

/** \brief 354, Die temperature sensor limit register 1 */
#define PMS_DTS_LIM1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DTS_LIM1*)0xF0249354u)

/** \brief 358, Die temperature sensor limit register 2 */
#define PMS_DTS_LIM2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DTS_LIM2*)0xF0249358u)

/** \brief 35C, Die temperature sensor status register */
#define PMS_DTS_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_DTS_STAT*)0xF024935Cu)

/** \brief 36C, Cold reset configuration register */
#define PMS_CLDRSTCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_CLDRSTCON*)0xF024936Cu)

/** \brief 370, Cold reset status register */
#define PMS_CLDRSTSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_CLDRSTSTAT*)0xF0249370u)

/** \brief 374, Cold reset trigger register */
#define PMS_CLDRSTRIG /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_CLDRSTRIG*)0xF0249374u)

/** \brief 378, Cold reset last trigger register */
#define PMS_CLDRSTRIGL /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_CLDRSTRIGL*)0xF0249378u)

/** \brief 37C, Cold reset status clear register */
#define PMS_CLDRSTSTATCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_CLDRSTSTATCLR*)0xF024937Cu)

/** \brief 380, OCDS trigger set select register */
#define PMS_OTSS /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_OTSS*)0xF0249380u)

/** \brief 384, OCDS trigger set control 0 register */
#define PMS_OTSC0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_OTSC0*)0xF0249384u)

/** \brief 388, OCDS trigger set control 1 register */
#define PMS_OTSC1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_OTSC1*)0xF0249388u)

/** \brief 38C, Register to store user info in PMS1 domain and reset by LVDPMS1 */
#define PMS_LVDPMS1USRINFO /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_LVDPMS1USRINFO*)0xF024938Cu)

/** \brief 390, Register to store user info in PMS2 domain and reset by cold PORST */
#define PMS_CLDPORSTUSRINFO /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_CLDPORSTUSRINFO*)0xF0249390u)

/** \brief 394, Register to store user info in PMS2 domain and reset by warm PORST */
#define PMS_WRMPORSTUSRINFO /*lint --e(923, 9078)*/ (*(volatile Ifx_PMS_WRMPORSTUSRINFO*)0xF0249394u)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXPMS_REG_H */
