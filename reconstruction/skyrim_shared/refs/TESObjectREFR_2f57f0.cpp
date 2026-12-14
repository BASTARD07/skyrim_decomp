// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f57f0 TESObjectREFR::Function2f57f0
// Adapted bodies: none
#include "TESObjectREFR_2f57f0.h"

// For a water reference whose loaded data carries the water-added bit, hands the 3D node to the
// helper at 0x52c060 and clears that bit.
void TESObjectREFR::Function2f57f0()
{
    if (!IsWater() || !loadedData) {
        return;
    }
    if (!FlagBitOf(loadedData->flags, 3)) {
        return;
    }
    Obj52c060* helper = g_obj21a05e8;
    helper->Function52c060(reinterpret_cast<std::uint64_t>(Get3D2()));
    if (!loadedData) {
        return;
    }
    loadedData->flags &= 0xFFF7;
}
