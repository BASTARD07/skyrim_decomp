// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x291110 TESObjectREFR::Function291110
// Adapted bodies: none
#include "TESObjectREFR_291110.h"

bool TESObjectREFR::Function291110()
{
    if (!this) {
        return false;
    }
    if (g_loadedGridCount207b628 > g_gridsToLoad2079eb0) {
        return true;
    }
    if (!parentCell) {
        return true;
    }
    const std::uint8_t attached = static_cast<std::uint8_t>((parentCell->cellFlags >> 13) & 1u);
    if (attached == 0) {
        return true;
    }
    if (vtable->GetFullLODRef(this)) {
        return true;
    }
    ExtraDataList* extra = static_cast<ExtraDataList*>(extraList.GetByType(0xA5));
    if (!extra) {
        return false;
    }
    bool result = false;
    Function292ef0(extra, &result);
    return result;
}
