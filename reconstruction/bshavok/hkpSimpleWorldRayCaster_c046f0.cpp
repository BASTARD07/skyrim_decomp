// Source exposure: mixed (hkpSimpleWorldRayCaster_c043b0.h, hkpCdBody_b3fce0.h and hkbWorld_ad98a0.h, labelled there; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, in the form of the accepted hkpSimpleWorldRayCaster_c043b0.cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc046f0 hkpSimpleWorldRayCaster::castRay
// CI hash: 0xc046f0 ?castRay@hkpSimpleWorldRayCaster@@QEAAXAEBVhkpBroadPhase@@AEBUhkpWorldRayCastInput@@PEBVhkpCollisionFilter@@PEBXAEAVhkpRayHitCollector@@@Z
// Adapted bodies: hkpSimpleWorldRayCaster::castRay follows the accepted hkpSimpleWorldRayCaster_c043b0.cpp
// a_broadPhase, a_input, a_filter, a_aabbCache, a_collector, ray: GUESS(low)
// g_timerEnd, hkTimerCommandAdd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
#include "hkpSimpleWorldRayCaster_c046f0.h"

#include "unmapped/support/hkbWorld_ad98a0.h"

// Inside a timer: has the broad phase report every object along the ray to this caster, using the objects the caller collected before.
void hkpSimpleWorldRayCaster::castRay(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput& a_input, const hkpCollisionFilter* a_filter,
    const void* a_aabbCache, hkpRayHitCollector& a_collector)
{
    hkTimerCommandAdd(g_timerName1a0fe78);
    collector = &a_collector;
    input = &a_input;
    filter = a_filter;
    if (a_input.enableShapeCollectionFilter) {
        shapeInput.rayShapeCollectionFilter = a_filter;
    } else {
        shapeInput.rayShapeCollectionFilter = nullptr;
    }

    hkpBroadPhase::CastRayInput ray;
    ray.toBase = &a_input.to;
    ray.aabbCache = a_aabbCache;
    ray.numCasts = 1;
    ray.toStriding = sizeof(hkVector4);
    ray.from = a_input.from;
    a_broadPhase.castRay(ray, this, 0);
    hkTimerCommandAdd(g_timerEnd);
}
