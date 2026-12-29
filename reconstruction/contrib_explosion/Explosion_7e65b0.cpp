// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units of this project and, through them, the Fallout 4 sibling; sibling files that the similarity check found and that were not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e65b0 Explosion::DetachAllBodies
// Adapted bodies: none.
#include "Explosion_7e65b0.h"

constexpr std::uint32_t kDebrisLargeLayer = 20;
constexpr std::uint32_t kDeadBipLayer = 32;
constexpr std::int8_t   kBroadPhaseEntity = 1;
constexpr std::uint32_t kExplosionPushed = 1u << 3;

// Whether two handles name different references.
inline bool operator!=(ObjectRefHandle a_left, ObjectRefHandle a_right)
{
    return a_left.handle != a_right.handle;
}

// Pushes the loose bodies that the blast overlaps and marks the explosion as done. When only the source reference may
// be pushed, bodies of other references are passed over. An actor in critical stage 1 is passed over when that rule
// applies or the body is on the dead biped layer.
void Explosion::DetachAllBodies()
{
    if (collisionPhantom) {
        const bool onlySource = (data.objectReference->data.flags & BGSExplosionData::kPushExplosionSourceRefOnly) != 0;
        for (int i = 0; i < collisionPhantom->referencedObject->GetOverlapCount(); ++i) {
            const hkpCollidable* collidable = collisionPhantom->referencedObject->GetOverlappingCollidables()[i];
            hkpRigidBody*        owner =
                collidable->broadPhaseType == kBroadPhaseEntity ? collidable->GetOwner() : nullptr;
            bhkRigidBody*       body = owner ? owner->userData : nullptr;
            const std::uint32_t layer = body ? body->GetCollisionFilter().GetLayer() : 0;

            if (onlySource || layer == kDeadBipLayer) {
                const bhkCollisionObject* collisionObject =
                    CastToCollisionObject(static_cast<NiObject*>(GetHavokProperty(owner, 2).data));
                const NiPointer<TESObjectREFR> ref(
                    TESObjectREFR::FindReferenceFor3D(collisionObject ? collisionObject->sceneObject : nullptr));
                if (onlySource) {
                    if (!ref || ref->CreateRefHandle() != hExplodedRef) {
                        continue;
                    }
                }
                if (ref) {
                    // NOTE: the original tests the result of one cast and then casts again; the reason is not known
                    const Actor* actor = ref->AsActor() ? static_cast<const Actor*>(ref.get()) : nullptr;
                    if (actor && actor->criticalStage == 1) {
                        continue;
                    }
                }
            }

            if (body && (IsMovingMotion105a590(body->GetMotionType()) || layer == kDebrisLargeLayer)) {
                PushBody(body);
            }
        }
    }
    explosionFlags |= kExplosionPushed;
}
