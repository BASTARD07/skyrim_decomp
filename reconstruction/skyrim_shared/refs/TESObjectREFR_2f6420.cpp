// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f6420 TESObjectREFR::Function2f6420
// Adapted bodies: none
#include "TESObjectREFR_2f6420.h"

// TestBit: the shift-and-mask the compared code performs on the low byte of the flag word.
inline bool TestBit(std::uint16_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1u) != 0;
}

void TESObjectREFR::Function2f6420()
{
    if (!loadedData) {
        AddChange(2);
        return;
    }

    // bit 4 of LOADED_REF_DATA::flags: this reference's change was already recorded.
    if (TestBit(loadedData->flags, 4)) {
        return;
    }

    if (AddChange(2)) {
        loadedData->flags |= 0x10;
    }
}
