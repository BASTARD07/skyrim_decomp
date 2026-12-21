// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneb06b0, CriticalSection_eb06b0, Obj_eb06b0, InitializeCriticalSection: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_eb06b0
{
    void* debugInfo;         // 00
    std::int32_t lockCount;  // 08
    std::int32_t recursion;  // 0C
    void* owningThread;      // 10
    void* lockSemaphore;     // 18
    std::uintptr_t spin;     // 20
};
static_assert(sizeof(CriticalSection_eb06b0) == 0x28, "CriticalSection_eb06b0 size");

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection_eb06b0* a_section);

struct Obj_eb06b0
{
    void* field00;                // 00
    std::uint8_t flag08;          // 08
    std::uint8_t unk09[0x07];     // 09
    void* field10;                // 10
    void* field18;                // 18
    void* field20;                // 20
    void* field28;                // 28
    void* field30;                // 30
    void* field38;                // 38
    std::uint8_t unk40[0x40];     // 40
    CriticalSection_eb06b0 lock;  // 80
};
static_assert(offsetof(Obj_eb06b0, field10) == 0x10, "Obj_eb06b0::field10 offset");
static_assert(offsetof(Obj_eb06b0, field38) == 0x38, "Obj_eb06b0::field38 offset");
static_assert(offsetof(Obj_eb06b0, lock) == 0x80, "Obj_eb06b0::lock offset");

Obj_eb06b0* Functioneb06b0(Obj_eb06b0* a_self);  // compared: 0xeb06b0
