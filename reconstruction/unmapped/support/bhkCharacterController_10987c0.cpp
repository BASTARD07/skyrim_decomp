// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10987c0 bhkCharacterController::Func15_140DF0040
// Adapted bodies: none
#include "bhkCharacterController_10987c0.h"

// Queries the subobject at offset 0x330 and returns the target's pointer at offset 0x430, or null.
void* bhkCharacterController::Func15_140DF0040()
{
    Target_10987c0* target = sub.GetTarget();
    if (target != nullptr)
    {
        return target->field430;
    }
    return nullptr;
}
