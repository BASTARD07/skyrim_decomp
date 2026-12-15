// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e0a80 TESContainer::GetItemWeight
// CI hash: 0x1e0a80 ?GetItemWeight@TESContainer@@QEAAMXZ
// Adapted bodies: none
#include "TESContainer_1e0a80.h"

#include <cmath>

// Sums the callee float times the absolute count for every entry whose item lacks the flag.
float TESContainer::GetItemWeight()
{
    float total = 0.0f;
    for (std::uint32_t i = 0; i < count; ++i) {
        ContainerEntry* entry = entries[i];
        if (!entry->item->IsDeleted()) {
            total += entry->item->Function1f37b0() * static_cast<float>(std::abs(entry->count));
        }
    }
    return total;
}
