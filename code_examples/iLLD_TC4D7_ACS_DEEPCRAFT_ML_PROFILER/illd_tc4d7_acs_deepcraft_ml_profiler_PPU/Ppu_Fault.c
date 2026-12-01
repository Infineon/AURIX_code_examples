/**********************************************************************************************************************
 * \file Ppu_Fault.c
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
 * Fatal-fault reporting for the PPU (ARC EV) - ARC-LLVM / ACS build.
 *
 * A fatal exception (stack overflow, MPU violation, misaligned access, ...)
 * stops the PPU dead, so from CPU0 it just goes quiet and the dispatch times
 * out. To leave evidence behind, the CPU state is snapshotted into the shared
 * IPC block, which is in uncached LMU and stays readable afterwards.
 *
 * PORTING NOTE (ADS/MetaWare -> ACS/ARC-LLVM)
 * -------------------------------------------
 * The ADS build captured faults through the MetaWare SPEED HAL: it registered
 * callbacks with speed_RegisterNotifyHandlers() and read the CPU state from
 * speed_GetExceptionCapturePtr(). None of that exists here - the ACS PPU
 * toolchain is ARC-LLVM clang and there is no libhal.a. The iLLD PPU helpers
 * are no substitute either: IfxPpu_Trap.c is entirely inside
 * `#if defined(__CARC__)` and IfxPpu_Timer.h only has bodies for
 * __CCAC__/__CARC__, while ARC-LLVM predefines just __GNUC__, __arc__ and
 * __clang__. Both therefore compile to nothing under this toolchain.
 *
 * What is kept is the CPU0-visible contract: the stack bounds are still
 * published at boot (CPU0 uses them to tell a scalar from a vector stack
 * overflow) and the fault record keeps the same layout. The capture itself now
 * reads the ARC auxiliary registers directly, which is toolchain-agnostic.
 *
 * The vectors themselves come from crt0.o (libcrt0.a): it builds the ARCv2
 * table at the start of CSM and points every entry at a WEAK symbol whose
 * default body is `flag 1; b .`. That is why an untrapped fault looked like a
 * hang from CPU0 - the core halted with nothing recorded. The strong
 * definitions at the bottom of this file take those slots over.
 */

#include "Ppu_Fault.h"
#include "Ppu_Aux.h"

/* Stack bounds emitted by the PPU linker script (ppu.lsl). Both stacks grow
 * down, so comparing a captured fault address or stack pointer against these
 * bases tells CPU0 whether a stack overflowed and which one. */
extern uint32 _fvstack[];
extern uint32 _evstack[];
extern uint32 _fstack[];
extern uint32 _estack[];

/* Set once by ppu_fault_init(). */
static struct TcPpuIpcData *s_ipc = 0;

/* Copy a bounded, NUL-terminated string. */
static void ppu_fault_copy_msg(char *dst, const char *src, uint32 cap)
{
    uint32 i;

    if (src == 0 || cap == 0u)
    {
        return;
    }
    for (i = 0u; (i + 1u) < cap && src[i] != '\0'; i++)
    {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

void ppu_fault_capture_exception(uint32 kind, const char *msg)
{
    if (s_ipc == 0)
    {
        return;
    }

    /* Only the first fault is kept: a fault often cascades, and the first one
     * is the informative one. */
    if (s_ipc->fault_ready != 0u)
    {
        return;
    }

    s_ipc->fault_kind     = kind;
    s_ipc->fault_payload0 = 0u;
    s_ipc->fault_payload1 = 0u;

    /* ARCv2 exception state, read straight from the auxiliary registers.
     * ECR layout: [23:16] vector, [15:8] cause, [7:0] parameter.
     * Vector 0x06 = EV_ProtV (protection violation). */
    s_ipc->fault_ecr  = PPU_AUX_LOAD(PPU_AUX_ECR);
    s_ipc->fault_efa  = PPU_AUX_LOAD(PPU_AUX_EFA);
    s_ipc->fault_eret = PPU_AUX_LOAD(PPU_AUX_ERET);

    /* The MetaWare capture exposed the vector PC and the vector stack pointer
     * (r56) from its own saved frame. Without that frame the closest
     * equivalents are the exception return address and the live r56. */
    s_ipc->fault_vec_pc = s_ipc->fault_eret;
#if defined(__arc__)
    {
        uint32 vsp;
        __asm__ volatile ("mov %0, %%r56" : "=r" (vsp));
        s_ipc->fault_vec_sp = vsp;
    }
#else
    s_ipc->fault_vec_sp = 0u;
#endif

    ppu_fault_copy_msg((char *)s_ipc->fault_msg, msg, PPU_FAULT_MSG_LEN);

    /* Written last: CPU0 polls this and only then reads the fields above. */
    s_ipc->fault_ready = 1u;
}

void ppu_fault_report_shutdown(const char *msg)
{
    ppu_fault_capture_exception(PPU_FAULT_KIND_HAL_FAULT, msg);
}

void ppu_fault_init(struct TcPpuIpcData *ipc)
{
    if (ipc == 0)
    {
        return;
    }
    s_ipc = ipc;

    ipc->fault_ready = 0u;

    ipc->vstack_base_addr   = (uint32)_fvstack;
    ipc->vstack_total_bytes = (uint32)((const uint8 *)_evstack - (const uint8 *)_fvstack);
    ipc->stack_base_addr    = (uint32)_fstack;
    ipc->stack_top_addr     = (uint32)_estack;
}

/* ---- Exception vectors ---------------------------------------------------- *
 * Strong overrides for the weak handler symbols crt0's vector table points at.
 * All 15 exception vectors share one entry point: ECR[23:16] already says which
 * one fired, so there is nothing for the stub to pass in. */

#if defined(__arc__)

#define PPU_FAULT_STACK_BYTES   512
#define PPU_FAULT_STR_(x)       #x
#define PPU_FAULT_STR(x)        PPU_FAULT_STR_(x)

/* The handler runs on its own stack: a blown stack is one of the faults being
 * reported, and building a call frame on an already broken one would fault
 * again and lose the record. Not static - the asm stub below references it. */
uint32 g_ppuFaultStack[PPU_FAULT_STACK_BYTES / sizeof(uint32)] __attribute__((aligned(8)));

static const char *ppu_fault_vector_name(uint32 vector)
{
    switch (vector)
    {
        case 0x01u: return "memory error";
        case 0x02u: return "instruction error";
        case 0x03u: return "machine check";
        case 0x04u: return "instruction TLB miss";
        case 0x05u: return "data TLB miss";
        case 0x06u: return "protection violation";
        case 0x07u: return "privilege violation";
        case 0x08u: return "software interrupt";
        case 0x09u: return "trap";
        case 0x0Au: return "extension instruction error";
        case 0x0Bu: return "divide by zero";
        case 0x0Cu: return "data cache error";
        case 0x0Du: return "misaligned access";
        default:    return "unknown exception";
    }
}

/* C body of every exception vector; called from the asm stub below. */
void ppu_fault_from_vector(void);
void ppu_fault_from_vector(void)
{
    ppu_fault_capture_exception(PPU_FAULT_KIND_CPU_EXCEPTION,
                              ppu_fault_vector_name((PPU_AUX_LOAD(PPU_AUX_ECR) >> 16) & 0xFFu));
}

__asm__(
"    .text                                                                  \n"
"    .align  4                                                              \n"
"    .global memory_error                                                   \n"
"    .global instruction_error                                              \n"
"    .global EV_MachineCheck                                                \n"
"    .global EV_TLBMissI                                                    \n"
"    .global EV_TLBMissD                                                    \n"
"    .global EV_ProtV                                                       \n"
"    .global EV_PrivilegeV                                                  \n"
"    .global EV_SWI                                                         \n"
"    .global EV_Trap                                                        \n"
"    .global EV_Extension                                                   \n"
"    .global EV_DivZero                                                     \n"
"    .global EV_DCError                                                     \n"
"    .global EV_Maligned                                                    \n"
"    .global EV_Ex14                                                        \n"
"    .global EV_Ex15                                                        \n"
"memory_error:                                                              \n"
"instruction_error:                                                         \n"
"EV_MachineCheck:                                                           \n"
"EV_TLBMissI:                                                               \n"
"EV_TLBMissD:                                                               \n"
"EV_ProtV:                                                                  \n"
"EV_PrivilegeV:                                                             \n"
"EV_SWI:                                                                    \n"
"EV_Trap:                                                                   \n"
"EV_Extension:                                                              \n"
"EV_DivZero:                                                                \n"
"EV_DCError:                                                                \n"
"EV_Maligned:                                                               \n"
"EV_Ex14:                                                                   \n"
"EV_Ex15:                                                                   \n"
"    mov  %sp, g_ppuFaultStack+" PPU_FAULT_STR(PPU_FAULT_STACK_BYTES) "    \n"
"    bl   ppu_fault_from_vector                                            \n"
"    flag 1                                                                 \n"
"1:  b    1b                                                                \n"
);

#endif /* __arc__ */
