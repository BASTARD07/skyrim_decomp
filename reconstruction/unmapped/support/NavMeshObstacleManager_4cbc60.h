// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NavMeshObstacleManager::sub_140468170: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshObstacleManager, ObstacleItem4cbc60, ObstacleArray4cbc60, Check4d6110, data, capacityAndFlags, size, items1F0, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObstacleItem4cbc60
{
    bool Check4d6110();  // external: 0x4d6110
};

struct ObstacleArray4cbc60
{
    ObstacleItem4cbc60** data;      // 00
    std::uint64_t capacityAndFlags; // 08
    std::uint32_t size;             // 10
};
static_assert(offsetof(ObstacleArray4cbc60, size) == 0x10, "ObstacleArray4cbc60::size offset");

class NavMeshObstacleManager
{
public:
    bool sub_140468170();  // compared: 0x4cbc60

    std::uint8_t unk00[0x1F0];    // 00
    ObstacleArray4cbc60 items1F0; // 1F0
};
static_assert(offsetof(NavMeshObstacleManager, items1F0) == 0x1F0, "NavMeshObstacleManager::items1F0 offset");
