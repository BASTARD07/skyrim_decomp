// Source exposure: mixed (the pinned image listing; through GASObject_d10ff0.h, MemoryContextImpl_d7d810.h, CommonLibSSE-NG declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeMapClear_d1cae0, NodeTable_d1cae0, NodeSlot_d1cae0, DropReference, a_node, Clear, unk00, next, key, value, mask, slots, table: GUESS(low); a hash map of counted nodes that is emptied and freed
// GMemoryHeap, g_globalHeap3275ae0, GCNode, ReleaseNode, refCount: from the included headers, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"
#include "../../thirdparty/scaleform/GASObject_d10ff0.h"

// Gives up one reference and hands the node to the collector, unless none is counted in the low 26 bits.
inline void DropReference(GCNode* a_node)
{
    if (a_node->refCount & 0x3FFFFFF) {
        --a_node->refCount;
        ReleaseNode(a_node);
    }
}

// One slot of the table.
struct NodeSlot_d1cae0
{
    std::int64_t        next;   // 00, -2 in a free slot
    std::uint64_t       key;    // 08
    GCNode*             value;  // 10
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
