// Source exposure: mixed (community declarations; symbol names of sibling builds; a sibling source; the merged units named in the header; the pinned image listing).
// Code origin: adapted from the cited sibling and the merged LoadedAreaBound_401b10.cpp; offsets, types and the local arrays from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4014b0 LoadedAreaBound::SetBodiesMotionOutsideAABB
// Adapted bodies: LoadedAreaBound::SetBodiesMotionOutsideAABB (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00620000_o2_od_oy_noo2_variant.cpp:2279
// LoadedAreaBound::SetBodiesMotionOutsideAABB: SYMBOLS(tesv-2013-map)
#include "LoadedAreaBound_4014b0.h"

namespace
{
    constexpr std::int32_t kLocalBodies = 50;  // as many bodies as the local arrays hold before they move to the heap
}

// Looks at every body of the islands. Those not fully inside the bound are collected and then moved back between the walls;
// a character is moved by its actor at once, and its controller no longer counts as stuck.
void LoadedAreaBound::SetBodiesMotionOutsideAABB(const hkAabb& a_bound, const hkArray<hkpSimulationIsland*>& a_islands)
{
    hkAabb                      aabb;
    hkLocalArray<hkpRigidBody*> bodiesToWarp(kLocalBodies);
    for (std::int32_t i = 0; i < a_islands._size; ++i) {
        hkpWorld*                  world = a_islands._data[i]->world;
        const hkArray<hkpEntity*>& entities = a_islands._data[i]->entities;
        for (std::int32_t j = 0; j < entities._size; ++j) {
            const hkpEntity*     entity = entities._data[j];
            const hkpCollidable* collidable = &entity->collidable;
            if (collidable->shape) {
                {
                    WorldLock lock(GetOwner(world), WorldLockMode::kRead);
                    world->broadPhase->GetAabb(&collidable->broadPhaseHandle, aabb);
                }
                // An empty box, with its corners the wrong way round as SetEmpty leaves them, counts as contained anywhere. Only the
                // overlap test tells it apart, and nothing here rules out that the broad phase gives such a box.
                if (!a_bound.Contains(aabb) || !aabb.Overlaps(a_bound)) {
                    hkpRigidBody* body = GetRigidBody(collidable);
                    if (body && body->GetMotionType() != kMotionKeyframed && body->GetMotionType() != kMotionFixed &&
                        body->GetMotionType() != kMotionCharacter) {
                        bodiesToWarp.PushBack(body);
                    }
                    if (collidable->broadPhaseHandle.GetLayer() == kCharController) {
                        TESObjectREFR* ref = TESHavokUtilities::FindCollidableRef(collidable);
                        if (ref) {
                            Actor* actor = ref->formType == kActorForm ? static_cast<Actor*>(ref) : nullptr;
                            if (actor) {
                                NiPoint3 position(0.0f, 0.0f, 0.0f);
                                FindWarpLocation(actor, actor->location, position);
                                actor->SetPosition(position, true);
                                if (actor->Function675310()) {
                                    actor->Function675310()->flags &= ~kStuckQuad;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    // Moving one body can move others that constraints tie to it; those need no move of their own.
    hkLocalArray<const hkpRigidBody*> warpedBodies(kLocalBodies);
    for (std::int32_t i = 0; i < bodiesToWarp.GetSize(); ++i) {
        if (warpedBodies.IndexOf(bodiesToWarp[i]) == -1) {
            bhkRigidBody*                     body = GetBhkRigidBody(bodiesToWarp[i]);
            hkLocalArray<const hkpRigidBody*> warpedChildBodies(kLocalBodies);
            WarpBody(body, warpedChildBodies);
            for (std::int32_t j = 0; j < warpedChildBodies.GetSize(); ++j) {
                warpedBodies.PushBack(warpedChildBodies[j]);
            }
        }
    }
}
