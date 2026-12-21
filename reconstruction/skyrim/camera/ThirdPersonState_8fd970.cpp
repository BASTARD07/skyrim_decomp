// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8fd970 ThirdPersonState::ProcessWeaponDrawnChange
// Adapted bodies: none
#include "ThirdPersonState_8fd970.h"

void ThirdPersonState::ProcessWeaponDrawnChange(bool a_drawn)
{
    if (a_drawn) {
        posOffsetExpected = NiPoint3(g_cameraOverShoulderCombatPosX, g_cameraOverShoulderCombatAddY, g_cameraOverShoulderCombatPosZ);
    } else {
        posOffsetExpected = NiPoint3(g_cameraOverShoulderPosX, 0.0f, g_cameraOverShoulderPosZ);
    }
}
