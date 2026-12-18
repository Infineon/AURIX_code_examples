/**********************************************************************************************************************
 * \file Watchdog.c
 * \copyright Copyright (c) 2020 Infineon Technologies AG. All rights reserved.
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

/*********************************************************************************************************************/
/*-----------------------------------------------------Includes------------------------------------------------------*/
/*********************************************************************************************************************/
#include "Watchdog.h"
#include "IfxWtu.h"
#include "IfxCpu.h"

/*********************************************************************************************************************/
/*---------------------------------------------Function Implementations----------------------------------------------*/
/*********************************************************************************************************************/
/* Function to configure the port pins for the push button and the LEDs */
void initGPIOs(void)
{
    /* Setup the port pins connected to the LEDs to general output mode push-pull. */
    IfxPort_setPinMode(LED1, IfxPort_Mode_outputPushPullGeneral);
    IfxPort_setPinMode(LED2, IfxPort_Mode_outputPushPullGeneral);

    IfxPort_setPinHigh(LED1);
    IfxPort_setPinHigh(LED2);

    /* Setup the port pin connected to the push button to input mode. This function can be used to initialize any
     * port to input mode by just specifying the port number as illustrated.
     */
    IfxPort_setPinMode(BUTTON, IfxPort_Mode_inputPullUp);
}

/* Function to check the state of the button */
uint8 isButtonPressed(void)
{
    if(IfxPort_getPinState(BUTTON) == 0)
    {
        return TRUE;                                        /* Return TRUE if the button is pressed                 */
    }
    else
    {
        return FALSE;                                       /* Return FALSE elsewhere                               */
    }
}

/* Function to configure the CPU0 Watchdog */
void initWatchdog(uint16 reloadValue)
{
    IfxWtu_Config conf;

    /* Set default configurations */
    IfxWtu_initConfig(&conf);

    conf.reload = reloadValue;                              /* Set the reload value of the Watchdog                 */
#if AUTOMATIC_PASSWORD_SEQUENCING==1
    /* Support of automatic password sequencing */
    conf.enableAutomaticPasswordChange=TRUE;
#endif
    IfxWtu_initCpuWatchdog(&MODULE_WTU.WDTCPU[0], &conf);   /* Initialize the Watchdog with the given configuration */
}

uint8 IfxWtu_getCpuWatchdogTim(void)
{
    Ifx_WTU *wtu = &MODULE_WTU;
    return wtu->WDTCPU[IfxCpu_getCoreIndex()].STAT.B.TIM;
}
