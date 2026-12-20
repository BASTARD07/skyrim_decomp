// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e46a0 SummonPlacementEffect::SummonPlacementEffect
// Adapted bodies: none
#include "ReferenceEffect_5e46a0.h"

// Constructs the ReferenceEffect base, the animation graph holder at 0x48 and the event sink at 0x60,
// copies the placement data, clears the owned pointers and caches the graph slot of the owner.
SummonPlacementEffect::SummonPlacementEffect(PlacementData* a_data, TargetGraphOwner* a_owner)
    : ReferenceEffect(a_owner)
{
    unk70 = a_data->first;
    unk74 = a_data->second;
    unk78 = a_data->third;
    unk80.first = nullptr;
    unk80.second = nullptr;
    unk90.ptr = nullptr;
    unk98 = false;
    unk68 = a_owner->GetGraph();
}
