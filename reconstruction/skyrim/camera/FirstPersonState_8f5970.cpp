// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f5970 FirstPersonState::Function8f5970
// Adapted bodies: none
#include "FirstPersonState_8f5970.h"

#include <cfloat>
#include <cmath>

// Blends the first-person camera pitch with the player's rotation into a factor clamped to
// [0.75 * 0.99, 1.0]; a pitch of exactly zero falls back to 1.0, and a factor above 1.01
// short-circuits to 1.01.
float FirstPersonState::Function8f5970()
{
    float angle = 0.0f;
    g_playerCharacter->sub38.VFunc80(g_255ab8, &angle);

    float x, y;
    firstPersonCameraObj->world.rotate.ToEulerAngles(x, y, x);

    float pitch = g_playerCharacter->GetRotationX() + y;

    float factor;
    if ((pitch < 0.0f ? -pitch : pitch) > FLT_EPSILON) {
        factor = -(0.017453294f / pitch) * angle;
        if (factor > 1.01f)
            return 1.01f;
    } else {
        factor = 1.0f;
    }
    float base = kFirstPersonAngleScale * kFirstPersonAngleLimit;
    return base > factor ? base : factor;
}
