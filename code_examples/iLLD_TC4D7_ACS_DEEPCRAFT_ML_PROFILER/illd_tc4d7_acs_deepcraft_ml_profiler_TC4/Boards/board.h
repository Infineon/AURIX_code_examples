/**********************************************************************************************************************
 * \file board.h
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

 #ifndef BOARD_H
 #define BOARD_H
 
 #define IFX_DEVICE_FAMILY IFX_DEVICE_FAMILY_TC4
 #define IFX_DEVICE_SERIES IFX_DEVICE_SERIES_TC4D
 
 #define KIT_TC4D7_LITE              (1)
 #define KIT_TC4D9_COM_TRB           (2)
 #define KIT_TC4D9_ZONE_GW_BTX_APP   (3)
 
 #if defined(IFX_BOARD)
 #if IFX_BOARD == KIT_TC4D7_LITE
 #include "KIT_TC4D7_LITE/clock.h"
 #define BOARD_PIN_FILE "KIT_TC4D7_LITE/pin.h"
 #elif IFX_BOARD == KIT_TC4D9_COM_TRB
 #include "KIT_TC4D9_COM_TRB/clock.h"
 #define BOARD_PIN_FILE "KIT_TC4D9_COM_TRB/pin.h"
 #elif IFX_BOARD == KIT_TC4D9_ZONE_GW_BTX_APP
 #include "KIT_TC4D9_ZONE_GW_BTX_APP/clock.h"
 #define BOARD_PIN_FILE "KIT_TC4D9_ZONE_GW_BTX_APP/pin.h"
 #else
 #error("board.h: unknown board selected, must be KIT_TC4D7_LITE, KIT_TC4D9_COM_TRB or KIT_TC4D9_ZONE_GW_BTX_APP")
 #endif
 #endif
 #else
 #error("board.h: no board selected")
 #endif

#if defined(CONFIG_BOARD_SERIALIO_ENABLE)
#include "serialio.h"
#endif /* CONFIG_BOARD_SERIALIO_ENABLE */
