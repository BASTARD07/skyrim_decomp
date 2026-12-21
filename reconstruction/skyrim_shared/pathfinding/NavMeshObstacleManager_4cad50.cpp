// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4cad50 NavMeshObstacleManager::Function4cad50
// Adapted bodies: none
#include "NavMeshObstacleManager_4cad50.h"

bool NavMeshObstacleManager::Function4cad50(const void* a_obstacle)
{
    BSReadLockGuard guard(g_navMeshObstacleLock);
    std::uint32_t index = kNotFound;
    const std::uint32_t n = count;
    for (std::uint32_t i = 0; i < n && index == kNotFound; ++i) {
        void** data = entries;
        if (data[i] == a_obstacle) {
            index = i;
        }
    }
    return index != kNotFound;
}
