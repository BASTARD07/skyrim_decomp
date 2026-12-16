// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched sibling 0xf7c960 (reconstruction/gamebryo/nianimation/NiFloatsExtraDataController_f7c960.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf69280 NiFloatExtraDataController::CreatePoseInterpolator
// CI hash: 0xf69280 ?CreatePoseInterpolator@NiFloatExtraDataController@@UEAAPEAVNiInterpolator@@G@Z
// Adapted bodies: none
#include "NiFloatExtraDataController_f69280.h"

// A pose interpolator holds the value the controlled extra data has now.
NiInterpolator* NiFloatExtraDataController::CreatePoseInterpolator(std::uint16_t)
{
    return new NiFloatInterpolator(static_cast<NiFloatExtraData*>(controlledData)->value);
}
