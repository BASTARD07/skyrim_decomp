// Source exposure: mixed (community declarations; sibling declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xefc810 BSGeometry::UpdateWorldBound
// Adapted bodies: none
#include "BSGeometry_efc810.h"

#include <cstring>

// Recompute the world-space bounding sphere from skin instance, skinned decal base geometry, or model bound, and update the render-use flag.
void BSGeometry::UpdateWorldBound()
{
    NiBound& bound = worldBound;
    NiBound skinned;
    std::memcpy(&skinned.radius, &bound.radius, sizeof(skinned.radius));
    const float previousRadius = skinned.radius;
    const float previousZ = bound.center.z;
    const float previousY = bound.center.y;
    const float previousX = bound.center.x;

    if (TestBit(flags, 13) && previousRadius != 0.0f) {
        return;
    }

    if (skinInstance) {
        BSSkinnedDecalTriShape* decal = AsSkinnedDecalTriShape();
        if (!decal) {
            skinned.center.x = NiPoint3::ZERO.x;
            skinned.center.y = NiPoint3::ZERO.y;
            skinned.center.z = NiPoint3::ZERO.z;
            const std::uint32_t noRadius = 0;
            std::memcpy(&skinned.radius, &noRadius, sizeof(skinned.radius));
            skinInstance->UpdateBound(skinned);
            bound.Update(skinned, world);
        } else {
            const NiBound& baseBound = decal->baseGeometry->worldBound;
            worldBound.AssignBound(baseBound.center, baseBound.radius);
        }
    } else {
        bound.Update(modelBound, world);
    }

    std::uint32_t currentFlags = flags;
    if (TestBit(currentFlags, 22)) {
        if (previousX == bound.center.x &&
            previousY == bound.center.y &&
            previousZ == bound.center.z &&
            previousRadius == bound.radius) {
            currentFlags |= kRenderUse;
        } else {
            currentFlags &= ~kRenderUse;
        }
        flags = currentFlags;
    }
}
