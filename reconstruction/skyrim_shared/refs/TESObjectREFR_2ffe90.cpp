// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2ffe90 TESObjectREFR::SetRadius2ffe90
// CI hash: 0x2ffe90 ?SetRadius2ffe90@TESObjectREFR@@QEAAXM@Z
// Adapted bodies: none
#include "TESObjectREFR_2ffe90.h"

void TESObjectREFR::SetRadius2ffe90(float radius)
{
    float value = 0.0f;
    if (TESFlagBit2ffe90(formFlags, kRadiusFlag)) {
        value = radius;
    }
    TESBoundObject* object = objectReference;
    switch (object->formType) {
    case kLight: {
        const float lightRadius = static_cast<float>(static_cast<TESObjectLIGH*>(object)->radius);
        const float difference = radius - lightRadius;
        if (!RadiusNearlyEqual2ffe90(radius, lightRadius)) {
            value = difference;
        }
        break;
    }
    case kStatic:
        if (object == g_radiusStatic31df280) {
            value = radius;
            if (RadiusNearlyEqual2ffe90(radius, static_cast<float>(g_radiusSetting20a8580.data.i))) {
                value = 0.0f;
            }
        }
        break;
    }
    extraList.SetRadius(value);
    if (loadedData) {
        loadedData->radius = value;
    }
}
