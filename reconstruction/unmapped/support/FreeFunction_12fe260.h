// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12fe260, LockedArray12fe260, Pair12fe260, Elem12fe260: GUESS(low) STANDIN
// EnterCriticalSection, LeaveCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem12fe260
{
    std::uint8_t unk00[0x10];  // 0x00
};
static_assert(sizeof(Elem12fe260) == 0x10, "Elem12fe260 size");

struct CriticalSection12fe260
{
    std::uint8_t unk00[0x28];  // 0x00
};
static_assert(sizeof(CriticalSection12fe260) == 0x28, "CriticalSection12fe260 size");

struct LockedArray12fe260
{
    CriticalSection12fe260 lock;  // 0x00
    Elem12fe260* begin;           // 0x28
    Elem12fe260* end;             // 0x30
    std::uint8_t unk38[0x08];     // 0x38

    std::size_t SizeLocked();
};
static_assert(sizeof(LockedArray12fe260) == 0x40, "LockedArray12fe260 size");
static_assert(offsetof(LockedArray12fe260, begin) == 0x28, "begin offset");
static_assert(offsetof(LockedArray12fe260, end) == 0x30, "end offset");

struct Pair12fe260
{
    std::uint8_t unk00[0x10];     // 0x00
    LockedArray12fe260 first;     // 0x10
    LockedArray12fe260 second;    // 0x50
};
static_assert(offsetof(Pair12fe260, first) == 0x10, "first offset");
static_assert(offsetof(Pair12fe260, second) == 0x50, "second offset");

extern "C" void __stdcall EnterCriticalSection(CriticalSection12fe260* a_cs);
extern "C" void __stdcall LeaveCriticalSection(CriticalSection12fe260* a_cs);

std::size_t Function12fe260(Pair12fe260* a_pair);  // compared: 0x12fe260
