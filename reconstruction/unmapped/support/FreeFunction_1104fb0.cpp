// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1104fb0 Function1104fb0
// Adapted bodies: none
#include "FreeFunction_1104fb0.h"

// Linearly searches the pointer array for the first entry matching the given key.
Item1104fb0* Function1104fb0(const ItemList1104fb0* a_list, std::uint64_t a_key)
{
    std::int32_t i = 0;
    bool found = false;
    for (; i < a_list->count; ++i) {
        if (a_list->items[i]->key == a_key) {
            found = true;
            break;
        }
    }
    if (!found) {
        return nullptr;
    }
    return a_list->items[i];
}
