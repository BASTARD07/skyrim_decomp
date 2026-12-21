// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf619a0 NiFloatInterpolator::GetSequenceInterpolator
// Adapted bodies: none
#include "NiFloatInterpolator_f619a0.h"

// RVA 0xf619a0, 199 bytes: resolves the sequence interpolator, moves one sequence data
// reference into it and clears its stamp.
NiSequenceInterpolator* NiFloatInterpolator::GetSequenceInterpolator(float a_start, float a_end)
{
    NiSequenceInterpolator* pResult = NiInterpolator::GetSequenceInterpolator(a_start, a_end);
    if (floatData && pResult) {
        NiPointer<NiFloatData> spData;
        floatData->GetSequenceData(a_start, a_end, &spData._ptr);
        pResult->sequenceData = spData;
        pResult->unk28 = 0;
    }
    return pResult;
}
