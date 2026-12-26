// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf1c390 Functionf1c390
// Adapted bodies: none
#include "FreeFunction_f1c390.h"

#include <cstring>

// Allocates a new entry array of newCount items, copies existing items over, frees the old array, and updates count16.
void Functionf1c390(Owner_f1c390* owner, std::uint32_t newCount)
{
    Entry_f1c390* const oldEntries = owner->entries18;
    owner->entries18 = new Entry_f1c390[newCount];
    if (oldEntries != nullptr) {
        std::memcpy(owner->entries18, oldEntries, owner->count16 * sizeof(Entry_f1c390));
        delete[] oldEntries;
        owner->count16 = static_cast<std::uint8_t>(newCount);
    } else {
        owner->count16 = static_cast<std::uint8_t>(newCount);
    }
}
