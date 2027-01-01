// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; sibling sources and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ObstacleTaskData: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) EXE_RTTI
// NavMeshObstacleManager_4cd090: STANDIN GUESS(low)
// NavMeshObstacleManager_4cd090::Function4cd090, BSNavmesh::CompactExtraEdgeInfo, ObstacleTaskData::GetNavmesh4d6320, a_navmesh, count, i, task, navmesh: GUESS(low); CompactExtraEdgeInfo as in the merged BSNavmesh_11e75a0.h
#pragma once

#include "bscore/BSTArrayIterator_1daec0.h"
#include "bscore/BSTSmartPointer_6c5220.h"
#include "skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h"

// The walkable surface of a cell. Partial view: only the count of its holders and what the compared function calls.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    void CompactExtraEdgeInfo();  // callee at 0x11e75a0
};

// The background task for one navmesh. Partial view without members.
class ObstacleTaskData
{
public:
    // Shares the navmesh the task is for; false without one.
    bool GetNavmesh4d6320(BSTSmartPointer<BSNavmesh>& a_navmesh) const;  // callee at 0x4d6320
};

// The merged manager that names the array of background work does not declare this method; the one in
// skyrim_shared/world/NavMeshObstacleManager_4c9920.h declares it and leaves the array out.
class NavMeshObstacleManager_4cd090 : public NavMeshObstacleManager
{
public:
    void Function4cd090();  // compared: 0x4cd090
};
