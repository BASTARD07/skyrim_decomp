// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; run-time type names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7e20a0 ConeProjectile::HandleHits
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_8_f2_mhkmasktocmpfdat142d53de0.cpp:360
// Adapted bodies: ConeProjectile::HandleHits, from the cited file (CC0-1.0).
// direction, hitDirection, normal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ref, actorRef, hasLOS, impulse, material, actor, layer, body, hitPosition, world, angle, force, linear, random, angular, target, impact, handled, kNoShapeKey, kRadiansPerDegree, kRightAngle: GUESS(low); several follow the cited sibling's locals without their type prefixes
#include "ConeProjectile_7e20a0.h"

// Names no part of a shape.
constexpr std::uint32_t kNoShapeKey = 0xFFFFFFFF;
constexpr float kRadiansPerDegree = 0.01745329238474369f;
constexpr float kRightAngle = 90.0f;

// Pushes the loose bodies that the cone reached and hands its spell to what can take one. An actor is hit once.
bool ConeProjectile::HandleHits(const hkpAllCdPointCollector* a_collector)
{
    for (std::int32_t i = 0; i < a_collector->GetHits().GetSize(); ++i) {
        const COL_LAYER                layer = a_collector->GetHits()[i].rootCollidableB->GetCollisionLayer();
        TESObjectREFR* const           ref = TESHavokUtilities::FindCollidableRef(a_collector->GetHits()[i].rootCollidableB);
        const hkArray<hkpRootCdPoint>& hits = a_collector->GetHits();
        TESObjectREFR* const           actorRef = ref && ref->AsActor() ? ref : nullptr;
        if (!actorRef && ref && Function801310(ref, layer)) {
            continue;
        }
        bhkRigidBody* const body = GetbhkRigidBody(hits[i].rootCollidableB);
        if (!actorRef && IsInArray(collisions, body)) {
            continue;
        }

        NiPoint3 hitPosition(0.0f, 0.0f, 0.0f);
        NiPoint3 normal(0.0f, 0.0f, 0.0f);
        HavokToWorld(hitPosition, hits[i].contact.position);
        HavokToWorld(normal, hits[i].contact.separatingNormal);

        bhkWorld* world = nullptr;
        if (body) {
            world = body->GetbhkWorld();
        } else if (actorRef) {
            world = actorRef->parentCell->GetbhkWorld();
        }
        if (!body && !actorRef) {
            continue;
        }

        if (!actorRef) {
            collisions.Add(body);
            bool hasLOS = false;
            if (IsMovingMotion105a590(body->GetMotionType()) || body->GetCollisionFilter().GetCollisionLayer() == COL_LAYER::kDebrisLarge) {
                if (CheckLOS(nullptr, world, hitPosition)) {
                    hasLOS = true;
                    NiPoint3 direction = hitPosition - origin;
                    direction.Unitize();
                    NiPoint3 hitDirection = hitPosition;
                    hitDirection.Unitize();
                    // NOTE: original: this factor turns degrees into radians, so the angle stays far below the limit and always becomes 90.
                    float angle = std::acos(direction.x * hitDirection.x + direction.y * hitDirection.y + direction.z * hitDirection.z) * kRadiansPerDegree;
                    if (angle < kRightAngle) {
                        angle = kRightAngle;
                    }
                    const float force = ((kRightAngle - angle) * g_fConeProjectileForceMult20a9d98.GetFloat() + g_fConeProjectileForceBase20a9d80.GetFloat()) * GetProjectileBase()->data.force;
                    const float impulse = TESHavokUtilities::ScaleGameplayImpulseForce(force, body, true);
                    hkVector4   linear;
                    WorldToHavok(linear, direction * impulse * g_fConeProjectileForceMultLinear20a9db0.GetFloat());
                    body->SetLinearImpulse(linear);
                    const NiPoint3 random(GetRandomFloat1d6e40(-1.0f, 1.0f), GetRandomFloat1d6e40(-1.0f, 1.0f), GetRandomFloat1d6e40(-1.0f, 1.0f));
                    hkVector4      angular;
                    WorldToHavok(angular, random * impulse * g_fConeProjectileForceMultAngular20a9dc8.GetFloat());
                    body->SetAngularImpulse(angular);
                }
            }
            TESObjectREFR* const target = TESHavokUtilities::FindCollidableRef(hits[i].rootCollidableB);
            if (target && CanBeMagicTarget(target->data.objectReference)) {
                if (hasLOS || CheckLOS(target, world, hitPosition)) {
                    HandleSpellImpact(target, hitPosition, -1.0f, -1.0f);
                }
            }
        } else if (!Function7fc080(actorRef)) {
            ImpactData* const impact = AddImpact(actorRef, hitPosition, normal, hits[i].rootCollidableB, kNoShapeKey, false);
            Actor* const      actor = ToActor(actorRef);
            if (impact && actor && CheckLOS(actorRef, world, hitPosition)) {
                impact->unk48 = true;
                bool                   handled = false;
                BGSMaterialType* const material = sub_140750C20(actor, hitPosition, hits[i].rootCollidableB, -1);
                HandleSpellCollision(actor, hitPosition, normal, layer, material ? material->materialID : 0, handled);
            }
        }
    }
    return true;
}
