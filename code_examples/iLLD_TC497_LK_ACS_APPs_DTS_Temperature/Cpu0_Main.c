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
/*\title Die temperature measurement in degrees Celsius and Fahrenheit
 * \abstract The die temperature is read every 2 seconds and printed in degrees Celsius and Fahrenheit on a terminal.
 * \description A periodic timer requests a new measurement of the internal die temperature every 2 seconds.
 *              The measured value is converted to degrees Celsius and degrees Fahrenheit.
 *              Both values are printed on a terminal program running on the PC.
 *
 * \name iLLD_TC497_LK_ACS_APPs_DTS_Temperature
 * \version V1.0.0
 * \board AURIX TC497 Lite Kit, KIT_A3G_TC497_LITE, TC497Px_A-Step
 * \keywords AURIX, DTS, PMS, STM, ASCLIN, interrupt, temperature, printf
 * \documents See README.md
 * \lastUpdated 2026-11-27
 *********************************************************************************************************************/

/*********************************************************************************************************************/
/*-----------------------------------------------------Includes------------------------------------------------------*/
/*********************************************************************************************************************/
#include <stdio.h>
#include "Ifx_Types.h"
#include "Ifx_Cfg.h"
#include "IfxCpu.h"
#include "IfxWtu.h"
#include "DAVE.h"
#include "DTS_Temperature.h"

/*********************************************************************************************************************/
/*------------------------------------------------------Macros-------------------------------------------------------*/
/*********************************************************************************************************************/
#define DECIMAL_SCALE                   (10)        /* One decimal place: values are handled in tenths            */
#define ROUNDING_OFFSET                 (0.5f)      /* Added before truncation to round to the nearest tenth      */

/*********************************************************************************************************************/
/*-------------------------------------------------Global variables--------------------------------------------------*/
/*********************************************************************************************************************/
/* Set by the ISR and cleared by core0_main(). volatile: the compiler must re-read it from memory on every check. */
static volatile boolean g_measurementRequested = FALSE;

/*********************************************************************************************************************/
/*--------------------------------------------Private Variables/Constants--------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*------------------------------------------------Function Prototypes------------------------------------------------*/
/*********************************************************************************************************************/
void handleMeasurementTimerIsr(void);
static boolean initApplication(void);
static void printOneDecimal(float32 value);
static void printDieTemperature(void);

/*********************************************************************************************************************/
/*---------------------------------------------Function Implementations----------------------------------------------*/
/*********************************************************************************************************************/
/* Called by INTERRUPT_CONFIG_0 every 2 s. Only the timer housekeeping and a flag are handled here to keep the ISR
 * short; reading the sensor and printing are done in core0_main().
 */
void handleMeasurementTimerIsr(void)
{
    TIMER_STM_ClearInterrupt(&TIMER_STM_0, TIMER_STM_COMP_CHANNEL_0);
    TIMER_STM_SetNextInterval(&TIMER_STM_0, TIMER_STM_COMP_CHANNEL_0);  /* Re-arm the single shot compare channel */
    g_measurementRequested = TRUE;
}

/* Initializes the ACS APPs (clock, console, timer, interrupt) and the DTS.
 * Returns TRUE if everything is ready, FALSE otherwise.
 */
static boolean initApplication(void)
{
    boolean isInitialized = FALSE;

    if (DAVE_Init() == DAVE_STATUS_SUCCESS)
    {
        /* The DTS is not covered by an APP and is initialized with the iLLD */
        if (initDTS() == DtsStatus_ok)
        {
            isInitialized = TRUE;
        }
        else
        {
            printf("ERROR: Die Temperature Sensor did not become ready\r\n");
        }
    }

    return isInitialized;
}

/* Prints a value with one decimal using integer arithmetic, so printf() does not need floating-point support */
static void printOneDecimal(float32 value)
{
    const float32 roundingOffset = (value >= 0.0f) ? ROUNDING_OFFSET : -ROUNDING_OFFSET;
    sint32 tenths = (sint32)((value * (float32)DECIMAL_SCALE) + roundingOffset);

    /* The sign is printed separately: integer division and remainder of a negative number would both be negative */
    if (tenths < 0)
    {
        printf("-");
        tenths = -tenths;
    }

    printf("%d.%d", (sint16)(tenths / (sint32)DECIMAL_SCALE), (sint16)(tenths % (sint32)DECIMAL_SCALE));
}

/* Reads the die temperature, converts it to degF and prints both values on the console */
static void printDieTemperature(void)
{
    const float32 temperatureCelsius    = getDTStemperatureCelsius();
    const float32 temperatureFahrenheit = convertCelsiusToFahrenheit(temperatureCelsius);

    printf("Die temperature: ");
    printOneDecimal(temperatureCelsius);
    printf(" degC | ");
    printOneDecimal(temperatureFahrenheit);
    printf(" degF\r\n");
}

void core0_main(void)
{
    IfxCpu_enableInterrupts();

    /* !!WATCHDOG0 AND SAFETY WATCHDOG ARE DISABLED HERE!!
     * Enable the watchdogs and service them periodically if it is required
     */
    IfxWtu_disableCpuWatchdog(IfxWtu_getCpuWatchdogPassword());
    IfxWtu_disableSystemWatchdog(IfxWtu_getSystemWatchdogPassword());

    if (initApplication() == TRUE)
    {
        printf("\r\nAURIX TC497 - Die temperature, printed every 2 s\r\n");

        while (1)
        {
            if (g_measurementRequested == TRUE)
            {
                g_measurementRequested = FALSE;
                printDieTemperature();
            }
        }
    }
    else
    {
        /* Initialization failed: stop here. The cause can be found with the debugger. */
        while (1)
        {
        }
    }
}
