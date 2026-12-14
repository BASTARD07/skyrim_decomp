// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d6ac0 ActorState::Function11d6ac0
// Adapted bodies: none
#include "ActorState_11d6ac0.h"

// Fills the query block and forwards the value to the combine routine, or returns zero.
float ActorState::Function11d6ac0(float a_val)
{
    Unknown08Arg arg;
    arg.unk28 = 0;
    if (Unknown08(&arg)) {
        return Unk120f610::Function120f610(a_val, reinterpret_cast<const FloatScale120f610*>(&arg));
    }
    return 0.0f;
}
