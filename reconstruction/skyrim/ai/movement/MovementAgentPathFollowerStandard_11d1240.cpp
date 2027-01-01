// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations; the image's run-time type information and setting names; the pinned image listing).
// Code origin: adapted from the cited sibling body; slots, constants, settings and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f5_mnipoint3a-nipoint3.cpp:147
// Adapted bodies: MovementAgentPathFollowerStandard::ShouldRotateTowardsMovementVector from the cited sibling (CC0-1.0)
// 0x11d1240 MovementAgentPathFollowerStandard::ShouldRotateTowardsMovementVector
#include "MovementAgentPathFollowerStandard_11d1240.h"

#include <cfloat>
#include <cmath>

namespace
{
    constexpr float kPi = 3.14159265f;
    constexpr float kDegreesToRadians = 0.017453292f;
    // guess: a mover that is faster than this turns while it walks.
    constexpr float kMovingSpeed = 5.0f;
}

// True when the mover looks too far away from its path and has room to turn on the spot before it sets off.
bool MovementAgentPathFollowerStandard::ShouldRotateTowardsMovementVector() const
{
    bool rotate = false;
    if (spPath) {
        const bool         canStrafe = GetMovementState().HasMaxSpeeds11d69f0();
        const FacingQuery* facing = static_cast<const FacingQuery*>(pRegisterInterface->GetInterface(g_faceTargetName3350908));
        const bool         wantsToTurn = facing && facing->Slot02();
        const bool         moving = GetMovementState().DoGetMovementSpeed() > kMovingSpeed;

        NiPoint3 location(g_zeroPoint331c458);
        GetMovementState().DoGetLocation(location);
        NiPoint3 angles(g_zeroPoint331c458);
        GetMovementState().DoGetEulerAngles(angles);
        NiPoint3 pathDirection(g_zeroPoint331c458);
        PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection(*spPath.get(), LastPointOnPath - location, fLastParameter, LastPointOnPath, pathDirection);

        float angle = angles.z - GetPolarAngle(pathDirection);
        if (angle > kPi) {
            angle = fmodf(angle - -kPi, 2.0f * kPi) - kPi;
        } else if (angle < -kPi) {
            angle = fmodf(angle - -kPi, 2.0f * kPi) + kPi;
        }
        angle = fabsf(angle);

        const bool looksAlongPath = angle < g_fHeadingToPathTangentMaxAngle20d3ea0.GetFloat() * kDegreesToRadians;
        if ((!looksAlongPath && !canStrafe) || (wantsToTurn && !moving)) {
            rotate = true;
            // Without the other parts of the controller nobody can tell what stands in the way.
            if (spRequest && GetMovementState().UseVelocityObstacles() && pRegisterInterface) {
                const ObstacleQuery* obstacleQuery = static_cast<const ObstacleQuery*>(pRegisterInterface->GetInterface(g_avoidanceName3350b38));
                if (obstacleQuery) {
                    BSScrapArray<MovementObstacle> obstacles;
                    if (obstacleQuery->GetObstacles(obstacles) && !obstacles.empty()) {
                        pathDirection.Unitize();
                        pathDirection *= GetMovementState().DenormalizeSpeed(spRequest->spDefaultParameters->GetNormalizedSpeed());
                        float collisionTime = FLT_MAX;
                        rotate = IsClear12250c0(obstacles, location, pathDirection, false, collisionTime) || collisionTime >= g_fMaxCollisionTime20d47b0.GetFloat();
                    }
                }
            }
            if (rotate && !canStrafe && angle > g_fBackPedalAngle20d4918.GetFloat() * kDegreesToRadians && facing && facing->GetFaceTarget()->HasFaceTarget()) {
                rotate = false;
            }
        }
    }
    return rotate;
}
