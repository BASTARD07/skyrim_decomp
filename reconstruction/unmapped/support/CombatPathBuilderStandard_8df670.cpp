// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CombatPathBuilderStandard: CRASHLOGGER_PDB(59818@2026.10.24)
// CheckHeightReachable: GUESS(low)
// 0x8df670 CombatPathBuilderStandard::CheckHeightReachable
#include "CombatPathBuilderStandard_8df670.h"

#include <cmath>

// Queries a navmesh point near the target position and checks whether its height is within 180 units.
bool CombatPathBuilderStandard::CheckHeightReachable(const void* startLocation, const PathBuilderVec3* endPos)
{
    bool reachable = false;
    PathBuilderNavResult navResult;
    PathBuilderFilter filter(controller);
    if (gPathBuilderManager->FindNavPoint(startLocation, endPos, controller->radiusC0, &navResult, &filter, nullptr))
    {
        if (std::fabs(endPos->z - navResult.posZ) < 180.0f)
        {
            reachable = true;
        }
    }
    return reachable;
}
