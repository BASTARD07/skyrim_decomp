// Source exposure: mixed (the pinned image listing; the Fallout 4 and New Vegas sibling decompilations; community declarations; merged units of this project).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e65b0 Explosion::ApplyForces
// Adapted bodies: Explosion::ApplyForces from the two siblings; IsKindOf, CastToCollisionObject and GetSceneObject from bshavok/bhkTelekinesisListener_5c3280.h and its .cpp; hkpGetRigidBody from skyrim_shared/refs/FlameProjectile_802310.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_e_f4.cpp:229
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_009a0000_od.cpp:6342
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkpGetRigidBody: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kLayerDebrisLarge, kLayerDeadBip: GUESS(low); after the COL_LAYER values of the community headers
// kCollisionObjectProperty, GetCollisionDetails, IsKindOf, CastToCollisionObject, GetSceneObject, a_collidable, a_phantom, a_object, a_type, a_collision, a_body, rtti, collision, pushSourceRefOnly, havokBody, body, layer, ref, actor, i: GUESS(low)
#include "Explosion_7e65b0.h"

constexpr std::uint32_t kLayerDebrisLarge = 20;
constexpr std::uint32_t kLayerDeadBip = 32;

// The key under which a physics body keeps its collision object.
constexpr std::uint32_t kCollisionObjectProperty = 2;

// The body that a collidable belongs to, or null when its owner is something else.
inline const hkpRigidBody* hkpGetRigidBody(const hkpCollidable* a_collidable)
{
    if (a_collidable->type == hkpCollidable::kEntityOwner) {
        return reinterpret_cast<const hkpRigidBody*>(reinterpret_cast<const char*>(a_collidable) + a_collidable->ownerOffset);
    }
    return nullptr;
}

// The collidables that a phantom overlaps, put in order first.
inline const hkHeapArray<hkpSimpleShapePhantom::CollisionDetail>& GetCollisionDetails(hkpSimpleShapePhantom* a_phantom)
{
    a_phantom->EnsureDeterministicOrder();
    return a_phantom->collisionDetails;
}

// Whether the object is of the type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTILink* a_type)
{
    for (const NiRTTILink* rtti = a_object->GetRTTI(); rtti; rtti = rtti->parent) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

// The collision object as one of the physics library, or null when it is of another kind.
inline NiCollisionObject* CastToCollisionObject(NiCollisionObject* a_collision)
{
    if (!a_collision) {
        return nullptr;
    }
    return IsKindOf(a_collision, &NiRTTI_bhkCollisionObject3337690) ? a_collision : nullptr;
}

// The object of the scene that a physics body moves, or null.
inline NiAVObject* GetSceneObject(const hkpWorldObject* a_body)
{
    NiCollisionObject* const collision = CastToCollisionObject(static_cast<NiCollisionObject*>(GetHavokProperty(a_body, kCollisionObjectProperty).data));
    return collision ? collision->sceneObject : nullptr;
}

// Pushes the loose bodies inside the blast away.
void Explosion::ApplyForces()
{
    if (phantom) {
        const bool pushSourceRefOnly = HasFlag(data.objectReference->data.flags, BGSExplosionData::kPushExplosionSourceRefOnly);
        for (std::int32_t i = 0; i < GetCollisionDetails(phantom->GetHavokPhantom())._size; ++i) {
            const hkpRigidBody* const havokBody = hkpGetRigidBody(GetCollisionDetails(phantom->GetHavokPhantom())._data[i].collidable);
            bhkRigidBody* const       body = bhkRigidBody::Getbhk(havokBody);
            const std::uint32_t       layer = body ? body->GetCollisionFilter().GetLayer() : 0;
            if (pushSourceRefOnly || layer == kLayerDeadBip) {
                NiPointer<TESObjectREFR> ref(TESObjectREFR::FindReferenceFor3D(GetSceneObject(havokBody)));
                if (pushSourceRefOnly && (!ref || ref->CreateRefHandle() != hExplodedRef)) {
                    continue;
                }
                if (ref) {
                    Actor* const actor = ref->IsActor() ? static_cast<Actor*>(ref.get()) : nullptr;
                    if (actor && actor->criticalStage == ACTOR_CRITICAL_STAGE::kGooStart) {
                        continue;
                    }
                }
            }
            if (body && (IsMovingMotion105a590(body->GetMotionType()) || layer == kLayerDebrisLarge)) {
                PushBody(body);
            }
        }
    }
    flags |= kForcesApplied;
}
