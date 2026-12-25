// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f4.cpp:351
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ff590 Projectile::GetCollisionGroup
// Adapted bodies: Projectile::GetCollisionGroup from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the helpers in the header are named there
#include "Projectile_7ff590.h"

// Returns the collision group of whoever fired the projectile, or a new group when there is none.
std::uint32_t Projectile::GetCollisionGroup() const
{
    std::uint32_t          group = 0;
    const ObjectRefHandle  handle(shooter);
    const ReferencePointer owner(handle);
    if (owner) {
        NiAVObject* object = owner->Get3D2();
        Actor*      actor = owner->AsActor();
        if (actor && !actor->IsOnMount()) {
            // guess: the reference is cast again here instead of using actor.
            group = static_cast<Actor*>(owner.get())->GetCollisionFilterInfo().GetSystemGroup();
        } else if (object) {
            const bhkNiCollisionObject* collision = NiAVObject::FindCollisionObjectRecursive(object);
            if (collision && collision->body) {
                group = collision->body->GetCollisionFilter().GetSystemGroup();
            }
        }
    }
    if (group == 0) {
        group = g_collisionFilter21a3e00->GetNewSystemGroup();
    }
    return group;
}
