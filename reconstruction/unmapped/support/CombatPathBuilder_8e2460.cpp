// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8e2460 CombatPathBuilder::sub_140834DD0
// CI hash: 0x8e2460 ?sub_140834DD0@CombatPathBuilder@@QEAA_NPEAUCombatPathBuilderInput@@PEAUCombatPathBuilderPath@@PEAX@Z
// Adapted bodies: none.
#include "CombatPathBuilder_8e2460.h"

// Smooth a nonempty path using triangle data when the request selects it.
bool CombatPathBuilder::sub_140834DD0(CombatPathBuilderInput* input, CombatPathBuilderPath* path, void* output)
{
    float distance;
    request->ReadDistance(distance);
    if (request->HasFlag(1)) {
        distance = g_combatPathBuilderDistance;
        CombatPathBuilderTriangleRay ray(input->triangles, distance);
        return g_combatPathBuilderSystem->Smooth(Request(), Settings(), ray, path->NodeAt(0).point,
            path->NodeAt(path->count - 1).point, input->Context(), path, output);
    }

    CombatPathBuilderRay ray(distance);
    return g_combatPathBuilderSystem->Smooth(Request(), Settings(), ray, path->NodeAt(0).point,
        path->NodeAt(path->count - 1).point, input->Context(), path, output);
}
