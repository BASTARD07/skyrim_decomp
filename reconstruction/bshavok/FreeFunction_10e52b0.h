// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling source momusdigital/fnv_decomp@2b07cb3e, cited for a resemblance only; through hkCpuJobThreadPool_10e5130.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/collide/contactlistener/util/hkpendofstepcallbackutil.cpp:421 resembles GetMonitorStream (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// MemoryRouter_10e52b0: GUESS(low) STANDIN; the merged MemoryRouter_10a0d10 of bhkThreadMemoryRouter_10a0d10.h, whose destructor is another function
// MemorySystem_10e52b0, InitThread, QuitThread, Slot01, Slot02, a_memoryRouter, a_name, a_flags: GUESS(low) STANDIN; the memory system of the merged bhkThreadMemoryRouter_10a0d10.h with one slot more
// GetMemorySystem_abfb50, InitMemoryRouter_ab3a20, QuitMemoryRouter_ab3a40, ProcessJobs_bf9330, a_queue: GUESS(low)
// MonitorStream_10e52b0, start, current, unk10, Resize, Reset, a_numBytes, GetMonitorStream: GUESS(low); start and current as in the merged FreeFunction_aa8880.h
// kThreadFlags, g_threadName1a97000: GUESS(low)
// TlsGetValue, TlsSetValue, SetThreadIdealProcessor: OBSERVED; imported by name
// a_index, a_value, a_thread, a_processor: GUESS(low)
// g_hkThreadNumberSlot, g_hkMonitorStreamSlot: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/ThreadLocalSlot_17b05c0.h"
#include "bshavok/ThreadLocalSlot_17b0ce0.h"
#include "bshavok/hkCpuJobThreadPool_10e5130.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long a_index, void* a_value);
extern "C" __declspec(dllimport) unsigned long __stdcall SetThreadIdealProcessor(void* a_thread, unsigned long a_processor);

extern const char g_threadName1a97000[];  // data at 0x1a97000

// The allocators of one thread.
class MemoryRouter_10e52b0
{
public:
    MemoryRouter_10e52b0();   // callee at 0xaa38f0
    ~MemoryRouter_10e52b0();  // callee at 0xaaa700

    std::uint8_t unk00[0x78];  // 00
};
static_assert(sizeof(MemoryRouter_10e52b0) == 0x78, "MemoryRouter_10e52b0 size");

// Gives each thread its allocators.
class MemorySystem_10e52b0
{
public:
    // What a worker of the pool asks for, when it starts and when it ends.
    static constexpr std::int32_t kThreadFlags = 3;

    virtual ~MemorySystem_10e52b0();                                                                       // 00
    virtual void Slot01();                                                                                 // 01
    virtual void Slot02();                                                                                 // 02
    virtual void InitThread(MemoryRouter_10e52b0& a_memoryRouter, const char* a_name, std::int32_t a_flags);  // 03
    virtual void QuitThread(MemoryRouter_10e52b0& a_memoryRouter, std::int32_t a_flags);                      // 04
};

MemorySystem_10e52b0& GetMemorySystem_abfb50();  // callee at 0xabfb50

void InitMemoryRouter_ab3a20(MemoryRouter_10e52b0* a_memoryRouter);  // callee at 0xab3a20
void QuitMemoryRouter_ab3a40();                                      // callee at 0xab3a40
void ProcessJobs_bf9330(Objbf96b0* a_queue);                         // callee at 0xbf9330

// The timer commands of one thread.
class MonitorStream_10e52b0
{
public:
    void Resize(std::int32_t a_numBytes);  // callee at 0xaa8760
    void Reset();                          // callee at 0xaa8750

    char*        start;        // 00
    char*        current;      // 08
    std::uint8_t unk10[0x18];  // 10
};
static_assert(sizeof(MonitorStream_10e52b0) == 0x28, "MonitorStream_10e52b0 size");

// The timer stream of the calling thread.
inline MonitorStream_10e52b0& GetMonitorStream()
{
    return *static_cast<MonitorStream_10e52b0*>(TlsGetValue(g_hkMonitorStreamSlot.index));
}
