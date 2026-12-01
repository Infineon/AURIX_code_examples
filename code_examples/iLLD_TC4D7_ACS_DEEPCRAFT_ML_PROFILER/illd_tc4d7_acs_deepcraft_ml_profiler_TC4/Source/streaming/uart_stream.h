/**********************************************************************************************************************
 * \file uart_stream.h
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
 * UART (ASCLIN0) transport backend for the DEEPCRAFT streaming protocol on AURIX.
 * Provides interrupt-driven, buffered TX/RX and exposes the protocol as a pair of nanopb
 * streams.
 *
 * This is the AURIX equivalent of the USB CDC backend (usbd.c) used on the PSOC Edge
 * reference firmware. The streaming protocol itself is transport agnostic: it only needs
 * a pb_istream_t to read requests and a pb_ostream_t to write responses.
 */

#ifndef UART_STREAM_H
#define UART_STREAM_H

#include "Ifx_Types.h"
#include "IfxAsclin_Asc.h"
#include "protocol/protocol.h"
#include "protocol/pb_encode.h"
#include "protocol/pb_decode.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Link statistics, maintained by the ISRs and the request loop. */
typedef struct
{
    volatile uint32 frameErrors;      /* ASCLIN framing errors (bad stop bit). */
    volatile uint32 parityErrors;     /* ASCLIN parity errors. */
    volatile uint32 rxHwOverflows;    /* 16-byte hardware RX FIFO overruns. */
    volatile uint32 rxSwOverflows;    /* Software RX FIFO full: bytes dropped. */
    uint32          rxTimeouts;       /* Requests aborted by the inter-byte timeout. */
    uint32          decodeErrors;     /* Requests that failed to decode. */
    uint32          discardedBytes;   /* Bytes dropped while resynchronising. */
} uart_stream_stats_t;

/* Streaming transport context. */
typedef struct
{
    protocol_t         *protocol;    /* Protocol instance driven by this transport. */
    IfxAsclin_Asc       asc;         /* iLLD ASC module handle (ASCLIN0). */
    pb_istream_t        istream;     /* nanopb input stream (host -> board). */
    pb_ostream_t        ostream;     /* nanopb output stream (board -> host). */
    boolean             inRequest;   /* A request has started arriving (timeout armed). */
    uint32              lastRxTick;  /* FreeRTOS tick of the last received byte. */
    uart_stream_stats_t stats;       /* Link error / recovery counters. */
} uart_stream_t;

/**
 * Initialize ASCLIN0 in ASC (UART) mode at the requested baud rate using
 * interrupt-driven software FIFOs, install the TX/RX/error interrupt handlers,
 * and bind the nanopb streams to the given protocol instance.
 *
 * us: Transport context to initialize (owned by the caller).
 * protocol: Protocol instance to serve over this transport.
 * baudrate: UART baud rate in bit/s (e.g. 3000000).
 */
void uart_stream_init(uart_stream_t *us, protocol_t *protocol, uint32 baudrate);

/**
 * Serve the streaming protocol over the UART forever.
 *
 * A raw serial link has no packet boundaries, so a single lost or corrupted
 * byte would otherwise desynchronise the length-delimited protobuf framing for
 * good. Once a request has started arriving, a gap longer than
 * APP_UART_RX_TIMEOUT_MS aborts it; after an aborted or undecodable request
 * the receiver discards input until the line has been idle for that long, then
 * waits for the next request. The host simply retries.
 */
void uart_stream_serve(uart_stream_t *us);

/**
 * Link self-test (APP_UART_LINKTEST builds): instead of the protocol, run a
 * framed echo/checksum loop that tools/streaming_probe.py "linktest" drives to
 * measure byte loss and corruption in each direction. Never returns.
 */
void uart_stream_linktest(uart_stream_t *us);

#ifdef __cplusplus
}
#endif

#endif /* UART_STREAM_H */
