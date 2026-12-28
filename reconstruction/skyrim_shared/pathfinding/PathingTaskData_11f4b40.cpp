// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f4b40 PathingTaskData::GetRayCastPath
// CI hash: 0x11f4b40 ?GetRayCastPath@PathingTaskData@@QEAA?AW4RAYCASTPATH_RESULT@@AEBVBSPathingLocation@@0AEAV?$BSScrapArray@VBSPathingLocation@@@@@Z
// Adapted bodies: PathingTaskData::GetRayCastPathToNavMesh from the unit PathingTaskData_11f4e90.cpp. Changes: the flag at 08 is a typed member; the distance is shared by both functions.
// The game has both searches next to each other, and both call one constructor of BSRayCastPathRequest at 0x11f7420; this unit keeps them together. Only 0x11f4b40 is compared here.
// memContext, type, kSameLocationDistance, index, result, query, path: GUESS(low)
#include "PathingTaskData_11f4b40.h"

// Two locations this close count as the same one.
constexpr float kSameLocationDistance = 0.1f;

// Answers from a search that is already queued for the same two locations; without one, queues a new search and reports it as in progress.
RAYCASTPATH_RESULT PathingTaskData::GetRayCastPath(const BSPathingLocation& a_start, const BSPathingLocation& a_goal,
    BSScrapArray<BSPathingLocation>& a_nodes)
{
    AutoMemContext memContext(kPathingMemoryContext);
    lock.Lock();
    for (std::uint32_t index = 0; index < rayCastResults.size(); ++index) {
        if (rayCastResults[index]->eType == BSRayCastPathRequest::kBetween &&
            IsCloseTo11b81a0(rayCastQueries[index]->StartLocation, a_start, kSameLocationDistance) &&
            IsCloseTo11b81a0(rayCastQueries[index]->GoalLocation, a_goal, kSameLocationDistance)) {
            RAYCASTPATH_RESULT result = rayCastResults[index]->eResult;
            switch (result) {
            case RAYCASTPATH_RESULT::kInProgress:
                unk08 = true;
                break;
            case RAYCASTPATH_RESULT::kSucceeded:
                CopyNodes11f6c20(rayCastResults[index]->Nodes, a_nodes);
                break;
            case RAYCASTPATH_RESULT::kFailed:
                break;
            default:
                result = RAYCASTPATH_RESULT::kFailed;
                break;
            }
            lock.Unlock();
            return result;
        }
    }

    BSRayCastPathRequest* const query = new BSRayCastPathRequest();
    query->spInitialPathRequest = request;
    query->StartLocation = a_start;
    query->GoalLocation = a_goal;
    query->eType = BSRayCastPathRequest::kBetween;

    BSRayCastPath* const path = new BSRayCastPath();
    path->eType = query->eType;
    path->eResult = RAYCASTPATH_RESULT::kInProgress;

    rayCastQueries.Add(query);
    rayCastResults.Add(path);
    lock.Unlock();
    physicsQueued = true;
    return RAYCASTPATH_RESULT::kInProgress;
}

// Answers from a search that is already queued for the same location; without one, queues a new search and reports it as in progress.
RAYCASTPATH_RESULT PathingTaskData::GetRayCastPathToNavMesh(const BSScrapArray<BSNavmeshEdgeLocation>& a_edges, const BSPathingLocation& a_location,
    BSScrapArray<BSPathingLocation>& a_nodes, bool a_awayFromStart)
{
    AutoMemContext memContext(kPathingMemoryContext);
    lock.Lock();
    for (std::uint32_t index = 0; index < rayCastResults.size(); ++index) {
        const std::uint32_t type = a_awayFromStart ? BSRayCastPathRequest::kFromStart : BSRayCastPathRequest::kToEnd;
        if (rayCastResults[index]->eType == type &&
            IsCloseTo11b81a0(rayCastQueries[index]->GoalLocation, a_location, kSameLocationDistance)) {
            RAYCASTPATH_RESULT result = rayCastResults[index]->eResult;
            switch (result) {
            case RAYCASTPATH_RESULT::kInProgress:
                unk08 = true;
                break;
            case RAYCASTPATH_RESULT::kSucceeded:
                CopyNodes11f6c20(rayCastResults[index]->Nodes, a_nodes);
                break;
            case RAYCASTPATH_RESULT::kFailed:
                break;
            default:
                result = RAYCASTPATH_RESULT::kFailed;
                break;
            }
            lock.Unlock();
            return result;
        }
    }

    BSRayCastPathRequest* const query = new BSRayCastPathRequest();
    query->spInitialPathRequest = request;
    query->GoalLocation = a_location;
    CopyEdges8e2eb0(a_edges, query->Edges);
    query->eType = a_awayFromStart ? BSRayCastPathRequest::kFromStart : BSRayCastPathRequest::kToEnd;

    BSRayCastPath* const path = new BSRayCastPath();
    path->eType = query->eType;
    path->eResult = RAYCASTPATH_RESULT::kInProgress;

    rayCastQueries.Add(query);
    rayCastResults.Add(path);
    lock.Unlock();
    physicsQueued = true;
    return RAYCASTPATH_RESULT::kInProgress;
}
