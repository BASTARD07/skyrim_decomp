// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f4e90 PathingTaskData::GetRayCastPathToNavMesh
// CI hash: 0x11f4e90 ?GetRayCastPathToNavMesh@PathingTaskData@@QEAA?AW4RAYCASTPATH_RESULT@@AEBV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@AEBVBSPathingLocation@@AEAV?$BSScrapArray@VBSPathingLocation@@@@_N@Z
// Adapted bodies: none in this file; the headers name their own
// GetRayCastPath is the second caller of the constructor of BSRayCastPathRequest at 0x11f7420, which the game keeps out of line for the two searches. It is the function at 0x11f4b40 and has a unit of its own, PathingTaskData_11f4b40.cpp; it is not compared here.
// memContext, kSameLocationDistance, type, index, result, query, path: GUESS(low)
#include "PathingTaskData_11f4e90.h"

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
