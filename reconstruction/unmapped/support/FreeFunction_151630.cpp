// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x151630 Function151630
// Adapted bodies: none
#include "FreeFunction_151630.h"

constexpr std::uint8_t kSubSkipFlag_151630 = 0x1u;

// Searches non-null entries for one matching the type table flag, clear skip flag, and matching idC4 or idE0.
bool Function151630(const Container_151630* a_container, std::uint32_t a_id)
{
    for (std::uint32_t i = 0; i < a_container->count; ++i) {
        Entry_151630* entry = a_container->items[i];
        if (entry == nullptr) {
            continue;
        }
        Sub_151630* sub = entry->sub;
        const std::uint32_t rawFlags = gTypeTable_151630[sub->typeIndex].flags;
        const bool enabled = static_cast<bool>((rawFlags >> 1) & 1u);
        if (!enabled) {
            continue;
        }
        if ((sub->flags6b & kSubSkipFlag_151630) != 0) {
            continue;
        }
        if (sub->idC4 == a_id || sub->idE0 == a_id) {
            return true;
        }
    }
    return false;
}
