// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c2c50 bhkCharacterController::sub_1402A22F0
// Adapted bodies: none.
#include "bhkCharacterController_6c2c50.h"

void bhkCharacterController::sub_1402A22F0(const NiPoint3* a_pos)
{
    const float kHavokScale = 0.0142875f;
    hkVector4 scaled;
    scaled.x = a_pos->x * kHavokScale;
    scaled.y = a_pos->y * kHavokScale;
    scaled.z = a_pos->z * kHavokScale;
    scaled.w = 0.0f;
    SetPositionImpl(scaled, true, false);
}
