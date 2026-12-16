// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf62b70 (reconstruction/gamebryo/nianimation/NiColorInterpolator_f62b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf75e30 NiBoolInterpolator::GetSequenceInterpolator
// Adapted bodies: none
// CI hash: 0xf75e30 ?GetSequenceInterpolator@NiBoolInterpolator@@UEAAPEAVNiInterpolator@@MM@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBoolInterpolator_f75e30.h"

// Copies the interpolator and keeps only the keys between the two times.
NiInterpolator* NiBoolInterpolator::GetSequenceInterpolator(float a_startTime, float a_endTime)
{
    NiBoolInterpolator* copy = static_cast<NiBoolInterpolator*>(NiInterpolator::GetSequenceInterpolator(a_startTime, a_endTime));
    if (boolData) {
        NiPointer<NiBoolData> keys;
        boolData->GetSequenceData(a_startTime, a_endTime, keys);
        copy->boolData = keys;
        copy->lastIndex = 0;
    }
    return copy;
}
