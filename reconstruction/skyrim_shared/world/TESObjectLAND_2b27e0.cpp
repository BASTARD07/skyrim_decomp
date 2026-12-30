// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b27e0 TESObjectLAND::Function2b27e0
// Adapted bodies: none.
#include "TESObjectLAND_2b27e0.h"

void TESObjectLAND::Function2b27e0(const NiBound& bound, GeometryVisitor visitor, void* context)
{
    if (!IsDataLoaded()) {
        return;
    }

    for (std::int32_t quad = 0; quad < 4; ++quad) {
        NiBound meshBound = loadedData->mesh[quad]->worldBound;
        if (NiBound::TestIntersect(0.0f, bound, g_zeroPoint331c458, meshBound, g_zeroPoint331c458) && IsDataLoaded()) {
            NiAVObject* geometry = loadedData->mesh[quad]->children._data[0];
            NiBound geometryBound = geometry->worldBound;
            if (NiBound::TestIntersect(0.0f, bound, g_zeroPoint331c458, geometryBound, g_zeroPoint331c458)) {
                visitor(geometry, context);
            }
        }
    }
}
