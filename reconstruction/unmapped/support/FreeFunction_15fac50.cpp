// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15fac50 Function15fac50
// Adapted bodies: none.
#include "FreeFunction_15fac50.h"

void Function15fac50(Obj15fac50* a_obj, std::int32_t a_value)
{
    const float fval = static_cast<float>(a_value);
    if (a_obj->mode78 == 1) {
        a_obj->Slot0E(fval, 0.0f, 0, 0, 0);
    } else {
        a_obj->Slot0E(0.0f, fval, 0, 0, 0);
    }
}
