// Source exposure: mixed (the pinned image listing; through GASObject_d10ff0.h, MemoryContextImpl_d7d810.h, CommonLibSSE-NG declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd1cae0 NodeMapClear_d1cae0<1>::Clear
// CI hash: 0xd1cae0 ?Clear@?$NodeMapClear_d1cae0@$00@@QEAAXXZ
// 0xd1ebe0 NodeMapClear_d1cae0<2>::Clear
// CI hash: 0xd1ebe0 ?Clear@?$NodeMapClear_d1cae0@$01@@QEAAXXZ
// Adapted bodies: none.
#include "NodeMapClear_d1cae0.h"

// Releases the node of every used slot, then frees the table.
template <int Use>
void NodeMapClear_d1cae0<Use>::Clear()
{
    if (table) {
        const std::uint64_t mask = table->mask;
        for (std::uint64_t i = 0; i <= mask; ++i) {
            NodeSlot_d1cae0* const slot = &table->slots[i];
            if (slot->next != -2) {
                if (slot->value) {
                    DropReference(slot->value);
                }
                slot->next = -2;
            }
        }
        g_globalHeap3275ae0->Free(table);
        table = nullptr;
    }
}

template void NodeMapClear_d1cae0<1>::Clear();
template void NodeMapClear_d1cae0<2>::Clear();
