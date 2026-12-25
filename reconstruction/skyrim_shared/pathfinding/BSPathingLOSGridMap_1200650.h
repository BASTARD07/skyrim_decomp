// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names, here and through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// BSPathingLOSMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; by way of the solved unit BSPathingLOSGridCell_1201e10.h. That the argument is this class is a guess from the neighbouring functions; that it has the counted base follows from the counted pointer to it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:474 (the name BSPathingLOSMap, by way of that unit; the file itself was not used)
// starts, bytes, objects, total, unk00, unk04, StartTable1202cb0, StartEntry1202cb0, key, value, next, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low); laid out as in the solved units unmapped/support/Owner1202cb0_1202cb0.h and Function_293160.h
// Function1202cb0, a_navMeshes, navMeshes, navMesh, grid, it: GUESS(low)
#pragma once

#include "BSPathingLOSGridMap_12002f0.h"

// A chained hash table from the ID of a navmesh to the place where its bytes start.
struct StartTable1202cb0
{
    struct StartEntry1202cb0
    {
        std::uint32_t      key;    // 00
        std::uint32_t      value;  // 04
        StartEntry1202cb0* next;   // 08; null while the entry is free
    };

    std::uint32_t      unk00;      // 00
    std::uint32_t      capacity;   // 04
    std::uint32_t      freeCount;  // 08
    std::uint32_t      lastFree;   // 0C
    StartEntry1202cb0* sentinel;   // 10
    std::uint64_t      unk18;      // 18
    StartEntry1202cb0* entries;    // 20
};
static_assert(sizeof(StartTable1202cb0) == 0x28, "StartTable1202cb0 size");

// The line-of-sight values of whole navmeshes, one byte for each triangle.
class BSPathingLOSMap : public BSIntrusiveRefCounted
{
public:
    // Gives each navmesh of the list its own range of bytes. Always returns true.
    bool Function1202cb0(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes);  // callee at 0x1202cb0

    std::uint32_t                        unk04;    // 04
    StartTable1202cb0                    starts;   // 08
    std::uint8_t*                        bytes;    // 30
    BSTArray<BSTSmartPointer<BSNavmesh>> objects;  // 38
    std::uint32_t                        total;    // 50; the number of bytes
};
static_assert(offsetof(BSPathingLOSMap, bytes) == 0x30, "BSPathingLOSMap::bytes offset");
static_assert(offsetof(BSPathingLOSMap, total) == 0x50, "BSPathingLOSMap::total offset");
