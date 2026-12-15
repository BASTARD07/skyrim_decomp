// Source exposure: binary-analysis (the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x26e9a0 TESFurniture::Function26e9a0
// Adapted bodies: none
#include "TESFurniture_26e9a0.h"

// Returns whether a_holder has any bit of a_mask set while the entry for a_key (if there is one) has none of them.
bool TESFurniture::Function26e9a0(FlagHolder* a_holder, std::uint32_t a_key, const std::uint32_t& a_mask)
{
    bool result = (a_holder->flags & a_mask) != 0;
    if (result) {
        bool          found = false;
        std::uint32_t entryFlags = 0;
        for (std::uint32_t i = 0; i < entries.size && !found; ++i) {
            if (entries.data[i].key == a_key) {
                entryFlags = entries.data[i].flags;
                found = true;
            }
        }
        if (entryFlags & a_mask) {
            result = false;
        }
    }
    return result;
}
