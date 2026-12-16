// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf64ac0 (reconstruction/gamebryo/nianimation/NiPathInterpolator_f64ac0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf97620 NiBSplineInterpolator::RegisterStreamables
// Adapted bodies: none
// CI hash: 0xf97620 ?RegisterStreamables@NiBSplineInterpolator@@UEAA_NAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBSplineInterpolator_f97620.h"

// Registers the base, then the objects this one refers to.
bool NiBSplineInterpolator::RegisterStreamables(NiStream& a_stream)
{
    if (!NiInterpolator::RegisterStreamables(a_stream)) {
        return false;
    }
    if (splineData) {
        splineData->RegisterStreamables(a_stream);
    }
    if (basisData) {
        basisData->RegisterStreamables(a_stream);
    }
    return true;
}
