// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c9130 PlayerCharacter::Function6c9130
// Adapted bodies: none
#include "PlayerCharacter_6c9130.h"

// Scales the input time by two actor values and a clamped rate.
float PlayerCharacter::Function6c9130(float a_arg)
{
    a_arg = a_arg >= 0.0f ? a_arg : Function68c020();
    float first = valueOwner.GetValue(0x18);
    float second = valueOwner.GetValue(0x27);
    float rate = globalA * second * 0.01f;
    rate += VirtualSlotE7();
    bool over = rate >= globalB;
    if (over) {
        rate = globalB;
    }
    return (a_arg / (1.0f - rate)) * first;
}
