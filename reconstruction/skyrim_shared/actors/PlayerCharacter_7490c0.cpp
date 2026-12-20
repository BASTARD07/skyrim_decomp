// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7490c0 PlayerCharacter::Func180_1406A1BF0
// Adapted bodies: none
#include "PlayerCharacter_7490c0.h"

// Applies the operation to the first- and third-person objects, or queues it when the task pool is required.
void PlayerCharacter::Func180_1406A1BF0(void* a_object, std::uint8_t a_argument, std::uint8_t a_extra)
{
    if (IsTaskPoolRequired()) {
        g_taskQueue3242650->Function668a00(this, a_object, a_argument, a_extra);
    } else {
        Function6b2330(a_object, a_argument, Get3D1(false), a_extra);
        Function6b2330(a_object, a_argument, Get3D1(true), a_extra);
    }
}
