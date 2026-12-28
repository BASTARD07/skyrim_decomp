// Source exposure: mixed (community declarations and local binary analysis).
// Code origin: original reconstruction from local analysis; no adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c8d90 TESNPC::GetNumBaseOverlays
// Adapted bodies: none
#include "TESNPC_3c8d90.h"

// Look up this NPC in the base overlay table and return the entry's overlay count, or zero.
std::uint32_t TESNPC::GetNumBaseOverlays() const
{
    std::uint32_t result = 0;
    if (this != nullptr) {
        std::uint32_t hash;
        HashOverlayKey(hash, this);
        if (gOverlayTable.entries != nullptr) {
            OverlayEntry* entry =
                &gOverlayTable.entries[hash & (gOverlayTable.capacity - 1)];
            if (entry->next != nullptr) {
                OverlayEntry* end = gOverlayTable.sentinel;
                bool          found = false;
                do {
                    if (entry->key == this) {
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != end);
                if (found && entry->value != nullptr) {
                    result = entry->value->size;
                }
            }
        }
    }
    return result;
}