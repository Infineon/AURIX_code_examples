/**********************************************************************************************************************
 * \file Cpu0_Main.c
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
 /*\title Blinky SCR
 * \abstract This code example generates a periodic interrupt using the SCR RTC Module.
 * \description This is a simple SCR (Standby Controller) example code using LED1 on the TC375 lite Kit to show a successfully working code. The SCR RTC (Real-Time Clock) module is used to generate a periodic interrupt to toggle the port SCR_P00.4 (P33.4) output. The TriCore™ CPU is used to mirror the port line P33.4 to P00.5 which has LED1 connected on the TC375 lite Kit.
 * \name iLLD_TC375_LK_ACS_SCR_Blinky_LED
 * \version V1.0.0
 * \board AURIX TC375 Lite Kit, KIT_A2G_TC375_LITE, TC375Tx_A-Step
 * \keywords 
 * \documents See README.md
 * \lastUpdated 2026-11-26
 *********************************************************************************************************************/

#include "Ifx_Types.h"
#include "IfxCpu.h"
#include "IfxScuWdt.h"
#include "Ifx_Cfg_Ssw.h"
#include "IfxCbs_reg.h"
#include "SCR.h"
#include "IfxPort_PinMap.h"

#include "DAVE.h"

IFX_ALIGN(4) IfxCpu_syncEvent g_cpuSyncEvent = 0;

void core0_main(void)
{
    IfxCpu_enableInterrupts();

    /* Disable Watchdog0 and safety watchdog (to skip a periodical service) */
    IfxScuWdt_disableCpuWatchdog(IfxScuWdt_getCpuWatchdogPassword());
    IfxScuWdt_disableSafetyWatchdog(IfxScuWdt_getSafetyWatchdogPassword());

    /* Wait for CPU sync event */
    IfxCpu_emitEvent(&g_cpuSyncEvent);
    IfxCpu_waitEvent(&g_cpuSyncEvent, 1);

    /* Clear sticky status bits (SCU_RSTCON2) indicating any previous cold reset
     * if a Reset Request Trigger was detected (SCU_RSTSTAT) */
    if(SCU_RSTSTAT.B.STBYR)
    {
        IfxScuWdt_clearCpuEndinit(IfxScuWdt_getCpuWatchdogPassword());
        SCU_RSTCON2.B.CLRC = 1;    /* A write access to this register is Endinit protected;
                                      the protection has to be removed and set again afterward. */
        IfxScuWdt_setCpuEndinit(IfxScuWdt_getCpuWatchdogPassword());
    }

    while(SCU_RSTSTAT.B.STBYR)    /* Wait until Reset status is finally reset */
    {
    }

    /* Initialization of DAVE APPs  */
    DAVE_STATUS_t status = DAVE_Init();

    if (status != DAVE_STATUS_SUCCESS) {
        /* Placeholder for error handler code. The while loop below can be replaced with a user error handler. */
        while (1U)
        {
        }
    }

    IfxScuWdt_clearSafetyEndinit(IfxScuWdt_getCpuWatchdogPassword());

    /* for use with TCF-debugger */
    /* IfxScr_disableSCR(); */
    IfxScr_enableSCR();

    /* set boot_mode=0 - XRAM not programmed */
    IfxScr_init(0);
    IfxScuWdt_setSafetyEndinit(IfxScuWdt_getCpuWatchdogPassword());

    /* Write SCR program to XRAM */
    if (IfxScr_copyProgram()!=0)
    {
        __debug(); /* Copy Program did not work successful */
    }

     /* boot_mode=1 - XRAM programmed */
     if ((CBS_OSTATE.U & 0x1)==1)
     {
     /* boot_mode=0xA - Soc DAP/SPD */
     IfxScuWdt_clearSafetyEndinit(IfxScuWdt_getCpuWatchdogPassword());
     IfxScr_init(0xA);
     IfxScuWdt_setSafetyEndinit(IfxScuWdt_getCpuWatchdogPassword());

     uint16 *xramptr = (uint16 *)0xF0241FE0;
     *xramptr=0xE1E2; /* pattern for Debugger for upload of code completed */
     }
     else
     {
     /* boot_mode=1 - XRAM programmed */
         IfxScuWdt_clearSafetyEndinit(IfxScuWdt_getCpuWatchdogPassword());
         IfxScr_init(0x1);
         IfxScuWdt_setSafetyEndinit(IfxScuWdt_getCpuWatchdogPassword());
     }

    /* Set P33.4 under control of SCR (SCR_P00.4) */
    IfxScuWdt_clearSafetyEndinit(IfxScuWdt_getSafetyWatchdogPassword());
    while(P33_PCSR.B.LCK);    /* Wait while any previous update of PCSR is done */
    {
    }
    P33_PCSR.B.SEL4 = 1;
    IfxScuWdt_setSafetyEndinit(IfxScuWdt_getSafetyWatchdogPassword());

    /* Set P00.5 to Output, PushPull */
    IfxPort_setPinMode(IfxPort_P00_5.port, IfxPort_P00_5.pinIndex, IfxPort_Mode_outputPushPullGeneral);

    while(1)
    {
        if( IfxPort_getPinState(&MODULE_P33, 4) )  /* Read SCR_P00.4 (TriCore_P33.4)     */
        {
            IfxPort_setPinHigh(&MODULE_P00, 5);    /* SCR port is high set P00.5 high    */
        }
        else
        {
            IfxPort_setPinLow(&MODULE_P00, 5);     /* SCR port is low set P00.5 low      */
        }
    }
}
