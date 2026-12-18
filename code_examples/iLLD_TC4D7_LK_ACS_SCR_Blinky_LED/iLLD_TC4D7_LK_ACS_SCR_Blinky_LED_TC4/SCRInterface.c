/**********************************************************************************************************************
 * \file SCRInterface.c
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


/*********************************************************************************************************************/
/*-----------------------------------------------------Includes------------------------------------------------------*/
/*********************************************************************************************************************/
#include "Ifx_Types.h"
#include <stdint.h>
#include "Ifx_Cfg.h"
#include "IfxCpu.h"
#include "IfxPmsPm.h"
#include "IfxCbs_reg.h"
#include "SCRInterface.h"


/*********************************************************************************************************************/
/*-------------------------------------------------Global variables--------------------------------------------------*/
/*********************************************************************************************************************/
#define PMS_XRAM_size 0x8000
#define FLASH_IMAGE_SCR 0x803C0000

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
    /* The boot mode of SCR is checked:
     * if it is not zero, the SCR is running with a program or under control of a debugger
     */
    if (PMS_SCR_CON0.B.SCREN == 0)
    {
        /* this has now changed, the SCR Image is located at 0x(A)803F8000.... for 32kbytes */
        /* to avoid a full initialization (overwriting xram which is reserved/reset safe), the code size limiter is 0xEFBEADDE followed by ADDEEFBE */
        /* both marker words are aligned to 32bit boundary */
        int size_scr; /* in bytes */
        size_scr=-1;
        for (int ii=0; ii<PMS_XRAM_size; ii+=4)
        {
            uint32_t *pmem;
            pmem=(uint32_t *) (FLASH_IMAGE_SCR+ii);
            if ((pmem[0]==0xEFBEADDE) && (pmem[1]==0xADDEEFBE))
            {
                size_scr=ii+8; /* ensuring that the two end markers will be copied */
            }
        }
        if (size_scr==-1)
        {
            return -1; /* no valid SCR program found */
        }
        IfxPmsPm_MemoryConfig memCfg = {(uint32_t *) FLASH_IMAGE_SCR,PMS_XRAM, size_scr};
        if ((CBS_OSTATE.U & 0x1)==1)
        {
            /* For TCF */
            IfxPmsPm_initScr(IfxPmsPm_ScrBootMode_socDapOrSpd, TRUE, &memCfg);
            uint16 *xramptr = (uint16 *) 0xF0247FE0;
            *xramptr=0xE1E2; /* pattern for Debugger for upload of code completed */
        }
        else
        {
            /* no debugger connected */
            IfxPmsPm_initScr(IfxPmsPm_ScrBootMode_userMode, FALSE, &memCfg);
            /* External Debugger */
        }
    }
    else
    {
        if ((CBS_OSTATE.U & 0x1)==1)
        {
            uint16 *xramptr = (uint16 *) 0xF0247FE0;
            *xramptr=0xE1E2; /* pattern for Debugger to connect */
        }
        else
        {
        }
    }

    /* In case of wake up via vext ramp up, the corresponding bit to avoid immediate wake up in case of standby entry
     * is cleared
     */
    if (PMS_WAKEUP_STAT0.B.PWRWKP == 1)
    {
        PMS_WAKEUP_CLR0.B.PWRWKPCLR = 1;
    }
    return 0;
}
