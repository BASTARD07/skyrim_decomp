// Source exposure: mixed (the pinned image listing; the image's run-time type information and setting names; sibling sources; CrashLogger PDB names; community declarations; merged neighbour units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ce5b0 MovementAgentPathFollowerStandard::GetCurrentGoalAndRadius
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_5_f4.cpp:545
// Adapted bodies: MovementAgentPathFollowerStandard::GetCurrentGoalAndRadius from the cited sibling
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// kLastNodeRadius, lastNode, goal, result, readLock: GUESS(low)
#include "MovementAgentPathFollowerStandard_11ce5b0.h"

// Gives the place the path is to end at and how near to it is near enough; false when no path is followed.
bool MovementAgentPathFollowerStandard::GetCurrentGoalAndRadius(NiPoint3& arRetGoal, float& arfRetRadius) const
{
    // A last node that is not the goal itself has to be reached this closely.
    constexpr float kLastNodeRadius = 10.0f;

    BSReadLockGuard readLock(Lock);
    bool            result = false;
    if (IsUsingDetailedPath()) {
        const BSPathingNode* const lastNode = spPath->GetLastNode();
        if (lastNode && (spPath->bIncompletePath || spPath->lastLoadedVirtualNodeIndex != static_cast<std::int32_t>(spPath->virtualNodeCount - 1) || lastNode->IsTeleportDoorNode() || spPath->bRequestGoalUnused || (spRequest->goal.location.flags & 2u) > 0u)) {
            arRetGoal = lastNode->location.location;
            arfRetRadius = kLastNodeRadius;
        } else {
            const BSPathingGoal& goal = spRequest->goal;
            arRetGoal = goal.location.location;
            arfRetRadius = goal.goalRadius;
        }
        result = true;
    }
    return result;
}
