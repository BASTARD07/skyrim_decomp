// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 3 (F3) resemblance checked).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2f4120 TESObjectREFR::GetDistance
// CI hash: 0x2f4120 ?GetDistance@TESObjectREFR@@QEAAMPEAV1@_N1@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
#include "TESObjectREFR_2f4120.h"

#include <cfloat>
#include <cmath>

// Returns the reference distance when its state and world space allow the comparison.
float TESObjectREFR::GetDistance(TESObjectREFR* a_other, bool a_disabledRefOK, bool a_ignoreWorldspace)
{
    constexpr std::uint32_t kDeletedBit = 5;
    constexpr std::uint32_t kDisabledBit = 11;
    float distance = FLT_MAX;
    if (a_other && (!TestBit(a_other->formFlags, kDisabledBit) || a_disabledRefOK) && !TestBit(a_other->formFlags, kDeletedBit) &&
        (a_ignoreWorldspace || SameWorldspace(a_other, true))) {
        const float dx = a_other->data.location.x - data.location.x;
        const float dy = a_other->data.location.y - data.location.y;
        const float dz = a_other->data.location.z - data.location.z;
        distance = std::sqrt(dx * dx + dy * dy + dz * dz);
    }
    return distance;
}
