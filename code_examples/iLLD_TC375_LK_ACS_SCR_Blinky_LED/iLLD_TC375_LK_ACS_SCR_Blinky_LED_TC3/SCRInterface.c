/**********************************************************************************************************************
 * \file SCRInterface.c
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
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
 *********************************************************************************************************************/


/*********************************************************************************************************************/
/*-----------------------------------------------------Includes------------------------------------------------------*/
/*********************************************************************************************************************/
#include "Ifx_Types.h"
#include "IfxCpu.h"
#include "IfxScuWdt.h"
#include "Ifx_Cfg_Ssw.h"
#include "IfxCbs_reg.h"
#include "SCR.h"


/*********************************************************************************************************************/
/*-------------------------------------------------Global variables--------------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*--------------------------------------------Private Variables/Constants--------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*------------------------------------------------Function Prototypes------------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*---------------------------------------------Function Implementations----------------------------------------------*/
/*********************************************************************************************************************/

int ScrInterface_start(void)
{
    /* Start the SCR */
     IfxScuWdt_clearSafetyEndinit(IfxScuWdt_getCpuWatchdogPassword());

     IfxScr_disableSCR();
     IfxScr_enableSCR();

     /* boot_mode=0 - XRAM not programmed */
     IfxScr_init(0);
     IfxScuWdt_setSafetyEndinit(IfxScuWdt_getCpuWatchdogPassword());
     /* Write SCR program to XRAM */
     IfxScr_copyProgram();

     /* Set */
     IfxScuWdt_clearCpuEndinit(IfxScuWdt_getCpuWatchdogPassword());

     if (SCU_RSTSTAT.B.STBYR)
     {
         SCU_RSTCON2.B.CLRC = 1;
     }
     while (SCU_RSTSTAT.B.STBYR)
         ;
     IfxScuWdt_clearSafetyEndinit(IfxScuWdt_getCpuWatchdogPassword());

     /* boot_mode=1 - XRAM programmed */
     if ((CBS_OSTATE.U & 0x1)==1)
     {
     /* boot_mode=0xA - Soc DAP/SPD */
     IfxScr_init(0xA);
     uint16 *xramptr = (uint16 *)0xF0241FE0;
     *xramptr=0xE1E2; /* pattern for Debugger for upload of code completed */
     }
     else
     {
     /* boot_mode=1 - XRAM programmed */
     IfxScr_init(0x1);
     }
}
