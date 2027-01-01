// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; CrashLogger PDB names; community declarations; merged neighbour units).
// Code origin: MovementPathManagerAgentAvoidBox::Update is adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x122fb60 MovementPathManagerAgentAvoidBox::Update
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f5_mnipoint3.cpp:472
// Adapted bodies: MovementPathManagerAgentAvoidBox::Update, MovementAvoidBoxResultSignal::GetResult and the constructors of SkipJumpNode and IsTeleportDoorOnPath, after f4blk_142540000_b_f5_mnipoint3.cpp:472
#include "MovementPathManagerAgentAvoidBox_122fb60.h"

// Checks a box ahead of the mover for obstacles; waits while a door in the way opens.
MovementPathManagerAgentAvoidBox::AGENT_RESULT MovementPathManagerAgentAvoidBox::Update(const MovementPathManagerUpdateData& /*a_updateData*/)
{
    // Below this there is nothing to work out.
    constexpr float kSmallestDeceleration = 5.0f;

    AGENT_RESULT nextStep = AGENT_CONTINUE;
    switch (state) {
    case STATE_IDLE: {
        const IMovementQueryPathFollowing* const path =
            static_cast<const IMovementQueryPathFollowing*>(registerInterface->GetInterface(g_pathFollowingName3350950));
        if (path) {
            BSPathingLocation currentLocation;
            movementState->DoGetPathingLocation(currentLocation);
            const BSTSmartPointer<BSPathingCell> cell(currentLocation.GetPathingCell());
            if (cell && cell->QAttached()) {
                const float speed = movementState->DoGetMovementSpeed();
                const float deceleration = movementState->DenormalizeAcceleration(normalizedDeceleration);
                float       timeToStop = 0.0f;
                float       distanceToStop = 0.0f;
                if (deceleration > kSmallestDeceleration) {
                    Function_120ff20(speed, deceleration, timeToStop, distanceToStop);
                }

                // Four fifths of half the mover's width, and a quarter of its height.
                query.width = movementState->DoGetMovementWidth() * 0.5f * 0.8f;
                query.heightOffset = movementState->DoGetMovementHeight() * 0.25f;
                query.location = currentLocation;
                NiPoint3 angles;
                movementState->DoGetEulerAngles(angles);
                query.heading = angles.z;

                NiPoint3 endOfPath;
                float    distanceToEnd = 0.0f;
                if (path->GetStoppingPoint(endOfPath, distanceToEnd)) {
                    distanceToStop += movementState->DoGetMovementLength() * 0.5f;
                    NiPoint3 stoppingPoint = endOfPath;
                    NiPoint3 tangent = g_zeroPoint331c458;
                    if (distanceToEnd < distanceToStop || !path->FindPointOnPath(distanceToStop, stoppingPoint, tangent)) {
                        distanceToStop = distanceToEnd;
                    }
                    query.location = BSPathingLocation(stoppingPoint, currentLocation);

                    SkipJumpNode skipJumps(distanceToStop, query.location, tangent);
                    path->IterateOverNextNodes(skipJumps);

                    const NiPoint3 center = query.location.location;
                    float          height = center.z;
                    g_pathing31ec8d8->Function11bcfb0(query.location, height);
                    query.location.Function11b6bf0(NiPoint3(center.x, center.y, height));
                    query.heading = tangent.GetPolarAngle();
                }
                g_avoidBoxManager3230010->AddOperation(id, query, resultSignal);
                state = STATE_WAITING_FOR_RESULT;
            }
        }
        break;
    }
    case STATE_WAITING_FOR_RESULT: {
        MovementAvoidBoxResult found;
        if (resultSignal.GetResult(found)) {
            const bool clear = found.result == MovementAvoidBoxResult::kClear;
            if (!clear) {
                nextStep = g_bAvoidBoxTriggersFailure20d49f0.data.b ? AGENT_FAILED_NO_PATH : AGENT_FAILED;
            }
            state = STATE_IDLE;
            if (!clear && found.door && !found.door->IsDoorClosing() && !found.door->IsDoorOpening()) {
                if (found.door->IsDoorClosed() && canOpenDoors) {
                    if (!lockData || lockData->CanTraverse(found.door)) {
                        BSTSmartPointer<BSPathingDoor> otherSide;
                        if (!found.door->GetOtherSideDoor(otherSide)) {
                            // NOTE: original: only this one of the three uses tests registerInterface.
                            if (registerInterface) {
                                IMovementMessageInterface* const messages =
                                    static_cast<IMovementMessageInterface*>(registerInterface->GetInterface(g_messageInterfaceName3350a40));
                                if (messages) {
                                    const BSTSmartPointer<MovementMessageActivateDoor> message(new MovementMessageActivateDoor(found.door));
                                    messages->SendMessage(message);
                                    state = STATE_WAITING_FOR_DOOR;
                                    nextStep = AGENT_WAIT;
                                    lastDoor = found.door;
                                }
                            }
                        } else {
                            const IMovementQueryPathFollowing* const path =
                                static_cast<const IMovementQueryPathFollowing*>(registerInterface->GetInterface(g_pathFollowingName3350950));
                            if (path) {
                                IsTeleportDoorOnPath doorOnPath(otherSide);
                                path->IterateOverNextNodes(doorOnPath);
                                if (doorOnPath.found) {
                                    nextStep = AGENT_CONTINUE;
                                }
                            }
                        }
                    }
                } else if (found.door->IsDoorOpen()) {
                    nextStep = AGENT_REPATH;
                }
            }
        }
        break;
    }
    case STATE_WAITING_FOR_DOOR:
        if (lastDoor) {
            if (lastDoor->IsDoorOpening()) {
                nextStep = AGENT_WAIT;
            } else {
                state = STATE_IDLE;
                lastDoor.reset();
            }
        }
        break;
    default:
        break;
    }
    return nextStep;
}
