// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6d8400 Character::Function6d8400
// Adapted bodies: none
#include "Character_6d8400.h"

// Runs the request when it is active, has a direction and passes the heading check; stores the result value on failure.
bool Character::Function6d8400(Request6d8400* request)
{
    if (request->active && request->unk10 && request->unk10->Function1489c0()) {
        NiPoint3* direction = &request->direction;
        if (g_331c458.x == direction->x && g_331c458.y == direction->y && g_331c458.z == direction->z) {
            return false;
        }
        if (Function6a3290(direction, g_20abae0)) {
            float result = 1.0f;
            bool done = Function6d7f70(request->unk00, request->unk08, &result, request->unk10);
            if (!done) {
                request->result = result;
            }
            return done;
        }
    }
    return false;
}
