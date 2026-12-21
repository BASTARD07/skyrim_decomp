// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec4a40 Functionec4a40
// Adapted bodies: none
#include "FreeFunction_ec4a40.h"

// Returns true if a_addr falls within any 16-byte-scaled range entry in a_table.
bool Functionec4a40(const RangeTableec4a40* a_table, std::uintptr_t a_addr)
{
    const std::uint32_t count = a_table->count;
    for (std::uint32_t i = 0; i < count; ++i)
    {
        const RangeEntryec4a40& entry = a_table->entries[i];
        const std::uintptr_t start = entry.base;
        if (a_addr >= start && a_addr < start + (static_cast<std::size_t>(entry.blockCount) << 4))
        {
            return true;
        }
    }
    return false;
}
