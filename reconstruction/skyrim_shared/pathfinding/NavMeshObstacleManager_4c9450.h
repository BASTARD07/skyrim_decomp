// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, sibling bodies and symbol-file names via bscore/BSReadWriteLock.h, bscore/BSTArray_ce0a20.h, bscore/ScatterTable_4b61a0.h, bscore/AutoMemContext.h and gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NavMeshObstacleManager_4c9450, NavMeshObstacleManager_4c9450::Clear, kObstacleMemContext: GUESS(low) STANDIN
// ObstacleTable_4c9450, ObstacleTable_4c9450::ClearEntries_4d1ce0, ReleaseFunctor_4c9450, ObstacleEntryTable_4c9450, ObstacleEntry_4c9450, key, value, next, size, free, good, entries: GUESS(low) STANDIN
// ObstacleUnload_4d4580, ObstacleUnload_4d45a0, ObstacleUnload_4d45b0, g_obstacleLock31ecc80, a_functor, a_release, a_key, a_value: GUESS(low)
// unk00, unk10, unk18, unk40, unk58, unk70, unk88, unkA0, unkC0, unkE8, unk100, unk118, unk138, unk168, unk1B0, unk1D8, unk1F0, unk208, unk210, unk228: GUESS(low)
// BSReadWriteLock, BSWriteLockGuard, BSTArray, BSTArrayHeapAllocator, NiPointer, NiRefObject, ScatterTable_4b61a0, CountedPointer_4b61a0, Object_4d1b00, Object_4d1bf0, AutoMemContext: declared and labelled in the included headers
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/ScatterTable_4b61a0.h"
#include "gamebryo/nimain/NiPointer.h"

#include <cstddef>
#include <cstdint>

// Guards the obstacle manager's tables.
extern BSReadWriteLock g_obstacleLock31ecc80;  // external: 0x31ecc80

// The empty callbacks the manager's tables hand each entry to while they are emptied.
void ObstacleUnload_4d45a0(void** a_key, CountedPointer_4b61a0<Object_4d1b00>* a_value);  // callee at 0x4d45a0
void ObstacleUnload_4d45b0(void** a_key, CountedPointer_4b61a0<Object_4d1bf0>* a_value);  // callee at 0x4d45b0
void ObstacleUnload_4d4580(void** a_key, void** a_value);                                  // callee at 0x4d4580

// A rule object the first table's clear takes; it has no data.
struct ReleaseFunctor_4c9450
{
};

// A hash table whose clear is out of line. Only the layout of the game's hash table is known.
struct ObstacleTable_4c9450
{
    void ClearEntries_4d1ce0(const ReleaseFunctor_4c9450& a_functor, bool a_release);  // callee at 0x4d1ce0

    std::uint32_t unk00;    // 00
    std::uint32_t size;     // 04
    std::uint32_t free;     // 08
    std::uint32_t good;     // 0C
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    void*         entries;  // 20
};
static_assert(sizeof(ObstacleTable_4c9450) == 0x28, "ObstacleTable_4c9450 size");

// One place of a table from one word to another; it is in use while it has a next entry.
struct ObstacleEntry_4c9450
{
    void*                 key;    // 00
    void*                 value;  // 08
    ObstacleEntry_4c9450* next;   // 10
};

// A hash table of plain words, emptied inline.
struct ObstacleEntryTable_4c9450
{
    std::uint32_t         unk00;    // 00
    std::uint32_t         size;     // 04
    std::uint32_t         free;     // 08
    std::uint32_t         good;     // 0C
    std::uint64_t         unk10;    // 10
    std::uint64_t         unk18;    // 18
    ObstacleEntry_4c9450* entries;  // 20
};
static_assert(sizeof(ObstacleEntryTable_4c9450) == 0x28, "ObstacleEntryTable_4c9450 size");

// Partial view of the obstacle manager: the tables and arrays that Clear empties.
class NavMeshObstacleManager_4c9450
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F,
    };

    void Clear();  // compared: 0x4c9450

    std::uint8_t                                              unk00[0x18];  // 00
    ObstacleTable_4c9450                                      unk18;        // 18
    BSTArray<void*, BSTArrayHeapAllocator>                    unk40;        // 40
    BSTArray<void*, BSTArrayHeapAllocator>                    unk58;        // 58
    BSTArray<NiPointer<NiRefObject>, BSTArrayHeapAllocator>   unk70;        // 70
    BSTArray<void*, BSTArrayHeapAllocator>                    unk88;        // 88
    BSTArray<void*, BSTArrayHeapAllocator>                    unkA0;        // A0
    std::uint8_t                                              unkB8[0x8];   // B8
    ScatterTable_4b61a0<Object_4d1bf0>                        unkC0;        // C0
    BSTArray<void*, BSTArrayHeapAllocator>                    unkE8;        // E8
    BSTArray<void*, BSTArrayHeapAllocator>                    unk100;       // 100
    BSTArray<void*, BSTArrayHeapAllocator>                    unk118;       // 118
    std::uint8_t                                              unk130[0x8];  // 130
    ScatterTable_4b61a0<Object_4d1b00>                        unk138;       // 138
    std::uint8_t                                              unk160[0x8];  // 160
    ScatterTable_4b61a0<Object_4d1b00>                        unk168;       // 168
    std::uint8_t                                              unk190[0x20]; // 190
    ObstacleEntryTable_4c9450                                 unk1B0;       // 1B0
    BSTArray<void*, BSTArrayHeapAllocator>                    unk1D8;       // 1D8
    BSTArray<void*, BSTArrayHeapAllocator>                    unk1F0;       // 1F0
    std::uint8_t                                              unk208[0x8];  // 208
    BSTArray<void*, BSTArrayHeapAllocator>                    unk210;       // 210
    BSTArray<void*, BSTArrayHeapAllocator>                    unk228;       // 228
};
static_assert(offsetof(NavMeshObstacleManager_4c9450, unk1B0) == 0x1B0, "table offset");
static_assert(offsetof(NavMeshObstacleManager_4c9450, unk228) == 0x228, "array offset");
