// Source exposure: mixed (CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// GarbageCollection, cloneReservers: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// CleanupCloneReservers: SYMBOLS(tesv-2013-map); the identification of the function at this address is inferred
// ArrayMove_ce0980, CloneReserver64fcc0, CloneReserverPtr64fcc0, CloneReserverArray64fcc0, Release, EraseUnordered, data, capacity, unk00, unk0C, unk14, size, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void ArrayMove_ce0980(
    std::uint32_t* a_sizePtr,
    void*          a_data,
    std::uint32_t  a_dstIdx,
    std::uint32_t  a_srcIdx,
    std::uint32_t  a_count,
    std::uint32_t  a_elemSize);

struct CloneReserver64fcc0
{
    void Release();  // 0x222700
};

struct CloneReserverPtr64fcc0
{
    CloneReserver64fcc0* ptr;  // 00

    ~CloneReserverPtr64fcc0()
    {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct CloneReserverArray64fcc0
{
    CloneReserverPtr64fcc0* data;      // 00
    std::uint32_t           capacity;  // 08
    std::uint32_t           unk0C;     // 0C
    std::uint32_t           size;      // 10
    std::uint32_t           unk14;     // 14

    inline void EraseUnordered(std::uint32_t a_pos, std::uint32_t a_count)
    {
        const std::uint32_t tail = size - a_pos - a_count;
        const std::uint32_t moveCount = (tail < a_count) ? tail : a_count;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            data[a_pos + i].~CloneReserverPtr64fcc0();
        }
        ArrayMove_ce0980(&size, data, a_pos, size - moveCount, moveCount, sizeof(CloneReserverPtr64fcc0));
        size -= a_count;
    }
};
static_assert(offsetof(CloneReserverArray64fcc0, size) == 0x10, "size offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct GarbageCollection
{
    std::uint8_t             unk00[0xB0];     // 00
    CloneReserverArray64fcc0 cloneReservers;  // B0
};
static_assert(offsetof(GarbageCollection, cloneReservers) == 0xB0, "cloneReservers offset");

std::uint32_t CleanupCloneReservers(GarbageCollection* a_collection);
