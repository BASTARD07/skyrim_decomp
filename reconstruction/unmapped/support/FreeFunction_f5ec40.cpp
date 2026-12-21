// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf5ec40 Functionf5ec40
// Adapted bodies: none
#include "FreeFunction_f5ec40.h"

// Searches the item pointer array for a matching key and returns its index or the fallback sentinel.
std::uint16_t Functionf5ec40(const Owner_f5ec40* a_owner, std::uint64_t a_key)
{
    for (std::uint16_t i = 0; i < a_owner->count; ++i) {
        if (a_owner->items[i]->key == a_key) {
            return i;
        }
    }
    return gNotFound_f5ec40;
}
