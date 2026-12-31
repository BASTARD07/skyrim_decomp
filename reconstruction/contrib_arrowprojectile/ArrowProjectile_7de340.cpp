// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7de340 ArrowProjectile::AddImpact
// Adapted bodies: ArrowProjectile::AddImpact from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fa2620.cpp:184
// impact, target, collision, body, deflectChance, roll, handle, shooterRef, caster, shooterActor, hitSpell, kMaxChance: GUESS(low)
#include "ArrowProjectile_7de340.h"

namespace
{
// A chance that always succeeds.
constexpr float kMaxChance = 100.0f;
}

// Notes a hit of the arrow: takes the material and layer of the body part that was hit, lets a shield deflect the arrow,
// brings the enchantment, the poison and the perk spells of the shooter to the target, and decides what becomes of the arrow.
ImpactData* ArrowProjectile::AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7)
{
    ImpactData* const impact = MissileProjectile::AddImpact(a_ref, a_targetLoc, a_velocity, a_collidable, a_arg6, a_arg7);
    if (impact) {
        Actor* const target = AsActor(a_ref);
        if (target) {
            impact->Function7f70a0();
            if (impact->damageRootNode) {
                bhkCollisionObject* const collision = impact->damageRootNode->GetCollisionObject();
                if (collision && collision->body) {
                    bhkRigidBody* const body = AsRigidBody(collision->body);
                    if (body) {
                        impact->material = body->GetMaterial();
                        impact->collidedLayer = body->GetCollisionFilter().GetLayer();
                        if (body->GetCollisionFilter().IsPart(CFilter::kShieldPart)) {
                            flags |= kShieldHit;
                            float deflectChance = 0.0f;
                            HandleEntryPoint(kModShieldDeflectArrowChance, target, &deflectChance);
                            const float roll = BSRandom::Float(0.0f, kMaxChance);
                            if (roll < (deflectChance < kMaxChance ? deflectChance : kMaxChance)) {
                                impactResult = ImpactResult::kBounce;
                                impact->impactResult = ImpactResult::kBounce;
                            }
                        }
                    }
                }
            }
        }

        if (enchantItem) {
            Function7fe1a0(enchantItem);
            castingSource = MagicSystem::CastingSource::kInstant;
            HandleSpellImpact(a_ref, a_targetLoc, 1.0f, -1.0f);
            Function7fe1a0(nullptr);
        }

        const ObjectRefHandle handle(shooter);
        const ObjectRefPtr    shooterRef(handle);
        if (shooterRef && target) {
            if (poison) {
                MagicCaster* const caster = shooterRef->GetMagicCaster(MagicSystem::CastingSource::kInstant);
                if (caster) {
                    caster->Function5cab50(poison, a_ref, nullptr, false);
                }
            }
            Actor* const shooterActor = AsActor(shooterRef.get());
            if (shooterActor && weaponSource) {
                SpellItem* hitSpell = nullptr;
                HandleEntryPoint(kApplyCombatHitSpell, shooterActor, weaponSource, target, &hitSpell);
                if (hitSpell) {
                    target->sub_140632180(hitSpell, shooterActor, weaponSource);
                }
            }
        }

        if (impact->impactResult == ImpactResult::kNone) {
            impactResult = impact->material ? (impact->material->HasFlag(BGSMaterialType::kArrowsStickBit) ? ImpactResult::kStick : ImpactResult::kBounce) : ImpactResult::kDestroy;
        }
        if (!target && GuardGlobal_323042c) {
            impactResult = ImpactResult::kDestroy;
        }
    }
    return impact;
}
