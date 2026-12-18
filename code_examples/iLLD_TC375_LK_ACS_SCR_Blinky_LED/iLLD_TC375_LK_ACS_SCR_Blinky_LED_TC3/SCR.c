/**********************************************************************************************************************
 * \file SCR.c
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
#include <stdint.h>
#include "SCR.h"
#include "IfxPms_reg.h"

extern uint32_t _SCR_CODE_START;
uint32_t FLASH_IMAGE_SCR = (uint32_t) &_SCR_CODE_START;
/*********************************************************************************************************************/
/*---------------------------------------------Function Implementations----------------------------------------------*/
/*********************************************************************************************************************/

int IfxScr_copyProgram(void)
{
    volatile uint16* addr16 = ((volatile uint16*)(0xF0241FF8));

    /* this has now changed, the SCR Image is located at 0x803F8000.... for 32kbytes */
    /* to avoid a full initialization (overwriting xram which is reserved/reset safe), the code size limiter is 0xEFBEADDE followed by ADDEEFBE */
    /* both marker words are aligned to 32bit boundary */
    int size_scr; /* in bytes */
    size_scr=-1;
    for (int ii=0; ii<(0x2000-1); ii+=4)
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
        return -1;
    }


    for (int ii=0; ii<size_scr; ii+=4)
    {
        uint32_t *pmem;
        uint32_t *pmem_scr;
        pmem=(uint32_t *) (FLASH_IMAGE_SCR+ii);
        pmem_scr=(uint32_t *) (PMS_XRAM+ii);
        pmem_scr[0]=pmem[0];
    }

    for(uint8 i = 0; i < 4; i++){
        *(addr16 + i) = 0xAA55;
    }
return 0;
}

void IfxScr_disableSCR(void)
{
    /* disable SCR and disable 100MHz clock */
    PMS_PMSWCR4.U = 0x01000000;
    /* Confirm SCR is disabled */
    while(PMS_PMSWSTAT.B.SCR);
}

void IfxScr_enableSCR(void)
{
    PMS_PMSWCR4.U |= (0x0 << 6) | (0x1 << 25) | (0x1 << 24);

    /* SCR wake-up enable */
    PMS_PMSWCR0.U |= (0x1 << 29);
    while(!PMS_PMSWSTAT.B.SCR); /* Confirm that SCR is enabled */
}

void IfxScr_init(uint8 boot_mode)
{
    PMS_PMSWCR4.U |= 0x3 | (boot_mode << 16);
    while(!PMS_PMSWSTAT.B.SCRST); /* wait for SCR to be reset. */
    PMS_PMSWSTATCLR.B.SCRSTCLR = 1; /* clear reset status */

    /* The scr should have booted up by now and give us status 0x80.*/
    while(PMS_PMSWCR2.B.SCRINT != 0x80);
}

