// Source exposure: mixed (the pinned image listing; run-time type names; community declarations; CrashLogger PDB names; the Fallout 4 sibling decompilation through merged units of this project).
// Code origin: drafted from the pinned image listing; no sibling body was found.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8edf60 CombatApproachTargetSpeedController::UpdateSpeed
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:2068 resembles Dot (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2398 resembles Dot (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_b_f2_mnipoint3.cpp:21 resembles Dot (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// kDegreesToRadians, Min, Max, Dot, locals: GUESS(low)
#include "CombatApproachTargetSpeedController_8edf60.h"

#include <cmath>

namespace
{
constexpr float kDegreesToRadians = 0.017453292f;

// The smaller of two numbers.
inline float Min(float a_first, float a_second)
{
    return a_first < a_second ? a_first : a_second;
}

// The larger of two numbers.
inline float Max(float a_first, float a_second)
{
    return a_first > a_second ? a_first : a_second;
}

// The dot product of two vectors.
inline float Dot(const NiPoint3& a_first, const NiPoint3& a_second)
{
    return a_first.x * a_second.x + a_first.y * a_second.y + a_first.z * a_second.z;
}
}

// Chooses how fast the actor walks its path: at the highest speed while the target is far away, at the target's own speed close to it.
void CombatApproachTargetSpeedController::UpdateSpeed(CombatPath* a_path)
{
    if (timer.IsElapsed()) {
        const ActorRefPtr        actor(a_path->GetActorHandle());
        const ActorPointer18ff80 target(targetHandle);
        if (actor && target) {
            IMovementQueryPathFollowing* const following =
                static_cast<IMovementQueryPathFollowing*>(actor->QMovementControllerNPC()->QueryInterface(&g_movementInterfaceKey3350950));
            if (following && a_path->state != CombatPath::kBuilding) {
                following->GetDistance(pathDistance);
            }

            const float distanceSquared = CombatUtilities::CalculateDistanceSquared(actor.get(), target.get());
            const float longestSquared = Max(pathDistance * pathDistance, distanceSquared);
            bool        atMaxSpeed = false;
            bool        matchSpeed = false;
            float       speed;
            if (longestSquared > outerDistance * outerDistance || CombatUtilities::IsTargetIncapacitated(target.get())) {
                speed = actor->CalculateSpeed(maxSpeed);
                atMaxSpeed = true;
            } else {
                NiPoint3 velocity(0.0f, 0.0f, 0.0f);
                target->GetLinearVelocity(velocity);
                const NiPoint3 nextPosition = target->location + velocity;
                NiPoint3       direction = nextPosition - actor->location;
                direction.Unitize();
                const float targetSpeed = Max(Dot(nextPosition - target->location, direction), 0.0f);
                float       matchedSpeed = actor->CalculateSpeed(a_path->speed);
                const float fastest = actor->CalculateSpeed(maxSpeed);
                speed = matchedSpeed + targetSpeed;
                const float matchDistance = g_fCombatApproachTargetSlowdownDistance20a3e90.GetFloat() + innerDistance;
                const float matchDistanceSquared = matchDistance * matchDistance;
                if (distanceSquared < matchDistanceSquared) {
                    if (std::abs(GetAngleFromMotion86ab30(actor.get(), target->location)) < g_fCombatApproachTargetSlowdownVelocityAngle20a3ed8.GetFloat() * kDegreesToRadians) {
                        matchedSpeed = Max(actor->CalculateSpeed(CombatPath::kWalk), targetSpeed);
                        matchSpeed = true;
                    }
                    speed = Min(speed, fastest);
                    speed = Function8f1c10(distanceSquared, 0.0f, innerDistance * innerDistance, matchDistanceSquared, matchedSpeed * 0.5f, matchedSpeed, speed);
                } else if (speed > fastest) {
                    speed = fastest;
                    atMaxSpeed = true;
                }
            }
            a_path->SetNormalizedSpeed(actor->Function11d6a50(speed));

            bool sprint = false;
            if (atMaxSpeed && maxSpeed == CombatPath::kSprint && g_bCombatPathSprinting20b9fd8.data.b) {
                float distance = CombatUtilities::CalculateActorRange(actor.get(), target.get());
                distance += Function86a870(target.get(), actor->location) ? g_fCombatApproachTargetSprintStopMovingRange20a3e78.GetFloat() : g_fCombatApproachTargetSprintStopRange20a3e60.GetFloat();
                sprint = longestSquared > distance * distance;
            }
            actor->QMovementControllerNPC()->SetSprinting(sprint);

            if (matchSpeed != IsMatchingSpeed()) {
                float deceleration;
                if (matchSpeed) {
                    flags |= kMatchingSpeed;
                    deceleration = g_fCombatApproachTargetSlowdownDecelerationMult20a3ef0.GetFloat();
                } else {
                    flags &= ~kMatchingSpeed;
                    deceleration = g_fCombatPathingDecelerationMult20a3d58.GetFloat();
                }
                a_path->SetAccelerationDecelerationMult(-1.0f, deceleration);
            }
        }
        timer.Start(IsMatchingSpeed() ? g_fCombatApproachTargetSlowdownUpdateTime20a3ec0.GetFloat() : g_fCombatApproachTargetUpdateTime20a3ea8.GetFloat());
    }
}
