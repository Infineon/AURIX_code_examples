/**********************************************************************************************************************
 * \file uart_stream.c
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

/*
 * UART (ASCLIN0) transport backend for the DEEPCRAFT streaming protocol on AURIX TC4D7
 * Lite Kit.
 *
 * ASCLIN0 is dedicated to the binary protocol stream. Debug text is not sent as raw UART
 * bytes (that would corrupt the framing); instead printf is routed to a dedicated protocol
 * "Debug Log" device (see dev_log.c).
 */

#include "app_config.h"

#if APP_UART_TRANSPORT

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#include "FreeRTOS.h"
#include "task.h"

#include "uart_stream.h"

#include "IfxAsclin_Asc.h"
#include "IfxCpu.h"
#include "Ifx_Fifo.h"
#include "board.h"
#include "pin.h"

/*******************************************************************************
 * Configuration
 ******************************************************************************/

/* Interrupt priorities (service request priority numbers). These are used both
 * as the ASCLIN SRC priority AND, via IFX_INTERRUPT, to place the vector-table
 * entry at __INTTAB_CPU0 + prio*0x20. They are substituted into inline assembly,
 * so they MUST be plain integer literals (no "U" suffix or parentheses). */
#define UART_STREAM_TX_PRIO   10
#define UART_STREAM_RX_PRIO   11
#define UART_STREAM_ER_PRIO   12

/* Software FIFO sizes. The RX buffer must be large enough to absorb a full
 * inference input window arriving as one burst at high baud rates, plus headroom
 * to keep a second window in flight (pipelined streaming) without overflow.
 * NOTE: Ifx_SizeT is 16-bit here, so the FIFO size must stay below 32767. */
#define UART_STREAM_RX_BUFFER_SIZE   (24U * 1024U)
#define UART_STREAM_TX_BUFFER_SIZE   (4U * 1024U)

/* Ifx_Fifo requires "bufferSize + sizeof(Ifx_Fifo) + 8" bytes of backing store. */
static uint8 g_rxBuffer[UART_STREAM_RX_BUFFER_SIZE + sizeof(Ifx_Fifo) + 8];
static uint8 g_txBuffer[UART_STREAM_TX_BUFFER_SIZE + sizeof(Ifx_Fifo) + 8];

/* The interrupt handlers need the transport context; there is a single instance. */
static uart_stream_t *g_us = NULL_PTR;

/* Inter-byte timeout once a request has started arriving. */
#define UART_STREAM_RX_TIMEOUT_TICKS  ((TickType_t)pdMS_TO_TICKS(APP_UART_RX_TIMEOUT_MS))

/*******************************************************************************
 * Interrupt Service Routines
 ******************************************************************************/

IFX_INTERRUPT(uart_stream_tx_isr, 0, UART_STREAM_TX_PRIO)
{
    IfxAsclin_Asc_isrTransmit(&g_us->asc);
}

IFX_INTERRUPT(uart_stream_rx_isr, 0, UART_STREAM_RX_PRIO)
{
    IfxAsclin_Asc_isrReceive(&g_us->asc);
    if (g_us->asc.rxSwFifoOverflow)
    {
        g_us->asc.rxSwFifoOverflow = FALSE;
        g_us->stats.rxSwOverflows++;
    }
}

IFX_INTERRUPT(uart_stream_er_isr, 0, UART_STREAM_ER_PRIO)
{
    Ifx_ASCLIN *sfr = g_us->asc.asclin;

    if (IfxAsclin_getFrameErrorFlagStatus(sfr))
    {
        g_us->stats.frameErrors++;
    }
    if (IfxAsclin_getParityErrorFlagStatus(sfr))
    {
        g_us->stats.parityErrors++;
    }
    if (IfxAsclin_getRxFifoOverflowFlagStatus(sfr))
    {
        g_us->stats.rxHwOverflows++;
    }
    IfxAsclin_Asc_isrError(&g_us->asc);   /* clears the flags */
}

/*******************************************************************************
 * nanopb stream callbacks
 ******************************************************************************/

/*
 * Blocking read of exactly 'count' bytes from the RX software FIFO.
 *
 * While waiting for data we service the active devices (protocol_call_device_poll)
 * so that the model device can emit results and the debug-log device can flush
 * pending text between protocol messages. This mirrors the polling behaviour of
 * the USB CDC backend on the reference firmware.
 *
 * Before the first byte of a request arrives the wait is unbounded. Once a
 * request has started, a gap longer than APP_UART_RX_TIMEOUT_MS returns false,
 * which aborts the request so the link can resynchronise after lost bytes.
 */
static bool _uart_read(pb_istream_t *stream, pb_byte_t *buf, size_t count)
{
    uart_stream_t *us = (uart_stream_t *)stream->state;

    size_t got = 0;
    while (got < count)
    {
        sint32 available = IfxAsclin_Asc_getReadCount(&us->asc);
        if (available > 0)
        {
            /* Clamp in size_t first: Ifx_SizeT is 16-bit signed, so casting a
             * large remaining count (> 32767) directly would go negative. */
            size_t want = count - got;
            if ((size_t)available < want)
            {
                want = (size_t)available;
            }
            Ifx_SizeT chunk = (Ifx_SizeT)want;
            (void)IfxAsclin_Asc_read(&us->asc, buf + got, &chunk, TIME_INFINITE);
            got           += (size_t)chunk;
            us->inRequest  = TRUE;
            us->lastRxTick = (uint32)xTaskGetTickCount();
        }
        else if (us->inRequest &&
                 ((TickType_t)(xTaskGetTickCount() - us->lastRxTick) > UART_STREAM_RX_TIMEOUT_TICKS))
        {
            us->stats.rxTimeouts++;
            return false;
        }
        else
        {
            /* No data yet: give active devices a chance to produce output. */
            protocol_call_device_poll(us->protocol, &us->ostream);
        }
    }

    return true;
}

/*
 * Blocking write of 'count' bytes through the iLLD ASC driver (TIME_INFINITE:
 * the driver waits for FIFO space while the TX ISR drains it to the hardware).
 *
 * Each call is limited to the TX FIFO size: a single IfxAsclin_Asc_write()
 * larger than the software FIFO stalls the transmitter (reproducible with
 * "streaming_probe.py linktest --sizes 4200" on the APP_UART_LINKTEST build),
 * while calls up to the FIFO size are handled correctly by the driver.
 */
static bool _uart_write(pb_ostream_t *stream, const pb_byte_t *buf, size_t count)
{
    uart_stream_t *us      = (uart_stream_t *)stream->state;
    size_t         maxCall = (size_t)us->asc.tx->size;

    size_t sent = 0;
    while (sent < count)
    {
        size_t    rem   = count - sent;
        Ifx_SizeT chunk = (Ifx_SizeT)((rem < maxCall) ? rem : maxCall);
        (void)IfxAsclin_Asc_write(&us->asc, buf + sent, &chunk, TIME_INFINITE);
        sent += (size_t)chunk;
    }

    return true;
}

/*******************************************************************************
 * Public API
 ******************************************************************************/

/* (Re)configure ASCLIN0 at 'baudrate'; resets the software FIFOs. */
static void _asc_init(uart_stream_t *us, uint32 baudrate)
{
    IfxAsclin_Asc_Config ascConfig;
    IfxAsclin_Asc_initModuleConfig(&ascConfig, &MODULE_ASCLIN0);

    ascConfig.baudrate.prescaler = 1;
    ascConfig.baudrate.baudrate  = (float32)baudrate;

    /* Robust receive bit timing. The iLLD ASC default is 4x oversampling with a
     * single sample at position 3: the start edge is only resolved to 1/4 bit
     * and the stop bit is sampled at 9.75..10.0 bit times, i.e. on its trailing
     * edge. In back-to-back bursts from the USB-UART bridge the next start bit
     * then reads as a missing stop bit, producing framing errors / corrupted
     * bytes at ANY baud rate. 16x oversampling with a 3-sample majority vote
     * centred in the bit (samples 7..9) gives ~+-4.5 % timing margin.
     * fA = 200 MHz: 3 Mbaud * 16 = 48 MHz = 200 MHz * 6/25 (exact). */
    ascConfig.baudrate.oversampling        = IfxAsclin_OversamplingFactor_16;
    ascConfig.bitTiming.samplePointPosition = IfxAsclin_SamplePointPosition_8;
    ascConfig.bitTiming.medianFilter        = IfxAsclin_SamplesPerBit_three;

    /* Interrupt-driven operation. In this project the interrupt vector table is
     * constructed by the compiler/linker (IFX_USE_SW_MANAGED_INT is not defined),
     * so the IFX_INTERRUPT handlers above are placed directly at these service
     * request priority numbers; no runtime handler installation is required.
     * The handlers run on CPU0 (typeOfService cpu0). */
    ascConfig.interrupt.txPriority    = UART_STREAM_TX_PRIO;
    ascConfig.interrupt.rxPriority    = UART_STREAM_RX_PRIO;
    ascConfig.interrupt.erPriority    = UART_STREAM_ER_PRIO;
    ascConfig.interrupt.typeOfService = IfxSrc_Tos_cpu0;

    /* Software FIFO backing store. */
    ascConfig.txBuffer     = g_txBuffer;
    ascConfig.txBufferSize = UART_STREAM_TX_BUFFER_SIZE;
    ascConfig.rxBuffer     = g_rxBuffer;
    ascConfig.rxBufferSize = UART_STREAM_RX_BUFFER_SIZE;

    const IfxAsclin_Asc_Pins pins = {
        NULL_PTR,               IfxPort_InputMode_pullUp,      /* CTS not used  */
        &BOARD_DEBUG_UART_RX,   IfxPort_InputMode_pullUp,      /* RX  (P14_1)   */
        NULL_PTR,               IfxPort_OutputMode_pushPull,   /* RTS not used  */
        &BOARD_DEBUG_UART_TX,   IfxPort_OutputMode_pushPull,   /* TX  (P14_0)   */
        IfxPort_PadDriver_cmosAutomotiveSpeed1
    };
    ascConfig.pins = &pins;

    g_us = us;
    IfxAsclin_Asc_initModule(&us->asc, &ascConfig);
}

void uart_stream_init(uart_stream_t *us, protocol_t *protocol, uint32 baudrate)
{
    us->protocol   = protocol;
    us->inRequest  = FALSE;
    us->lastRxTick = 0u;
    us->stats      = (uart_stream_stats_t){ 0 };

    _asc_init(us, baudrate);
    /* Bind nanopb streams to this transport (field order matches nanopb). */
    us->istream = (pb_istream_t){ &_uart_read,  (void *)us, SIZE_MAX, 0 };
    us->ostream = (pb_ostream_t){ &_uart_write, (void *)us, SIZE_MAX, 0, NULL };
}

/*
 * Drop everything still arriving from an aborted request: read and discard
 * until the line has been idle for the RX timeout, then clear any pending
 * error state so the next request starts on a clean byte boundary.
 */
static void _resync(uart_stream_t *us)
{
    uint8      scratch[64];
    TickType_t idleSince = xTaskGetTickCount();

    while ((TickType_t)(xTaskGetTickCount() - idleSince) <= UART_STREAM_RX_TIMEOUT_TICKS)
    {
        sint32 available = IfxAsclin_Asc_getReadCount(&us->asc);
        if (available > 0)
        {
            Ifx_SizeT chunk = (available > (sint32)sizeof(scratch)) ? (Ifx_SizeT)sizeof(scratch)
                                                                    : (Ifx_SizeT)available;
            (void)IfxAsclin_Asc_read(&us->asc, scratch, &chunk, TIME_INFINITE);
            us->stats.discardedBytes += (uint32)chunk;
            idleSince                 = xTaskGetTickCount();
        }
        else
        {
            protocol_call_device_poll(us->protocol, &us->ostream);
        }
    }
}

/* Snapshot of the counters last reported, so only changes are logged. */
static uart_stream_stats_t g_reported;

static void _report_link_errors(uart_stream_t *us)
{
    const uart_stream_stats_t *s = &us->stats;

    if ((s->frameErrors != g_reported.frameErrors) || (s->parityErrors != g_reported.parityErrors) ||
        (s->rxHwOverflows != g_reported.rxHwOverflows) || (s->rxSwOverflows != g_reported.rxSwOverflows) ||
        (s->rxTimeouts != g_reported.rxTimeouts) || (s->decodeErrors != g_reported.decodeErrors))
    {
        printf("[uart] link errors: frame=%lu parity=%lu hw_ovf=%lu sw_ovf=%lu timeout=%lu decode=%lu discarded=%lu\r\n",
               (unsigned long)s->frameErrors, (unsigned long)s->parityErrors,
               (unsigned long)s->rxHwOverflows, (unsigned long)s->rxSwOverflows,
               (unsigned long)s->rxTimeouts, (unsigned long)s->decodeErrors,
               (unsigned long)s->discardedBytes);
        g_reported = *s;
    }
}

void uart_stream_serve(uart_stream_t *us)
{
    for (;;)
    {
        /* Fresh input stream per request: a failed decode can leave nanopb's
         * bytes_left / errmsg modified. */
        us->istream   = (pb_istream_t){ &_uart_read, (void *)us, SIZE_MAX, 0 };
        us->inRequest = FALSE;

        int status = protocol_process_request(us->protocol, &us->istream, &us->ostream);
        if (status == PROTOCOL_STATUS_FAILED_TO_DECODE_REQUEST)
        {
            us->stats.decodeErrors++;
            _resync(us);
        }

        /* Run a just-received input immediately (as the TCP backend does). */
        protocol_call_device_poll(us->protocol, &us->ostream);
        _report_link_errors(us);
    }
}

/*******************************************************************************
 * Link self-test
 ******************************************************************************/

/*
 * Frame format (all integers little endian):
 *   host -> board : 0xA5, flags, len[2], payload[len]
 *                   flags bit0: echo the payload back
 *                   flags bit1: payload is a new baud rate (u32), applied after the reply
 *                   flags bit2: reply with BITCON, BRG, FRAMECON, fA instead of the echo
 *   board -> host : 0x5A, status, got[2], sum[4], skipped[4], frameErrors[4],
 *                   parityErrors[4], rxHwOverflows[4], rxSwOverflows[4],
 *                   then 'got' payload bytes if echo (or info) was requested
 *   status: 0 = complete, 1 = inter-byte timeout (bytes lost), 2 = too long
 *   sum   : 32-bit byte sum of the payload bytes actually received
 *   skipped: bytes discarded while hunting for 0xA5 since the previous frame
 */
#define LINKTEST_SOF_REQ     0xA5u
#define LINKTEST_SOF_RSP     0x5Au
#define LINKTEST_MAX_LEN     8192u
#define LINKTEST_FLAG_ECHO   0x01u
#define LINKTEST_FLAG_BAUD   0x02u   /* payload = new baud (u32); switch after the reply */
#define LINKTEST_FLAG_INFO   0x04u   /* reply with BITCON, BRG, FRAMECON, fA instead of echo */

static uint8 g_linktestBuf[LINKTEST_MAX_LEN];

/* Read up to 'count' bytes, giving up after the inter-byte timeout. */
static uint32 _linktest_read(uart_stream_t *us, uint8 *buf, uint32 count, boolean waitForever)
{
    uint32     got     = 0;
    TickType_t lastRx  = xTaskGetTickCount();

    while (got < count)
    {
        sint32 available = IfxAsclin_Asc_getReadCount(&us->asc);
        if (available > 0)
        {
            uint32 want = count - got;
            if ((uint32)available < want)
            {
                want = (uint32)available;
            }
            Ifx_SizeT chunk = (Ifx_SizeT)want;
            (void)IfxAsclin_Asc_read(&us->asc, buf + got, &chunk, TIME_INFINITE);
            got   += (uint32)chunk;
            lastRx = xTaskGetTickCount();
        }
        else if (!waitForever && ((TickType_t)(xTaskGetTickCount() - lastRx) > UART_STREAM_RX_TIMEOUT_TICKS))
        {
            break;
        }
    }
    return got;
}

static void _put_u32(uint8 *p, uint32 v)
{
    p[0] = (uint8)v;
    p[1] = (uint8)(v >> 8);
    p[2] = (uint8)(v >> 16);
    p[3] = (uint8)(v >> 24);
}

void uart_stream_linktest(uart_stream_t *us)
{
    uint32 skipped = 0;

    for (;;)
    {
        uint8 b;
        (void)_linktest_read(us, &b, 1u, TRUE);
        if (b != LINKTEST_SOF_REQ)
        {
            skipped++;
            continue;
        }

        uint8  hdr[3];
        uint8  status = 0u;
        uint32 len    = 0u;
        uint32 got    = 0u;
        uint8  flags  = 0u;

        if (_linktest_read(us, hdr, 3u, FALSE) != 3u)
        {
            status = 1u;
        }
        else
        {
            flags = hdr[0];
            len   = (uint32)hdr[1] | ((uint32)hdr[2] << 8);
            if (len > LINKTEST_MAX_LEN)
            {
                status = 2u;
            }
            else
            {
                got = _linktest_read(us, g_linktestBuf, len, FALSE);
                if (got != len)
                {
                    status = 1u;
                }
            }
        }

        uint32 sum = 0u;
        for (uint32 i = 0u; i < got; i++)
        {
            sum += g_linktestBuf[i];
        }

        uint32 newBaud = 0u;
        if ((status == 0u) && ((flags & LINKTEST_FLAG_BAUD) != 0u) && (got == 4u))
        {
            newBaud = (uint32)g_linktestBuf[0] | ((uint32)g_linktestBuf[1] << 8) |
                      ((uint32)g_linktestBuf[2] << 16) | ((uint32)g_linktestBuf[3] << 24);
        }
        if ((flags & LINKTEST_FLAG_INFO) != 0u)
        {
            /* Echo the bit-timing registers instead of the payload. */
            Ifx_ASCLIN *sfr = us->asc.asclin;
            _put_u32(&g_linktestBuf[0], sfr->BITCON.U);
            _put_u32(&g_linktestBuf[4], sfr->BRG.U);
            _put_u32(&g_linktestBuf[8], sfr->FRAMECON.U);
            _put_u32(&g_linktestBuf[12], IfxAsclin_getFaFrequency(sfr));
            got = 16u;
        }

        uint8 rsp[30];
        rsp[0] = LINKTEST_SOF_RSP;
        rsp[1] = status;
        rsp[2] = (uint8)got;
        rsp[3] = (uint8)(got >> 8);
        _put_u32(&rsp[4], sum);
        _put_u32(&rsp[8], skipped);
        _put_u32(&rsp[12], us->stats.frameErrors);
        _put_u32(&rsp[16], us->stats.parityErrors);
        _put_u32(&rsp[20], us->stats.rxHwOverflows);
        _put_u32(&rsp[24], us->stats.rxSwOverflows);
        rsp[28] = 0u;
        rsp[29] = 0u;
        (void)_uart_write(&us->ostream, rsp, sizeof(rsp));
        if ((flags & (LINKTEST_FLAG_ECHO | LINKTEST_FLAG_INFO)) != 0u)
        {
            (void)_uart_write(&us->ostream, g_linktestBuf, got);
        }
        skipped = 0u;

        if (newBaud != 0u)
        {
            /* Let the reply leave at the old rate, then switch. */
            while ((us->asc.txInProgress != FALSE) || (IfxAsclin_getTxFifoFillLevel(us->asc.asclin) > 0u))
            {}
            vTaskDelay(pdMS_TO_TICKS(5));
            _asc_init(us, newBaud);
        }
    }
}

#endif /* APP_UART_TRANSPORT */
