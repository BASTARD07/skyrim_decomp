// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; CrashLogger PDB names; community declarations; merged neighbour units).
// Code origin: MovementAgentPathFollowerStandard::PickPathEndIdle is adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11d0630 MovementAgentPathFollowerStandard::PickPathEndIdle
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_8_f5_mbsfixedstring-nipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:436
// Adapted bodies: MovementAgentPathFollowerStandard::PickPathEndIdle and the constructor of BSPathingFaceTarget, after the cited file; GetSharedInstance after the merged NullPathBuilderTracker_45ee70.h
#include "MovementAgentPathFollowerStandard_11d0630.h"

// Looks for an idle animation that ends the path, and works out where on the path it has to start.
bool MovementAgentPathFollowerStandard::PickPathEndIdle()
{
    bool                       result = false;
    IMovementSelectIdle* const selectIdle = static_cast<IMovementSelectIdle*>(pRegisterInterface->GetInterface(g_selectIdleName3350a30));
    if (selectIdle) {
        // NOTE: original: the next test allows for no request at all, the lines after it do not.
        float endParameter = fPointOnRadiusParameter;
        if (spRequest && spRequest->goal.location.GetGoalKind() == BSPathingLocation::GOAL_KIND::kPoint) {
            endParameter = static_cast<float>(spPath->CurrentPathingNodes.size - 1);
        }

        NiPoint3 pathEnd;
        NiPoint3 tangent;
        NiPoint3 goalPoint;
        float    radius;
        if (spPath->ComputeLocationFromParameter(endParameter, pathEnd) &&
            PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection(*spPath, g_zeroPoint331c458, endParameter, pathEnd, tangent) &&
            GetCurrentGoalAndRadius(goalPoint, radius)) {
            goalPoint.z = pathEnd.z;
            if (spRequest->goal.location.GetGoalKind() != BSPathingLocation::GOAL_KIND::kPoint) {
                radius = std::sqrt((pathEnd.x - goalPoint.x) * (pathEnd.x - goalPoint.x) + (pathEnd.y - goalPoint.y) * (pathEnd.y - goalPoint.y));
            }

            const float heading = tangent.GetPolarAngle();
            NiMatrix3   rotation;
            rotation.MakeZRotation(heading);

            const NiPoint3 pathAngles(0.0f, 0.0f, heading);
            NiPoint3       endAngles(0.0f, 0.0f, heading);
            {
                // The goal may ask for another way to look than along the path.
                BSPathingFaceTarget faceTarget;
                if (GetCurrentGoalFaceTarget(faceTarget)) {
                    faceTarget.ComputeTargetAngle(pathEnd, pathAngles, GetMovementState().DoGetLookingHeight(), endAngles);
                }
            }
            const NiPoint3 turn = endAngles - pathAngles;

            IdleSelectionMovementData wanted;
            wanted.type = IdleSelectionMovementData::PATH_END;
            wanted.currentVelocity = NiPoint3(0.0f, GetMovementState().DenormalizeSpeed(spRequest->spDefaultParameters->GetSpeed()), 0.0f);
            wanted.currentAngularVelocity = g_zeroPoint331c458;
            wanted.localVelocity = NiPoint3(0.0f, GetMovementState().DenormalizeSpeed(spRequest->goal.normalizeSpeedAtGoal), 0.0f);
            wanted.angularVelocity = g_zeroPoint331c458;
            wanted.worldVelocity = g_zeroPoint331c458;
            wanted.rotationDelta = turn;

            IdleResultMovementData idle;
            if (selectIdle->SelectIdle(wanted, *GetSharedInstance<MovementSelectIdleUtils::SelectFirstIdleFilter>(), idle)) {
                // The movement of the idle, turned to the end of the path.
                const NiPoint3 translation(
                    rotation.entry[0][0] * idle.Translation.x + rotation.entry[0][1] * idle.Translation.y + rotation.entry[0][2] * idle.Translation.z,
                    rotation.entry[1][0] * idle.Translation.x + rotation.entry[1][1] * idle.Translation.y + rotation.entry[1][2] * idle.Translation.z,
                    rotation.entry[2][0] * idle.Translation.x + rotation.entry[2][1] * idle.Translation.y + rotation.entry[2][2] * idle.Translation.z);
                NiPoint3       idleEnd = goalPoint;
                if (spRequest->goal.location.GetGoalKind() == BSPathingLocation::GOAL_KIND::kPoint ||
                    BSNavmeshMath::FindPointOnCircleAtGivenOffsetFromLine(pathEnd, tangent, translation, goalPoint, radius, idleEnd)) {
                    spStoredIdle = new PathIdleData;
                    spStoredIdle->IdleData = idle;

                    const NiPoint3 idleStart(idleEnd.x - translation.x, idleEnd.y - translation.y, idleEnd.z - translation.z);
                    float          startParameter;
                    NiPoint3       startOnPath;
                    spPath->Function11d9020(idleStart, fLastParameter, startParameter, startOnPath);
                    if (spRequest->goal.location.GetGoalKind() == BSPathingLocation::GOAL_KIND::kPoint) {
                        // An idle that starts on the path may end beside the goal as long as it stays within the radius.
                        const NiPoint3 endFromPath = startOnPath + translation;
                        if ((goalPoint - endFromPath).SqrLength() < radius * radius) {
                            idleEnd = endFromPath;
                        }
                    }

                    const NiPoint3 slide = (startOnPath + translation - idleEnd) / idle.fDuration;
                    if (slide.Length() > g_fMinFrictionSpeed20d3f00.GetFloat()) {
                        fNextActionParameter = startParameter;
                    } else {
                        fNextActionParameter = endParameter;
                    }
                    fNextActionSpeed = idle.StartVelocity.Length();
                    spStoredIdle->Correction.Function1218a40(idle, idleEnd, endAngles, g_zeroPoint331c458, g_zeroPoint331c458);
                    result = true;
                } else {
                    Function11d2350();
                }
            }
        }
    }
    return result;
}
