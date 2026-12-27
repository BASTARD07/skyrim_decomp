// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x62b820 SaveEntryArray62b820::SaveEntryArray62b820
#include "SaveEntryArray62b820_62b820.h"

// Makes the room first; without memory the array stays empty.
SaveEntryArray62b820::SaveEntryArray62b820(std::uint32_t a_capacity, std::uint32_t a_size) : SaveEntryArrayBase62b820(a_capacity, a_size)
{
}
