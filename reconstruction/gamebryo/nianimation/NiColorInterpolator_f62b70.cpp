// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf62b70 NiColorInterpolator::GetSequenceInterpolator
// 0xf850f0 NiPoint3Interpolator::GetSequenceInterpolator
// 0xf85ce0 NiQuaternionInterpolator::GetSequenceInterpolator
// Adapted bodies: none
#include "NiColorInterpolator_f62b70.h"

// Clone the interpolator for a time range and give the clone only the keys inside it.
NiInterpolator* NiColorInterpolator::GetSequenceInterpolator(float a_start, float a_end)
{
    auto* sequence = static_cast<NiColorInterpolator*>(NiInterpolator::GetSequenceInterpolator(a_start, a_end));
    if (colorData) {
        NiPointer<NiColorData> data;
        colorData->GetSequenceData(a_start, a_end, data);
        sequence->colorData = data;
        sequence->lastIndex = 0;
    }
    return sequence;
}

// Clone the interpolator for a time range and give the clone only the keys inside it.
NiInterpolator* NiPoint3Interpolator::GetSequenceInterpolator(float a_start, float a_end)
{
    auto* sequence = static_cast<NiPoint3Interpolator*>(NiInterpolator::GetSequenceInterpolator(a_start, a_end));
    if (posData) {
        NiPointer<NiPosData> data;
        posData->GetSequenceData(a_start, a_end, data);
        sequence->posData = data;
        sequence->lastIndex = 0;
    }
    return sequence;
}

// Clone the interpolator for a time range and give the clone only the keys inside it.
NiInterpolator* NiQuaternionInterpolator::GetSequenceInterpolator(float a_start, float a_end)
{
    auto* sequence = static_cast<NiQuaternionInterpolator*>(NiInterpolator::GetSequenceInterpolator(a_start, a_end));
    if (rotData) {
        NiPointer<NiRotData> data;
        rotData->GetSequenceData(a_start, a_end, data);
        sequence->rotData = data;
        sequence->lastIndex = 0;
    }
    return sequence;
}
