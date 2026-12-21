// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1383040 Function1383040
// Adapted bodies: none
#include "FreeFunction_1383040.h"

// Returns the maximum value field across the two 0xc8-byte entries.
std::uint64_t Function1383040(const Entry_1383040* a_entries)
{
    std::uint64_t maxVal = 0;
    const Entry_1383040* end = a_entries + 2;
    for (const Entry_1383040* it = a_entries; it != end; ++it) {
        maxVal = (maxVal >= it->value) ? maxVal : it->value;
    }
    return maxVal;
}
