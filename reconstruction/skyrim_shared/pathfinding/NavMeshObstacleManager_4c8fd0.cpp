// Source exposure: mixed (sibling sources; community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: the clean-up follows the cited sibling bodies, corrected to the pinned image listing; the rest from the pinned image listing
// Adapted bodies: NavMeshObstacleManager::~NavMeshObstacleManager and the hash map iterator from the cited siblings
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_6_o2.cpp:745
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:228 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x4c8fd0 NavMeshObstacleManager::~NavMeshObstacleManager
#include "NavMeshObstacleManager_4c8fd0.h"

// Stops watching all collision objects, drops the obstacles, deletes the owned work and closes the task group.
NavMeshObstacleManager::~NavMeshObstacleManager()
{
    AutoMemContext context(kObstacleMemContext);

    ObstacleMap::iterator       iter = ColObjToObstacleMap.begin();
    const ObstacleMap::iterator last = ColObjToObstacleMap.end();
    ForEachResult               result = ForEachResult::kContinue;
    for (; iter != last && result == ForEachResult::kContinue; ++iter) {
        result = Function4cf1e0(iter.entry->first);
    }
    ClearAllObstacles();

    {
        AutoMemContext taskContext(kTaskMemContext);
        delete unk190;
        delete unk198;
    }

    BSWin32TaskletManager::GetSingleton()->CloseTaskGroup(&taskGroup);
    BSWin32TaskletManager::GetSingleton()->Functionec3aa0(&taskGroup, false);
}
