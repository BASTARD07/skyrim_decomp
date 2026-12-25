// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: written from the listing before the sister function was opened, then named after it and compared with it; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f4c80 MissileProjectile::MakeClutter
// Adapted bodies: MissileProjectile::MakeClutter corresponds to the sister body cited below, which also removes the body from the world first and sets a new system group; the filter helpers come from the included shared header bshavok/bhkWorld_109ae50.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_4_f4.cpp:421
#include "MissileProjectile_7f4c80.h"

// Gives the body, or without one the body of the projectile's own model, the clutter layer and then puts it into the
// physics world of the projectile's cell.
void MissileProjectile::MakeClutter(bhkRigidBody* a_body)
{
    constexpr std::uint32_t kLayerMask = 0x7F;
    constexpr std::uint32_t kClutter = 4;

    if (!a_body) {
        // NOTE: original does not test the model for null here.
        bhkCollisionObject* collision = Get3D2()->GetCollisionObject();
        if (!collision) {
            return;
        }
        a_body = collision->GetRigidBody();
        if (!a_body) {
            return;
        }
    }

    CFilter filter = a_body->GetCollisionFilter();
    filter.filter = (filter.filter & ~kLayerMask) | kClutter;
    a_body->SetCollisionFilter(filter);

    if (parentCell) {
        bhkWorld* world = parentCell->GetbhkWorld();
        if (world) {
            a_body->MoveToWorld(world);
        }
    }
}
