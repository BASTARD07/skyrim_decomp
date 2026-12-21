// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7481e0 PlayerCharacter::Function7481e0
// Adapted bodies: none
#include "PlayerCharacter_7481e0.h"

// Calls Function1519b70 for both Get3D views with the adjusted state, then passes the original power to Function164010.
void PlayerCharacter::Function7481e0(bool a_enable, float a_power)
{
    float power = a_power;
    if (a_enable && !(a_power > 0.0f)) {
        if (currentProcess) {
            power = currentProcess->Function7270f0();
        }
    }
    bool enabled = a_enable;
    if (enabled && !(power > 0.0f)) {
        enabled = false;
    }
    NiAVObject::Function1519b70(Get3D1(true), enabled, power, true);
    NiAVObject::Function1519b70(Get3D1(false), enabled, power, true);
    if (ExtraDataList* extra = GetExtraDataList()) {
        extra->Function164010(enabled, a_power);
    }
}