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
 /*\title iLLD_TC4D7_ACS_DEEPCRAFT_ML_PROFILER
 * \abstract Example project for deploying and validating ML models on the Aurix TC4D7 Lite Kit
 * \description Example project for deploying, profiling and validating ONNX ML models on TriCore(TM) or PPU (with acceleration)
 *              using the Deepcraft Model Converter (with onnx2c-ifx) tool
 *
 * \name iLLD_TC4D7_ACS_DEEPCRAFT_ML_PROFILER
 * \version V1.0.0
 * \board AURIX TC4D7 Lite Kit, KIT_A3G_TC4D7_LITE, TC4D7Xx_A-Step
 * \keywords ASCLIN, Aurix, CPU, PPU, ONNX, ML, DEEPCRAFT, NN, Ethernet, TCP, IP, FreeRTOS
 * \documents See README.md
 * \lastUpdated 2026-08-27
 *********************************************************************************************************************/
#include "Ifx_Types.h"
#include "Ifx_Cfg.h"
#include "IfxWtu.h"
#include "IfxCpu.h"

#include <stdio.h>

#include "FreeRTOS.h"
#include "task.h"

#include "app_config.h"

#include "serialio.h"
#include "protocol/protocol.h"
#include "dev_model.h"
#include "dev_log.h"
#include "local_selftest.h"
#include "uart_stream.h"
#include "net/eth.h"
#include "net/tcp_stream.h"

#if APP_USE_PPU
#include "AllowAccess.h"
#include "PpuInterface.h"
#endif

/* ACS/DAVE peripheral configuration. Currently an empty weak stub (no APPs are
 * configured in Dave/Model/APPS): ASCLIN0, GETH0 and the board pins are brought
 * up by the hand-written code in Components/serialio, Source/net/eth.c and
 * Boards/. The call is kept so that any APP added later via the DAVE GUI is
 * initialised at the right point in the boot sequence. */
#include "DAVE.h"

/*********************************************************************************************************************/
/*------------------------------------------------------Macros-------------------------------------------------------*/
/*********************************************************************************************************************/
#define DEBUG_UART_BAUDRATE     APP_DEBUG_UART_BAUDRATE    /* ASCLIN0 debug console (printf) */
#define STREAM_TCP_PORT         APP_STREAM_TCP_PORT        /* DEEPCRAFT protocol TCP port */
#define STREAM_UART_BAUDRATE    APP_STREAM_UART_BAUDRATE   /* DEEPCRAFT protocol ASCLIN0 baud (UART transport) */

/*********************************************************************************************************************/
/*-----------------------------------------------------Globals-------------------------------------------------------*/
/*********************************************************************************************************************/
/* 16-byte serial UUID used by the host software to identify this board. */
static const uint8 STREAM_SERIAL_UUID[16] = {
    0x54, 0x43, 0x34, 0x44, 0x37, 0x4C, 0x4B, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01
};

/*********************************************************************************************************************/
/*-----------------------------------------------------Prototypes----------------------------------------------------*/
/*********************************************************************************************************************/
static void app_task(void *arg);

/*
 * DEEPCRAFT streaming firmware entry point.
 *
 * The build is configured at compile time via Source/app_config.h:
 *   - APP_MODE_LOCAL  : run built-in input samples through the model and
 *                       self-test against baked-in expected outputs (no host).
 *   - APP_MODE_STREAM : stream I/O with a host over the selected transport:
 *       - APP_TRANSPORT_ETH  : DEEPCRAFT protocol over TCP (FreeRTOS + lwIP).
 *       - APP_TRANSPORT_UART : DEEPCRAFT protocol over ASCLIN0 (binary).
 * All builds run under FreeRTOS.
 */
void core0_main(void)
{
    IfxCpu_enableInterrupts();

    /* !!WATCHDOG0 AND SAFETY WATCHDOG ARE DISABLED HERE!! */
    IfxWtu_disableCpuWatchdog(IfxWtu_getCpuWatchdogPassword());
    IfxWtu_disableSystemWatchdog(IfxWtu_getSystemWatchdogPassword());

    /* Initialise any DAVE APPs before the hand-written peripheral bring-up. */
    if (DAVE_Init() != DAVE_STATUS_SUCCESS)
    {
        for (;;)
        {
            __nop();
        }
    }

#if !APP_UART_TRANSPORT
    /* ASCLIN0 is the printf debug console (TCP transport or local self-test).
     * In the UART-transport build ASCLIN0 carries the binary protocol instead,
     * and printf is redirected to the Debug Log device (dev_log.c). */
    SERIALIO_Init(DEBUG_UART_BAUDRATE);
#endif
    printf("\r\n=== AURIX TC4D7 streaming firmware (%s, inference on %s) ===\r\n",
           APP_BUILD_DESC, APP_INFER_DESC);

#if APP_USE_PPU
    /* Bring up the PPU (ARC EV) inference core before the scheduler starts:
     * grant bus access to the masters, boot the PPU and block until it signals
     * that it is ready (ppu_interface_start_ppu). The DEEPCRAFT protocol still
     * runs entirely on CPU0; only IMAI_compute is dispatched to the PPU. */
    printf("[ppu] granting bus access to masters (LMU + PPUC)...\r\n");
    allowAccess();
    printf("[ppu] starting PPU (ARC EV) core; waiting for boot handshake...\r\n");
    ppu_interface_start_ppu();
    printf("[ppu] PPU booted; inference is offloaded to the PPU\r\n");
#endif

    if (xTaskCreate(app_task, "app", configMINIMAL_STACK_SIZE * 8,
                    NULL, tskIDLE_PRIORITY + 1, NULL) != pdPASS)
    {
        printf("Failed to create app task\r\n");
    }

    vTaskStartScheduler();

    /* The scheduler should never return. */
    for (;;)
    {
        __nop();
    }
}

static void app_task(void *arg)
{
    (void)arg;

#if APP_MODE == APP_MODE_LOCAL
    /* No host / transport: run the built-in samples and self-test the model.
     * Delay briefly first so a serial terminal has time to attach after reset
     * and capture the (one-shot) result on the ASCLIN0 console. */
    vTaskDelay(pdMS_TO_TICKS(3000));
    (void)local_selftest_run();
    for (;;)
    {
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
#else
    /* Stream mode: transport-agnostic protocol + devices (debug log first so
     * early messages are captured, then the DEEPCRAFT inference model). */
    protocol_Version firmware_version = {
        .major    = 1,
        .minor    = 0,
        .build    = 0,
        .revision = 0
    };
    protocol_t *protocol = protocol_create(
        "AURIX TC4D7 Lite Kit", STREAM_SERIAL_UUID, firmware_version);
    if (protocol == NULL)
    {
        printf("[app] protocol_create failed (out of memory)\r\n");
        vTaskDelete(NULL);
        return;
    }
    dev_log_register(protocol);
    dev_model_register(protocol);

#if APP_USE_ETHERNET
    /* Bring up Ethernet, wait for link + DHCP, then serve the protocol over TCP. */
    eth_start();
    while (!eth_is_ready())
    {
        vTaskDelay(pdMS_TO_TICKS(200));
    }
    printf("[app] Ethernet ready - TCP streaming server on port %u\r\n",
           (unsigned)STREAM_TCP_PORT);
    tcp_stream_serve(protocol, STREAM_TCP_PORT);   /* never returns */
#else
    /* UART streaming transport: ASCLIN0 carries the binary protocol and printf
     * is redirected to the Debug Log device. */
    static uart_stream_t stream;
    uart_stream_init(&stream, protocol, STREAM_UART_BAUDRATE);
#if APP_UART_LINKTEST
    printf("[app] UART link test mode (%u baud)\r\n", (unsigned)STREAM_UART_BAUDRATE);
    uart_stream_linktest(&stream);                 /* never returns */
#else
    printf("[app] UART streaming transport ready (%u baud)\r\n",
           (unsigned)STREAM_UART_BAUDRATE);
    uart_stream_serve(&stream);                    /* never returns */
#endif
#endif /* APP_USE_ETHERNET */
#endif /* APP_MODE */
}

/* FreeRTOS hook (configCHECK_FOR_STACK_OVERFLOW=1): report and halt so an
 * overflowing task stack is caught during bring-up instead of silently
 * corrupting memory. */
void vApplicationStackOverflowHook(TaskHandle_t xTask, char *pcTaskName)
{
    (void)xTask;
    printf("[FATAL] stack overflow in task '%s'\r\n", pcTaskName ? pcTaskName : "?");
    for (;;)
    {
        __nop();
    }
}
