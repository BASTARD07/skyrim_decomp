// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d2170 MovementAgentPathFollowerStandard::ComputeTargetPosition
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d2170.h"

// Computes the next path follower target point and applies it using the actor interface's current speed if valid.
bool MovementAgentPathFollowerStandard::ComputeTargetPosition(void* arg1, void* arg2, void* arg3)
{
    PathFollowOutput output;
    bool valid = ComputePathPoint(&output);
    if (valid) {
        float speed = actorInterface->GetMaxSpeed();
        ApplyPathPoint(&output, arg1, arg2, speed, arg3);
    }
    return valid;
}
