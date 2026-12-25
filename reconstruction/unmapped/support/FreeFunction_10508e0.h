// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CriticalSection_10508e0, CriticalSectionGuard_10508e0, Obj_10508e0, InitObj_10508e0, Slot_10508e0, Manager_10508e0, g_cfg_10508e0, Function10508e0: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection, GetCurrentThreadId: Windows API names
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

struct CriticalSection_10508e0
{
    void*        debugInfo;
    std::int32_t lockCount;
    std::int32_t recursionCount;
    void*        owningThread;
    void*        lockSemaphore;
    std::size_t  spinCount;
};
static_assert(sizeof(CriticalSection_10508e0) == 0x28, "CriticalSection_10508e0 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_10508e0* a_cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_10508e0* a_cs);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct CriticalSectionGuard_10508e0
{
    inline explicit CriticalSectionGuard_10508e0(CriticalSection_10508e0* a_cs) :
        cs(a_cs)
    {
        EnterCriticalSection(cs);
    }

    inline ~CriticalSectionGuard_10508e0()
    {
        LeaveCriticalSection(cs);
    }

    CriticalSection_10508e0* cs;
};
static_assert(sizeof(CriticalSectionGuard_10508e0) == 0x08, "CriticalSectionGuard_10508e0 size");

extern std::uint8_t g_cfg_10508e0;  // global at 0x3336548

struct Obj_10508e0
{
    Obj_10508e0(void* a_cfg, std::uint32_t a_size, bool a_flag, std::uint32_t a_mode);  // callee: 0x10a0d10

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t field00;
    std::uint64_t words08[74];
};
static_assert(sizeof(Obj_10508e0) == 0x258, "Obj_10508e0 size");

void InitObj_10508e0(Obj_10508e0* a_obj);  // callee: 0x10a1030

struct Slot_10508e0
{
    std::uint32_t threadId;
    std::uint32_t field04;
    Obj_10508e0*  obj;
};
static_assert(sizeof(Slot_10508e0) == 0x10, "Slot_10508e0 size");

struct Manager_10508e0
{
    CriticalSection_10508e0 cs;
    Slot_10508e0            slots[16];
    std::int32_t            count;

    void Function10508e0();  // compared: 0x10508e0
};
static_assert(offsetof(Manager_10508e0, slots) == 0x28, "Manager_10508e0::slots");
static_assert(offsetof(Manager_10508e0, count) == 0x128, "Manager_10508e0::count");
