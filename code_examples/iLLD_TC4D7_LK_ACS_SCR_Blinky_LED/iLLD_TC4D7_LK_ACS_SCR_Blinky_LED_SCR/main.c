/**********************************************************************************************************************
 * \file main.c
 *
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

#include "scr_io_sdcc.h"
#include "scr_irq_sdcc.h"
#include "scr_rtc_sdcc.h"
#include "scr_scu_sdcc.h"
#include "scr_common.h"

/*********************************************************************************************************************/
/*------------------------------------------------------Macros-------------------------------------------------------*/
/*********************************************************************************************************************/
#define RTC_INTERVAL_1S             FALSE

/*********************************************************************************************************************/
/*-------------------------------------------------Global variables--------------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*------------------------------------------------Function Prototypes------------------------------------------------*/
/*********************************************************************************************************************/
void rtcIsrHandler(void) __interrupt (XINTR13);

/*********************************************************************************************************************/
/*---------------------------------------------Function Implementations----------------------------------------------*/
/*********************************************************************************************************************/
void main(void)
{
    /* Disable all generated resets */
    SCR_SET_SCU_PAGE(MOD_PAGE_0);       /* Switch to page 0 */
    SCR_SCU_RSTCON = 0x0;

    /* Enable available pins
       P33.0 - P33.6, P33.8 - P33.15, P32.4, P32.6 - P32.7 */
    SCR_SET_IO_PAGE(MOD_PAGE_2);
    /* Enable P00.0 to P00.6 (0 = enabled, 1 = disabled) */
    SCR_IO_P00_PDISC = ~(ScrIoPin0 | ScrIoPin1 | ScrIoPin2 | ScrIoPin3 | ScrIoPin4 | ScrIoPin5 | ScrIoPin6);
    /* Enable P01.0 to P01.7 (0 = enabled, 1 = disabled) */
    SCR_IO_P01_PDISC = ~(ScrIoPin0 | ScrIoPin1 | ScrIoPin2 | ScrIoPin3 | ScrIoPin4 | ScrIoPin5 | ScrIoPin6 | ScrIoPin7);
    /* Enable P02.1, P02.3 and P02.4 (0 = enabled, 1 = disabled) */
    SCR_IO_P02_PDISC = ~(ScrIoPin1 | ScrIoPin3 | ScrIoPin4);

    SCR_SET_IO_PAGE(MOD_PAGE_0);
    /* Initialize P00.1 (P33.1) out to 1 (LED off) */
    SCR_IO_P00_OUT = ScrIoPin1;

    SCR_SET_IO_PAGE(MOD_PAGE_1);
    /* Set P00.1 (P33.1) as output, push-pull */
    SCR_IO_P00_IOCR1 = ScrPortMode_outputPushPullGeneral;
    /* Set P01.3 (P33.11) as input, no pull up (connect to button 1) */
    SCR_IO_P01_IOCR3 = ScrPortMode_inputNoPullDevice;
    /* Set P01.5 (P33.13) as input, pull up (PINB) */
    SCR_IO_P01_IOCR5 = ScrPortMode_inputPullUp;

    /*** Initialize interrupts ***/
    SCR_SET_SCU_PAGE(MOD_PAGE_1);
    /* Disable request: all except RTC and OCDS */
    SCR_SCU_PMCON0 = (T2CCU1_DIS_MASK | T2CCU0_DIS_MASK | LIN_DIS_MASK |
                      WDT_DIS_MASK | WCAN_DIS_MASK | SSC_DIS_MASK);
    SCR_SCU_SCRINTEXCHG = 0x0;
    /* Clear all NMI service request flags. I.e. FNMIWKP */
    SCR_SET_IR_PAGE(MOD_PAGE_1);
    SCR_IR_NMISTAT = 0x0;

    /* Reset all interrupts */
    SCR_SET_IR_PAGE(MOD_PAGE_0);
    SCR_IR_CON0 = 0x0;
    SCR_IR_CON1 = 0x0;
    SCR_IR_CON2 = 0x0;

    /* Interrupt enable register 1:
     *  XINTR13 - interrupt node enable (RTC interrupt).
     */
    SCR_IEN1 = 0x80;
    /* Interrupt enable register 0:
     *  EA - Global Interrupt Mask set.
     */
    SCR_IEN0_EA = 1;
    /*** ~Initialize interrupts ***/

    /*** Initialize RTC ***/
    Scr_set_count_registers(0);
    /* Set RTC overflow setting with the shared data from the TC */
#if RTC_INTERVAL_1S
    /* Counter setting for 1s@70kHz */
    SCR_RTC_CR3 = 0x00;
    SCR_RTC_CR2 = 0x01;
    SCR_RTC_CR1 = 0x11;
    SCR_RTC_CR0 = 0x70;
#else
    /* Counter setting for 0.2s@70kHz */
    SCR_RTC_CR3 = 0x00;
    SCR_RTC_CR2 = 0x00;
    SCR_RTC_CR1 = 0x36;
    SCR_RTC_CR0 = 0xB0;
#endif /* RTC_INTERVAL_1S */
    /*** ~Initialize RTC ***/

    /* Enable Real-Time clock compare interrupt, 9-bit prescaler is bypassed, 70 kHz clock is selected */
    SCR_RTC_CON = (ECRTC_MASK | RTPBYP_MASK | RTCCLKSEL_70KHZ);
    /* Start Real-Time clock operation */
    Scr_start_rtc();

    while(1)
    {}
}

/* RTC Interrupt Service Routine (using SCR Interrupt Node 13)  */
void rtcIsrHandler(void) __interrupt (XINTR13)
{
    SCR_SET_IO_PAGE_STNR1(MOD_PAGE_0);  /* Store current IO page and switch to page 0 */
    /* Clear compare match flag set by hardware */
    SCR_RTC_CON &= (~CFRTC_MASK);
    /* Toggle P00.1 (LED) */
    SCR_IO_P00_OMTR = ScrIoPin1;
    SCR_RESTORE_IO_PAGE_STNR1();    /* Restore previous IO page */
}
