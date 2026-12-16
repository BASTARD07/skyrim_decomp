// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched sibling 0xf7c960 (reconstruction/gamebryo/nianimation/NiFloatsExtraDataController_f7c960.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc0b50 NiPSysModifierFloatCtlr::CreatePoseInterpolator
// CI hash: 0xfc0b50 ?CreatePoseInterpolator@NiPSysModifierFloatCtlr@@UEAAPEAVNiInterpolator@@G@Z
// Adapted bodies: none
#include "NiPSysModifierFloatCtlr_fc0b50.h"

// A pose interpolator holds the value the controlled modifier has now.
NiInterpolator* NiPSysModifierFloatCtlr::CreatePoseInterpolator(std::uint16_t)
{
    float value;
    GetTargetFloatValue(value);
    return new NiFloatInterpolator(value);
}
