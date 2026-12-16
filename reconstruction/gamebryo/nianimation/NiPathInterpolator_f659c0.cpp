// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf62b70 (reconstruction/gamebryo/nianimation/NiColorInterpolator_f62b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf659c0 NiPathInterpolator::GetSequenceInterpolator
// Adapted bodies: none
// CI hash: 0xf659c0 ?GetSequenceInterpolator@NiPathInterpolator@@UEAAPEAVNiInterpolator@@MM@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPathInterpolator_f659c0.h"

// Copies the interpolator and keeps only the keys between the two times.
NiInterpolator* NiPathInterpolator::GetSequenceInterpolator(float a_startTime, float a_endTime)
{
    NiPathInterpolator* copy = static_cast<NiPathInterpolator*>(NiInterpolator::GetSequenceInterpolator(a_startTime, a_endTime));
    if (percentData) {
        NiPointer<NiFloatData> keys;
        percentData->GetSequenceData(a_startTime, a_endTime, keys);
        copy->percentData = keys;
        copy->lastPercentIndex = 0;
    }
    return copy;
}
