// Source exposure: mixed (community headers; CrashLogger PDB layout sizes; the pinned image listing; merged units of this project; sibling sources through them).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2b2650 TESObjectLAND::Function2b2650
// CI hash: 0x2b2650 ?Function2b2650@TESObjectLAND@@QEAAXAEBVNiPoint3@@MP6AXPEAVNiAVObject@@PEAX@Z2@Z
// Adapted bodies: none
#include "TESObjectLAND_2b2650.h"

// Tests the sphere around the point against the bound of each quadrant mesh and then against the bound of its first
// child, and hands every child that passes both to the visitor.
void TESObjectLAND::Function2b2650(const NiPoint3& a_center, float a_radius, GeometryVisitor a_visitor, void* a_context)
{
    if (!IsDataRead()) {
        return;
    }

    const NiBound bound(a_center, a_radius);

    for (std::int32_t quad = 0; quad < 4; ++quad) {
        // The flag is asked again after the first test, as the original does.
        const NiBound meshBound = loadedData->mesh[quad]->worldBound;
        if (NiBound::TestIntersect(0.0f, bound, g_pointOrigin331c458, meshBound, g_pointOrigin331c458) && IsDataRead()) {
            NiAVObject* geometry = loadedData->mesh[quad]->children._data[0];
            const NiBound geometryBound = geometry->worldBound;
            if (NiBound::TestIntersect(0.0f, bound, g_pointOrigin331c458, geometryBound, g_pointOrigin331c458)) {
                a_visitor(geometry, a_context);
            }
        }
    }
}
