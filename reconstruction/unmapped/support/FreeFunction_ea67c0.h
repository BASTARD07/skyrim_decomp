// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_ea3440.h, FreeFunction_ea5b60.h, FreeFunction_ea9b00.h and bscore/BSCriticalSection_5eec80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// QueuedSend_ea67c0, handle, data, size, callback, next, g_sendSemaphore_3280850, g_sendLock_3280858, g_sendQueue_3280d80, g_freeSends_3280d88: GUESS(low); names chosen here
// RTL_CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: from bscore/BSCriticalSection_5eec80.h, labelled there
// SendPadCommand_ea67c0: GUESS(low)
// PadCommand_ea3440: from unmapped/support/FreeFunction_ea3440.h, labelled there
// ReleaseSemaphore, a_handle, a_releaseCount, a_previousCount: GUESS(low); the import from Windows
// bytes, memory, node, head, tail: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// command: from unmapped/support/FreeFunction_ea3440.h, labelled there
// gCustomFreeFn, free: from unmapped/support/FreeFunction_ea5b60.h, labelled there
// g_malloc3280d98, malloc: from unmapped/support/FreeFunction_ea9b00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "FreeFunction_ea3440.h"

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_handle, long a_releaseCount, long* a_previousCount);  // imported from Windows

// A command that waits to be sent.
struct QueuedSend_ea67c0
{
    std::uint32_t      handle;    // 00
    void*              data;      // 08
    std::uint16_t      size;      // 10
    void*              callback;  // 18
    QueuedSend_ea67c0* next;      // 20
};
static_assert(sizeof(QueuedSend_ea67c0) == 0x28, "QueuedSend_ea67c0 size");

extern void*              g_sendSemaphore_3280850;  // address 0x3280850
extern RTL_CRITICAL_SECTION g_sendLock_3280858;   // address 0x3280858
extern QueuedSend_ea67c0* g_sendQueue_3280d80;      // address 0x3280d80
extern QueuedSend_ea67c0* g_freeSends_3280d88;      // address 0x3280d88

// Queues a copy of the command for the sending thread.
int SendPadCommand_ea67c0(std::uint32_t handle, PadCommand_ea3440* command, std::uint16_t size, void* callback);  // compared: 0xea67c0
