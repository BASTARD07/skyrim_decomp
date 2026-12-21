// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11dd710 Function11dd710
// Adapted bodies: none
#include "FreeFunction_11dd710.h"

// Checks whether a_value appears in the indexed entry's uint16 array.
bool Function11dd710(const Owner11dd710* a_owner, std::uint16_t a_value, std::uint32_t a_index)
{
    const Entry11dd710& entry = a_owner->entries[a_index];
    std::uint32_t found = ~0u;
    for (std::uint32_t i = 0; i < entry.count && found == ~0u; ++i) {
        if (entry.data[i] == a_value) {
            found = i;
        }
    }
    return found != ~0u;
}
