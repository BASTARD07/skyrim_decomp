// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f5e30 FreeCameraState::OnEnterState
// CI hash: 0x8f5e30 ?OnEnterState@FreeCameraState@@UEAAXXZ
// Adapted bodies: none
#include "FreeCameraState_8f5e30.h"

// Registers the input handler, saves and replaces two global values, then calls into the camera sink twice.
void FreeCameraState::OnEnterState()
{
    g_playerControls->RegisterHandler(this, false);
    g_savedFirstValue = g_firstValue;
    g_firstValue = g_newFirstValue;
    g_savedThirdValue = g_thirdValue;
    g_thirdValue = 0.0f;
    g_cameraSink->SetFloatPair(&g_floatPairFirst, &g_floatPairSecond);
    g_cameraSink->SetRange(kRangeMin, kRangeMax);
}
