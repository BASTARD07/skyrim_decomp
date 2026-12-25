// Source exposure: mixed (community headers; sibling sources; sibling-build symbol names; the pinned image listing).
// Code origin: adapted from the sibling body cited below, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4.cpp:314
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4.cpp:220 (BSTScatterTableKernel::GetAt, ObstacleTaskData::operator new (operatornew in the origin check))
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544 resembles HashKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_6_f4.cpp:197 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_d_o2_mbstarray.cpp:167 resembles BSTHashMap::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ce6f0 NavMeshObstacleManager::GetTaskForNavMesh
// Adapted bodies: NavMeshObstacleManager::GetTaskForNavMesh and the table and allocation helpers in the header, from the sibling file cited above
#include "NavMeshObstacleManager_4ce6f0.h"

// Finds the obstacle task of a navmesh; makes and stores a new one if there is none yet.
ObstacleTaskData* NavMeshObstacleManager::GetTaskForNavMesh(BSNavmeshInfo* a_navMesh)
{
    ObstacleTaskData* task;
    if (!TaskMap.GetAt(a_navMesh->GetID(), task)) {
        task = new ObstacleTaskData(a_navMesh);
        TaskMap.SetAt(a_navMesh->GetID(), task);
    }
    return task;
}
