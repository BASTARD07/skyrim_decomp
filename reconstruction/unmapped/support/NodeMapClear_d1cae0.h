// Source exposure: mixed (the pinned image listing; through MemoryContextImpl_d7d810.h, CommonLibSSE-NG declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeMapClear_d1cae0, NodeTable_d1cae0, NodeSlot_d1cae0, CountedNode_d1cae0, Clear, Release, Collect, unk00, unk08, refCount, next, key, value, mask, slots, table: GUESS(low); a hash map of counted nodes that is emptied and freed
// GMemoryHeap, g_globalHeap3275ae0: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// Partial view of CountedNode_d1cae0: an object with a count in the low 26 bits.
class CountedNode_d1cae0
{
public:
    void Collect();  // callee at 0xcf6c80

    // Gives up one reference and hands the node to the collector, unless none is counted.
    void Release()
    {
        if (refCount & 0x3FFFFFF) {
            --refCount;
            Collect();
        }
    }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};

// One slot of the table.
struct NodeSlot_d1cae0
{
    std::int64_t        next;   // 00, -2 in a free slot
    std::uint64_t       key;    // 08
    CountedNode_d1cae0* value;  // 10
};
static_assert(sizeof(NodeSlot_d1cae0) == 0x18, "NodeSlot_d1cae0 size");

// The table: its header and the slots behind it.
struct NodeTable_d1cae0
{
    std::uint64_t   unk00;     // 00
    std::uint64_t   mask;      // 08, the last slot
    NodeSlot_d1cae0 slots[1];  // 10
};

// Partial view of NodeMapClear_d1cae0: the table pointer.
template <int Use>
class NodeMapClear_d1cae0
{
public:
    void Clear();

    NodeTable_d1cae0* table;  // 00
};
