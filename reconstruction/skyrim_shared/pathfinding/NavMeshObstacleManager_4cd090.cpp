// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; sibling sources and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cd090 NavMeshObstacleManager_4cd090::Function4cd090
// Adapted bodies: none
#include "NavMeshObstacleManager_4cd090.h"

// Drops the unused extra edge information of every navmesh that background work was done for.
void NavMeshObstacleManager_4cd090::Function4cd090()
{
    const std::uint32_t count = BackgroundTasks.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        ObstacleTaskData* const    task = ArrayData(BackgroundTasks)[i];
        BSTSmartPointer<BSNavmesh> navmesh;
        if (task && task->GetNavmesh4d6320(navmesh)) {
            navmesh->CompactExtraEdgeInfo();
        }
    }
}
