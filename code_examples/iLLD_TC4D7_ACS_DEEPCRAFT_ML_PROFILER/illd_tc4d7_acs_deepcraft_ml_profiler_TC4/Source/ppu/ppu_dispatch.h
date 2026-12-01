/**********************************************************************************************************************
 * \file ppu_dispatch.h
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
 * CPU0 side of the PPU inference mailbox.
 *
 * Single place that drives one inference on the PPU: publish the input, raise
 * 'request', wait for 'done', copy the output back. Shared by the streaming
 * model device and the local self-test so both exercise the same path.
 */
#ifndef PPU_DISPATCH_H
#define PPU_DISPATCH_H

#include <stdbool.h>
#include <stddef.h>

/**
 * Run one inference on the PPU.
 *
 * Tensor sizes and counts come from the metadata the PPU published at boot.
 * On timeout the PPU's fault record (if any) is printed and the dispatcher
 * marks itself out of sync so the next call discards the stale completion
 * first.
 *
 * input_buffers: Array of meta.input_count source buffers, one per
 *                        input tensor in metadata order, each at least that
 *                        tensor's byte size.
 * output_buffers: Array of meta.output_count destination buffers, one
 *                        per output tensor in metadata order, each at least
 *                        that tensor's byte size. Left untouched when the
 *                        call fails.
 * Returns true when every output buffer holds a fresh result, false on
 *         timeout.
 */
bool ppu_dispatch_run(const void *const *input_buffers, void *const *output_buffers);

/**
 * Wait for the PPU to publish its model metadata.
 *
 * The boot signal travels through the interrupt controller and can overtake the
 * PPU's writes to the shared region, so the metadata is only safe to read once
 * meta.ready is set.
 *
 * Returns true if the metadata became available before the timeout.
 */
bool ppu_dispatch_wait_meta_ready(void);

#endif /* PPU_DISPATCH_H */
