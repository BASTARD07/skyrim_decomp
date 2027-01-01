// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xafbeb0 Functionafbeb0
// Adapted bodies: none
// transform, sphere, collidable, input: GUESS(low)
#include "FreeFunction_afbeb0.h"

// Gives the collector every point within a distance of a small sphere at the position.
void Functionafbeb0(hkpWorld* a_world, std::uint32_t a_filterInfo, const hkVector4& a_position, float a_radius, float a_distance, hkpCdPointCollector& a_collector)
{
    hkTransform transform(a_position);
    hkpSphereShape sphere(a_radius);
    hkpCollidable collidable(&sphere, &transform);
    collidable.broadPhaseHandle.collisionFilterInfo = a_filterInfo;

    hkpProcessCollisionInput input(*a_world->collisionInput);
    input.filter = a_world->collisionFilter;
    input.tolerance = a_distance;
    a_world->getClosestPoints(&collidable, &input, &a_collector);
}
