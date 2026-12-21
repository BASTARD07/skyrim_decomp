// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf75e30 (reconstruction/gamebryo/nianimation/NiBoolInterpolator_f75e30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf64260 NiTransformInterpolator::GetSequenceInterpolator
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiTransformInterpolator_f64260.h"

// Copies the interpolator, keeps only the keys between the two times and restarts every key search.
NiInterpolator* NiTransformInterpolator::GetSequenceInterpolator(float a_startTime, float a_endTime)
{
    auto* copy = static_cast<NiTransformInterpolator*>(NiInterpolator::GetSequenceInterpolator(a_startTime, a_endTime));
    if (copy && transformData) {
        NiPointer<NiTransformData> keys;
        transformData->GetSequenceData(a_startTime, a_endTime, keys);
        copy->transformData = keys;
        copy->lastTranslateIndex = 0;
        copy->lastRotateIndex = 0;
        copy->lastScaleIndex = 0;
    }
    return copy;
}
