// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfc1870 (reconstruction/gamebryo/niparticle/NiPSysModifierBoolCtlr_fc1870.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf987c0 NiBoolInterpController::CreatePoseInterpolator
// Adapted bodies: none
// CI hash: 0xf987c0 ?CreatePoseInterpolator@NiBoolInterpController@@UEAAPEAVNiInterpolator@@G@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBoolInterpController_f987c0.h"

// Makes an interpolator that holds the target's present value.
NiInterpolator* NiBoolInterpController::CreatePoseInterpolator(std::uint16_t)
{
    bool value;
    GetTargetBoolValue(value);
    return new NiBoolInterpolator(value);
}
