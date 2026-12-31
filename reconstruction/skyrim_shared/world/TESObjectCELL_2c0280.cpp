// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c0280 TESObjectCELL::Function2c0280
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x2c0280 ?Function2c0280@TESObjectCELL@@QEAA_NXZ
// Code origin: the height grid test follows the pinned image listing.
// Adapted bodies: none in this file. The cell accessors are in TESObjectCELL_2bf630.h, credited there.
#include "TESObjectCELL_2c0280.h"

// Reports whether this is an exterior cell that has a height grid.
bool TESObjectCELL::Function2c0280()
{
    bool result = !IsInteriorCell();
    if (result) {
        // An exterior cell is expected to have a coordinate record.
        result = GetCoordinates()->maxHeightData != nullptr;
    }
    return result;
}
