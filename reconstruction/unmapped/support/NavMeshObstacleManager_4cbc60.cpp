// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4cbc60 NavMeshObstacleManager::sub_140468170
// Adapted bodies: none
#include "NavMeshObstacleManager_4cbc60.h"

// Runs the item check across every obstacle entry and returns true if any entry succeeded.
bool NavMeshObstacleManager::sub_140468170()
{
    bool anyUpdated = false;
    const std::uint32_t count = items1F0.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        ObstacleItem4cbc60* const item = items1F0.data[i];
        if (item->Check4d6110()) {
            anyUpdated = true;
        }
    }
    return anyUpdated;
}
