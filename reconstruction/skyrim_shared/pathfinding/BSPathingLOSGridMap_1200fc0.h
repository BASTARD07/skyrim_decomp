// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling names).
// Code origin: original reconstruction from the pinned image listing, except the helpers named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_e_f4.cpp:114 resembles End (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: LOSGridIterator::operator++, Begin and End, from BucketIterator and FormIDSet in bsscript/SkyrimVM_9eab50.h; LOSGridIterator::Get, after GetValue in skyrim/ai/combat/CombatBehaviorTreeManager_874660.h
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementPlannerAgentWarp.cpp:110
// BSPathingLOSGrid, BSPathingLOSGrid::Func2_1410ED660: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// WriteLocation: STANDIN SIBLING(fo4-private@1b765c70, author-permission); the solved MovementPlannerAgentWarp_7a9dd0.h calls it BSPathingLocation::Write
// LOSGridIterator, LOSGridIterator::Get, Begin, End, Slot01, current, limit, found, next, advanced, first, a_current, a_limit, a_navMeshID, a_grid, a_table, a_location, a_stream: GUESS(low)
#pragma once

#include "BSPathingLOSGridMap_12002f0.h"
#include "BSPathingStreamSimpleBufferWrite_11eb910.h"

// The grid of one navmesh.
class BSPathingLOSGrid
{
public:
    virtual ~BSPathingLOSGrid();                                    // 00
    virtual void Slot01();                                          // 01
    virtual void Func2_1410ED660(BSPathingStreamWrite* a_stream);  // 02
};

// Steps through the used entries of a table.
struct LOSGridIterator
{
    // Starts at an entry, with the place where the entries end.
    LOSGridIterator(LOSGridTable::Entry* a_current, LOSGridTable::Entry* a_limit) : current(a_current), limit(a_limit) {}

    // Moves on to the next used entry.
    void operator++()
    {
        do {
            ++current;
        } while (current < limit && !current->next);
    }

    // Reads the navmesh ID and the grid; both are zero without an entry.
    void Get(std::uint32_t& a_navMeshID, BSPathingLOSGrid*& a_grid) const
    {
        a_navMeshID = 0;
        a_grid = nullptr;
        if (current) {
            a_navMeshID = current->key;
            a_grid = current->value;
        }
    }

    LOSGridTable::Entry* current;
    LOSGridTable::Entry* limit;
};

// The first used entry of a table.
inline LOSGridIterator Begin(const LOSGridTable& a_table)
{
    LOSGridTable::Entry* current = nullptr;
    LOSGridTable::Entry* limit = nullptr;
    auto* const first = a_table.entries;
    if (first) {
        bool found = false;
        current = first;
        limit = first + a_table.capacity;
        do {
            if (current >= limit) {
                break;
            }
            auto* const next = current->next;
            auto* const advanced = next ? current : current + 1;
            found = next ? true : found;
            current = advanced;
        } while (!found);
    }
    return LOSGridIterator(current, limit);
}

// The place behind the last entry of a table; null without storage.
inline LOSGridTable::Entry* End(const LOSGridTable& a_table)
{
    return a_table.entries ? a_table.entries + a_table.capacity : nullptr;
}

// Writes a location to a stream.
void WriteLocation(const BSPathingLocation* a_location, BSPathingStreamWrite* a_stream);  // callee at 0x11b8320
