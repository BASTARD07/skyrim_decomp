// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb62350 hkpSimpleShapePhantom::SetPositionAndLinearCast
// CI hash: 0xb62350 ?SetPositionAndLinearCast@hkpSimpleShapePhantom@@UEAAXAEBUhkVector4@@AEBUhkpLinearCastInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// Adapted bodies: none in this file; the included header names the one it has.
#include "hkpSimpleShapePhantom_b62350.h"

// Moves the phantom, with a box that covers the whole way of the cast, and casts its shape against each body near it.
void hkpSimpleShapePhantom::SetPositionAndLinearCast(const hkVector4& a_position, const hkpLinearCastInput& a_input,
    hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector)
{
    transform.translation = a_position;
    hkAabb aabb;
    collidable.shape->GetAabb(transform, world->collisionInput->tolerance * 0.5f + a_input.startPointTolerance, aabb);
    hkVector4 path;
    path.quad = _mm_sub_ps(a_input.to.quad, a_position.quad);  // from the new place to the end
    const __m128 zero = _mm_setzero_ps();                      // no way at all
    aabb.min.quad = _mm_add_ps(aabb.min.quad, _mm_min_ps(zero, path.quad));  // room for the way down
    aabb.max.quad = _mm_add_ps(aabb.max.quad, _mm_max_ps(zero, path.quad));  // room for the way up
    UpdateBroadPhase(aabb);

    hkpLinearCastCollisionInput castInput;
    castInput.Set(*world->collisionInput);
    castInput.SetPath(path);
    castInput.tolerance = a_input.startPointTolerance;
    castInput.maxExtraPenetration = a_input.maxExtraPenetration;

    const hkpCollisionDispatcher* dispatcher = world->collisionDispatcher;
    for (std::int32_t i = collisionDetails._size - 1; i >= 0; --i) {
        const hkpCollidable* other = collisionDetails._data[i].collidable;
        dispatcher->GetLinearCastFunc(collidable.shape->type, other->shape->type)(collidable, *other, castInput, a_castCollector, a_startCollector);
    }
}
