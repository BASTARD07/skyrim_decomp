// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4f2a10 PathingRequestClosestGoal::Func3_14048D720
// Adapted bodies: none
#include "PathingRequestClosestGoal_4f2a10.h"

void PathingRequestClosestGoal::Func3_14048D720(Func3Target* a_target)
{
    ForwardCall(this);
    const std::uint32_t count = this->count;
    a_target->Func3Call(count);
    GoalEntry*& goalsRef = this->goals;
    for (std::uint32_t i = 0; i < count; ++i) {
        ProcessGoal(&goalsRef[i], a_target);
    }
    a_target->Func3Call(field118);
}
