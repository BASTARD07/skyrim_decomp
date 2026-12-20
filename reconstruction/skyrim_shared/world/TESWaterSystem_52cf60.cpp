// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x52cf60 TESWaterSystem::Function52cf60
// Adapted bodies: none
#include "TESWaterSystem_52cf60.h"

// TestBit: the shift-and-mask the compared code performs on the low byte of the flag word.
inline bool TestBit(std::uint16_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1u) != 0;
}

// Returns the first item whose flag bit selected by a_flag is set, or null.
WaterItem* TESWaterSystem::Function52cf60(bool a_flag)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        if ((!a_flag && TestBit(items[i]->flags, 2)) || (a_flag && TestBit(items[i]->flags, 1))) {
            return items[i];
        }
    }
    return nullptr;
}
