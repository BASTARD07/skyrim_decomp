// Near miss: 83.7% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bf490 TESObjectCELL::Function2bf490
// Adapted bodies: none
#include "include/2bf490/TESObjectCELL_2bf490.h"

// Looks up every reference handle of the cell and calls its slot 0x93 on each reference that is
// found; the counted pointer drops again at the end of each pass.
void TESObjectCELL::Function2bf490()
{
    const std::uint32_t count = refData->handleCount;
    for (std::uint32_t index = 0; index < count; ++index) {
        TESObjectREFR* lookedUp = nullptr;
        LookupRefrByHandle17ebe0(refData->handleData[index], lookedUp);
        NiPointer<TESObjectREFR> ref(lookedUp);
        if (ref.ptr) {
            ref.ptr->Slot93();
        }
    }
}
