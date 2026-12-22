// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f0e20 TESObjectREFR::ApplyEffectShader
// CI hash: 0x2f0e20 ?ApplyEffectShader@TESObjectREFR@@QEAAXM@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
#include "TESObjectREFR_2f0e20.h"

// Sets the reference's heading; an actor keeps it within one turn.
void TESObjectREFR::ApplyEffectShader(float a_angle)
{
    if (a_angle == data.angle.z) {
        return;
    }

    Function2e7310();
    data.angle.z = a_angle;
    if (IsActor()) {
        while (a_angle < 0.0f) {
            a_angle += kTwoPi17ed6a0;
        }
        while (a_angle > kTwoPi17ed6a0) {
            a_angle += kMinusTwoPi1814590;
        }
        data.angle.z = a_angle;
    }

    if (!loadedData) {
        AddChange(kChangeMove);
    } else if (!loadedData->AngleChanged() && AddChange(kChangeMove)) {
        loadedData->flags |= LoadedRefData::kAngleChanged;
    }
}
