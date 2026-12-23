// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x449940 TESObjectREFR::Function449940
// CI hash: 0x449940 ?Function449940@TESObjectREFR@@QEAA_NPEAV1@M@Z
// Adapted bodies: none
#include "TESObjectREFR_449940.h"

#include <cmath>

// Guess: whether the other reference is in the same space and within reach, the reach raised to a
// least value that depends on the other reference's kind.
bool TESObjectREFR::Function449940(TESObjectREFR* a_other, float a_reach)
{
    if (!SameWorldspace(a_other, true)) {
        return false;
    }
    TESBoundObject* base = a_other->data.objectReference;
    const float     heightRange = g_minHeightRange20a0298 > a_reach ? g_minHeightRange20a0298 : a_reach;
    float           minReach;
    if (base == g_form31df270 || base == g_form31df268) {
        minReach = g_minReach9f9e0;
    } else if (a_other->Function2ffa40()) {
        minReach = g_minReach9f9c8;
    } else {
        minReach = g_minReacha0280;
    }
    a_reach = a_reach > minReach ? a_reach : minReach;
    if (std::fabs(data.location.z - a_other->data.location.z) > heightRange) {
        return false;
    }
    const float dx = data.location.x - a_other->data.location.x;
    const float dy = data.location.y - a_other->data.location.y;
    return dy * dy + dx * dx <= a_reach * a_reach;
}
