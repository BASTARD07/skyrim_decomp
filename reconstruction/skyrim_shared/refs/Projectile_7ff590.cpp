// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7ff590 Projectile::Func1
// Adapted bodies: none
#include "Projectile_7ff590.h"

// Takes the next free collision group of the game's collision filter, skipping zero.
inline std::uint32_t NextSystemGroup(bhkCollisionFilter* a_filter)
{
    a_filter->nextSystemGroup = (a_filter->nextSystemGroup + 1) & 0xFFFF;
    if (a_filter->nextSystemGroup == 0) {
        a_filter->nextSystemGroup = kFirstFreeGroup;
    }
    return a_filter->nextSystemGroup;
}

// The system group of the collisions of the projectile: the shooter's when it is an actor on foot,
// else the group of the collision object in the shooter's model; without one, the next free group.
std::uint32_t Projectile::Func1()
{
    std::uint32_t group = 0;
    const ObjectRefHandle handle = shooter;
    const RefPtr17ed00   ptr(handle);
    if (ptr) {
        TESObjectREFR* const ref = ptr.get();
        NiAVObject* const    model = ref->Get3D();
        Actor* const         actor = ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(ref) : nullptr;
        if (actor && !actor->IsOnMount()) {
            CollisionFilter filter;
            group = static_cast<Actor*>(ref)->GetCollisionFilterInfo(&filter)->systemGroup;
        } else if (model) {
            bhkNiCollisionObject* const collision = NiAVObject::FindCollisionObjectRecursive(model);
            if (collision && collision->body) {
                group = collision->body->GetCollisionFilter().raw >> 16;
            }
        }
    }
    if (group == 0) {
        group = NextSystemGroup(g_collisionFilter21a3e00);
    }
    return group;
}
