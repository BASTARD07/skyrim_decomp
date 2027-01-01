// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fcab0 Projectile::TestProjectileInTriggerZone
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fcf230.cpp:185
// Adapted bodies: Projectile::TestProjectileInTriggerZone, from the cited file (CC0-1.0).
// projectile, result, world, lo, hi, aabb, lock, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// broadPhase, physicsWorld, pairs, extent, collidable, body, filter: GUESS(low)
#include "Projectile_7fcab0.h"

// Whether the box around the projectile touches a trigger.
bool Projectile::TestProjectileInTriggerZone()
{
    bool                 result = false;
    BGSProjectile* const projectile = GetProjectileBase();
    if (projectile->HasMuzzleFlash() && QLength(projectile->muzzleFlashModel.model)) {
        bhkWorld* const world = parentCell ? parentCell->GetbhkWorld() : nullptr;
        if (!world) {
            return false;
        }
        WorldReadLock              lock(world);
        hkpWorld* const            physicsWorld = world->GetWorld1();
        const hkpBroadPhase* const broadPhase = physicsWorld ? physicsWorld->broadPhase : nullptr;
        const NiPoint3             extent = g_extent20ced78;
        const NiPoint3             lo = data.location - extent;
        const NiPoint3             hi = data.location + extent;
        hkAabb                     aabb;
        ToHavok(lo, aabb.min);
        ToHavok(hi, aabb.max);
        hkInplaceArray<hkpBroadPhaseHandlePair, 128> pairs;
        // NOTE: original: the query is made without a check that the physics world is there.
        broadPhase->QuerySingleAabb(aabb, pairs);
        for (int i = 0; !result && i < pairs.size; ++i) {
            hkpCollidable* const collidable = static_cast<hkpCollidable*>(pairs.data[i].b->GetOwner());
            if (collidable->broadPhaseHandle.type == kPhantom) {
                hkpWorldObject* const body = static_cast<hkpWorldObject*>(collidable->GetOwner());
                if (body && body->userData) {
                    const CFilter filter = body->userData->GetCollisionFilter();
                    result = IsTriggerLayer(filter.GetCollisionLayer());
                }
            }
        }
    }
    return result;
}
