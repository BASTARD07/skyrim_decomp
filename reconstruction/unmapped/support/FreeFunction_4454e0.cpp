// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4454e0 Function4454e0
// Adapted bodies: none
#include "FreeFunction_4454e0.h"

// Copies four 32-bit values from the indexed entry's stats block when the index is in range and pointers are non-null.
bool Function4454e0(std::int32_t a_index, std::uint32_t* a_out0, std::uint32_t* a_out1, std::uint32_t* a_out2,
    std::uint32_t* a_out3)
{
    if (a_index < 0 || a_index > 0xA3) {
        return false;
    }

    Entry4454e0* entry = g_table219dec8->entries[a_index];
    if (entry == nullptr || entry->stats == nullptr) {
        return false;
    }

    *a_out0 = entry->stats->value0;
    *a_out1 = entry->stats->value1;
    *a_out2 = entry->stats->value2;
    *a_out3 = entry->stats->value3;
    return true;
}
