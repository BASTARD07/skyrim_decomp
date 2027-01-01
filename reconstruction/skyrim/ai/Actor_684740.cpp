// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; names from CommonLibSSE-NG and CommonLibSSE, labelled in the header).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// controller, direction, follower, followers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// followerCount, followerRadius, ignoreVisibility, pathingState, request, spacing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written with other prefixes there
// closest, followPath, followRequest, forward, lastPosition, path, pathBack, place, placePosition, position, startingPosition, target: GUESS(low)
// 0x684740 Actor::WarpFollowers
// Adapted bodies: Actor::WarpFollowers (momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d852d0.cpp:590, CC0-1.0)
// kFollowerRoom: GUESS(low)
#include "Actor_684740.h"

#include <cmath>

namespace
{
    // Room for so many followers before the list has to grow.
    constexpr std::uint32_t kFollowerRoom = 32;
}

// Moves everybody who follows the actor to a place, one behind the other: along the path of the actor or, without one, on a line behind it.
void Actor::WarpFollowers(const NiPoint3& a_location, float a_angle, float a_pitch, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_useFollowerSpacing,
    bool a_moveFollowersEvenIfVisible)
{
    NiPoint3       position = a_location;
    const NiPoint3 direction(-std::sin(a_angle), -std::cos(a_angle), 0.0f);

    BSScrapArray<Actor*> followers(kFollowerRoom);
    CollectFollowers(followers);
    const std::uint32_t followerCount = followers.QSize();
    if (followerCount != 0) {
        const bool  ignoreVisibility = a_moveFollowersEvenIfVisible || g_player3230778->IsSleepingorResting();
        const float spacing = a_useFollowerSpacing ? g_followerSpacingSetting20a0dd0.GetFloat() : 0.0f;
        float       radius = GetRadius();

        BSPathfindingTemporary<BSPathingSolution> followPath;
        BSTSmartPointer<BSPathingSolution>        path;
        float                                     startingPosition = 0.0f;
        bool                                      forward = false;
        BSTSmartPointer<MovementControllerNPC>    controller = movementController;
        BSPathingLocation                         start = g_pathing31df208->MakePathingLocation(data.location, a_cell, a_worldSpace);

        if (controller) {
            IMovementQueryPathingState* const pathingState = static_cast<IMovementQueryPathingState*>(controller->GetInterface(g_movementInterfaceKey3350988));
            if (pathingState && pathingState->GetCurrentPath(path)) {
                BSPathingLocation target = g_pathing31df208->MakePathingLocation(a_location, a_cell, a_worldSpace);
                BSPathingLocation closest;
                if (!path->FindClosestPointOnVirtualPath(target, closest, startingPosition)) {
                    path.reset();
                }
            }
        }

        if (!path) {
            const float    offset = ComputeOffsetForFollowers(followers, spacing);
            const NiPoint3 lastPosition = position + direction * offset;

            BSPathfindingTemporary<PathingRequest> followRequest;
            followRequest.start.location = start;
            followRequest.actorAttributes.SetLockHandlingType(BSPathingActorAttributes::LOCK_HANDLING_CANT_OPEN);
            followRequest.goal.SetLocation(g_pathing31df208->MakePathingLocation(lastPosition, a_cell, a_worldSpace));
            followRequest.SetAllowIncompletePath(true);

            BSTSmartPointer<PathingRequest>    request(&followRequest);
            BSTSmartPointer<BSPathingSolution> pathBack(&followPath);
            if (g_pathing31df208->BuildPath(request, pathBack)) {
                path = pathBack;
                startingPosition = 0.0f;
                forward = true;
            }
        }

        for (std::uint32_t i = 0; i < followerCount; ++i) {
            Actor* const follower = followers[i];
            if (follower->IsDead(false)) {
                continue;
            }
            if (follower->GetDisabledOrDeleted()) {
                continue;
            }
            if (follower->IsWaiting()) {
                continue;
            }
            if (g_player3230778->playerFlags.travelUseDoor) {
                continue;
            }
            if (!ignoreVisibility && follower != g_player3230778) {
                if (follower->Get3D2() && (follower->nVisFlags & kAllVisFlags) == kAllVisFlags) {
                    continue;
                }
            }
            if (!follower->currentProcess) {
                continue;
            }

            const float followerRadius = follower->GetRadius();
            radius += followerRadius * 2.0f + spacing;

            if (path) {
                BSPathingLocation place;
                float             placePosition;
                if (path->FindPointOnVirtualPath(startingPosition, radius, forward, placePosition, place)) {
                    if (place.GetPathingCell()->IsInSameSpace(start.GetPathingCell())) {
                        position = place.location;
                    }
                }
            }

            follower->WarpTo(position, a_angle, a_pitch, a_cell, a_worldSpace, follower != this);
            radius += followerRadius;
        }
    }
}
