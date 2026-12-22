// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerAgentNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x122eca0 MovementPlannerAgentNavmeshBounds::`scalar deleting destructor'
// CI hash: 0x122eca0 ??_GMovementPlannerAgentNavmeshBounds@@UEAAPEAXI@Z
#include "MovementPlannerAgentNavmeshBounds_122eca0.h"

// Clears the active pointer and releases navmesh bounds smart-pointer and grid subobjects.
MovementPlannerAgentNavmeshBounds::~MovementPlannerAgentNavmeshBounds()
{
    if (ptr30)
    {
        ptr30 = nullptr;
    }
}
