// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the sibling source momusdigital/fnv_decomp@2b07cb3e, cited for a resemblance only; through hkCpuJobThreadPool_10e5130.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/collide/contactlistener/util/hkpendofstepcallbackutil.cpp:421 resembles GetMonitorStream (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// MemoryRouter_10e52b0, stack, temp, heap, debug, solver, userData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkMemoryRouter with the members of the merged bhkMemorySystem_10a1950.h and bhkThreadMemoryRouter_10a0ea0.h
// hkLifoAllocator_10e52b0, impl, slabSize, cur, end, firstNonLifoEnd, cachedEmptySlab, slabAllocator, largeAllocator, internalAllocator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged hkLifoAllocator_aa2ed0.h
// hkMemoryAllocator_10e52b0: STANDIN EXE_RTTI; as in the merged hkThreadMemory_10a1a00.h
// MemorySystem_10e52b0, InitThread, QuitThread, Slot01, Slot02, a_memoryRouter, a_name, a_flags: GUESS(low) STANDIN; the memory system of the merged bhkThreadMemoryRouter_10a0d10.h with one slot more
// GetMemorySystem_abfb50, InitMemoryRouter_ab3a20, QuitMemoryRouter_ab3a40, ProcessJobs_bf9330, a_queue: GUESS(low)
// hkMonitorStream_10e52b0, start, current, capacity, capacityMinus, isDynamic, Resize, Reset, a_numBytes, GetMonitorStream: GUESS(low) STANDIN; the members of the merged hkMonitorStream_b413f0.h, which cannot be included beside the pool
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

// The base of the allocators.
class hkMemoryAllocator_10e52b0
{
public:
    virtual ~hkMemoryAllocator_10e52b0();  // callee at 0xaaa700
};

// Hands out blocks from the end of a slab.
class hkLifoAllocator_10e52b0 : public hkMemoryAllocator_10e52b0
{
public:
    void*                      impl;               // 08
    std::int32_t               slabSize;           // 10
    void*                      cur;                // 18
    void*                      end;                // 20
    void*                      firstNonLifoEnd;    // 28
    void*                      cachedEmptySlab;    // 30
    hkMemoryAllocator_10e52b0* slabAllocator;      // 38
    hkMemoryAllocator_10e52b0* largeAllocator;     // 40
    hkMemoryAllocator_10e52b0* internalAllocator;  // 48
};
static_assert(sizeof(hkLifoAllocator_10e52b0) == 0x50, "hkLifoAllocator size");

// The allocators of one thread.
class MemoryRouter_10e52b0
{
public:
    MemoryRouter_10e52b0();  // callee at 0xaa38f0

    hkLifoAllocator_10e52b0    stack;     // 00
    hkMemoryAllocator_10e52b0* temp;      // 50
    hkMemoryAllocator_10e52b0* heap;      // 58
    hkMemoryAllocator_10e52b0* debug;     // 60
    hkMemoryAllocator_10e52b0* solver;    // 68
    void*                      userData;  // 70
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
class hkMonitorStream_10e52b0
{
public:
    void Resize(std::int32_t a_numBytes);  // callee at 0xaa8760
    void Reset();                          // callee at 0xaa8750

    char* start;          // 00
    char* current;        // 08
    char* capacity;       // 10
    char* capacityMinus;  // 18, no event starts behind it
    bool  isDynamic;      // 20
};
static_assert(sizeof(hkMonitorStream_10e52b0) == 0x28, "hkMonitorStream_10e52b0 size");

// The timer stream of the calling thread.
inline hkMonitorStream_10e52b0& GetMonitorStream()
{
    return *static_cast<hkMonitorStream_10e52b0*>(TlsGetValue(g_hkMonitorStreamSlot.index));
}
