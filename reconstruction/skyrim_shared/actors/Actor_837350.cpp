// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x837350 Actor::Function837350
// Adapted bodies: none
#include "Actor_837350.h"

float Actor::Function837350(void* a_arg)
{
    float bonus = 0.0f;
    void* weapon = GetEquippedWeapon(false);
    if (!weapon && !reinterpret_cast<Character*>(this)->sub_1407BCAF0()) {
        return 0.0f;
    }
    float result = Function86afe0(weapon, nullptr);
    if (result > 0.0f) {
        bonus = Function8669a0(a_arg);
    }
    result += bonus;
    return result;
}
