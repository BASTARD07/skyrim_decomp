// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 3 (F3) resemblance checked).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2f4120 TESObjectREFR::GetDistance
// CI hash: 0x2f4120 ?GetDistance@TESObjectREFR@@QEAAMPEAV1@_N1@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00740000_o2.cpp:94989 resembles TESObjectREFR::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2f4120.h"

#include <cfloat>
#include <cmath>

float TESObjectREFR::GetDistance(TESObjectREFR* a_other, bool a_disabledRefOK, bool a_ignoreWorldspace)
{
    float distance = FLT_MAX;
    if (a_other && (!a_other->IsDisabled() || a_disabledRefOK) && !a_other->IsDeleted() &&
        (a_ignoreWorldspace || SameWorldspace(a_other, true))) {
        const float dx = a_other->location.x - location.x;
        const float dy = a_other->location.y - location.y;
        const float dz = a_other->location.z - location.z;
        distance = std::sqrt(dx * dx + dy * dy + dz * dz);
    }
    return distance;
}
