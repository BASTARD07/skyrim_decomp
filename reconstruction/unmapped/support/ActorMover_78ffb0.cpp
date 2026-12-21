// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x78ffb0 ActorMover::sub_1406E7860
// Adapted bodies: none
#include "ActorMover_78ffb0.h"

// Queries the actor world space and forwards the actor transform field, field60, world space, speed, and argument to Function78fd60.
void ActorMover::sub_1406E7860(TESObjectREFR_78ffb0* a_actor, float a_speed, void* a_arg)
{
    void* const field60 = a_actor->field60;
    Function78fd60(this, a_actor->field54, field60, a_actor->GetWorldSpace(), a_speed, a_arg);
}
