/**********************************************************************************************************************
 * \file Cpu0_Main.c
 *
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 *
 *                                 IMPORTANT NOTICE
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
 /*\title Blinky LED
 * \abstract This code example generates a periodic interrupt using the SCR RTC Module.
 * \description This project is a simple SCR code example. It is toggling a port line using the SCR RTC module generating a periodic interrupt.
 * \name iLLD_TC4D7_LK_ACS_SCR_Blinky_LED
 * \version V1.0.0
 * \board AURIX TC4D7 Lite Kit, KIT_A3G_TC4D7_LITE, TC4D7Xx_A-Step
 * \keywords 
 * \documents See README.md
 * \lastUpdated 2026-11-26
 *********************************************************************************************************************/

#include "Ifx_Types.h"
#include "Ifx_Cfg.h"
#include "IfxCpu.h"
#include "IfxWtu.h"
#include "IfxPmsPm.h"
#include "IfxSmmRst.h"
#include "SCRInterface.h"
#include "AppBsp.h"

#include "DAVE.h"

/*********************************************************************************************************************/
/*------------------------------------------------------Macros-------------------------------------------------------*/
/*********************************************************************************************************************/
#define DEBUG_SCR_DAP                   FALSE   /* Set to TRUE to enable DAP debugging */

#define BASE_DELAY_TIME_IN_MS           (1u)    /* Time in ms */

#define STATUSLED_POWERON               (AppBspStatusLed_2) /* LED showing PowerOn state */

/*********************************************************************************************************************/
/*-------------------------------------------------Global variables--------------------------------------------------*/
/*********************************************************************************************************************/
IFX_ALIGN(4) IfxCpu_syncEvent g_cpuSyncEvent = 0;
Ifx_TickTime g_ticksFor1ms = 0;

/*********************************************************************************************************************/
/*------------------------------------------------Function Prototypes------------------------------------------------*/
/*********************************************************************************************************************/
IFX_INLINE void delayMs(const uint32 msCnt);
IFX_INLINE void blinkLedCntTimes(const AppBspStatusLed ledId, const uint32 cnt);

/*********************************************************************************************************************/
/*---------------------------------------------Function Implementations----------------------------------------------*/
/*********************************************************************************************************************/

void core0_main(void)
{
    IfxCpu_enableInterrupts();
    /* !!WATCHDOG0 AND SAFETY WATCHDOG ARE DISABLED HERE!!
     * Enable the watchdogs and service them periodically if it is required
     */
    IfxWtu_disableCpuWatchdog(IfxWtu_getCpuWatchdogPassword());
    IfxWtu_disableSystemWatchdog(IfxWtu_getSystemWatchdogPassword());

    /* Clear status flag in case of a cold reset*/
    if(PMS_CLDRSTSTAT.U)
    {
        IfxSmmRst_clearColdResetStatus();
    }

    /* Wait for CPU sync event */
    IfxCpu_emitEvent(&g_cpuSyncEvent);
    IfxCpu_waitEvent(&g_cpuSyncEvent, 1, 0x3f);

    /* Enable the global interrupts of this CPU */
    IfxCpu_enableInterrupts();

    /* Get ticks for 1 ms base delay */
    g_ticksFor1ms = IfxStm_getTicksFromMilliseconds(BASE_DELAY_TIME_IN_MS);
    /* Configure status LEDs */
    configureAppBspStatusLeds();
    /* Hand over the control of SCR pins needed by the application */
    configureAppBspScrPorts();

    blinkLedCntTimes(STATUSLED_POWERON, 3u);

    /* Start the SCR */
    ScrInterface_start();

    /* Initialization of DAVE APPs  */
    DAVE_STATUS_t status = DAVE_Init();

    if (status != DAVE_STATUS_SUCCESS) {
        /* Placeholder for error handler code. The while loop below can be replaced with a user error handler. */
        while (1U) {

        }
    }

    activateAppBspStateLed(STATUSLED_POWERON);

    while(1)
    {
        showTcActivity();
    }
}

IFX_INLINE void delayMs(const uint32 msCnt)
{
    uint32 delay = (uint32)(g_ticksFor1ms * msCnt);
    /* A simple busy waiting loop using system timer module, not for real application */
    IfxStm_waitTicks(&MODULE_CPU0, delay);
}

IFX_INLINE void blinkLedCntTimes(const AppBspStatusLed ledId, const uint32 cnt)
{
    activateAppBspStateLed(ledId);

    for(uint32 i = 0U; i < (2*cnt-1); i++)
    {
        /* Add a delay of ~250ms */
        delayMs(250U);
        toggleAppBspStateLed(ledId);
    }
}
