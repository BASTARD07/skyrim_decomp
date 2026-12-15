// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49b280 TESPackage::GetSearchLocationCoord
// CI hash: 0x49b280 ?GetSearchLocationCoord@TESPackage@@QEAA?AUNiPoint3@@PEAVActor@@@Z
// Adapted bodies: none
#include "TESPackage_49b280.h"

// Return one of two coordinates depending on whether the current location is the package location.
NiPoint3 TESPackage::GetSearchLocationCoord(Actor* a_actor)
{
    return GetCurrentLocation() == packageLocation ? GetOtherLocation(a_actor) : GetOwnLocation(a_actor);
}
