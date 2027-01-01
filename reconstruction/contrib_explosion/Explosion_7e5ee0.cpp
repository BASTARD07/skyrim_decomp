// Source exposure: mixed (the sibling source of the adapted body; community declarations; CrashLogger PDB names; setting names stored in the executable; the pinned image listing).
// Code origin: Explosion::ProcessTargets and SendHit are adapted from the Fallout 4 sibling named below; layouts, offsets, callees and constants come from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fad9b0.cpp:667
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: Explosion::ProcessTargets and TESObjectREFR_Events::SendHit, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fad9b0.cpp (CC0-1.0)
// 0x7e5ee0 Explosion::ProcessTargets
// distance, handle, target, node, cause, update, holder, event, object, push, process: GUESS(low)
// targetRef, power, strength, actor, isPlayer, imageSpace, causeActor, causeRef, sourceID, damage, hitData, owner, enchantment, caster: GUESS(low); after the locals of the sibling body, which have type prefixes
#include "Explosion_7e5ee0.h"

// Lets the explosion act on every reference it reaches: the screen effect, the hit, the enchantment and the push.
void Explosion::ProcessTargets()
{
    flags |= 4;

    BSSimpleList<ExplosionTarget*>* node = &targets;
    while (node && (node->next || node->item)) {
        ExplosionTarget* const target = node->item;
        node = node->next;
        if (target && !target->IsProcessed()) {
            const ObjectRefHandle handle = target->handle;
            const ObjectRefPtr    targetRef(handle);
            if (targetRef && !targetRef->IsObjectDestroyed() && !targetRef->IsDisabled()) {
                const float distance = Length(targetRef->data.location - data.location);
                const float power = CombatFormulas::CalcExplosionPower(radius, distance);
                const float strength = imodRadius > 0.0f ? CombatFormulas::CalcExplosionPower(imodRadius, distance) : 1.0f;

                Actor* const actor = targetRef->AsActor();
                const bool   isPlayer = actor && actor == g_actor31df300;
                if (strength > 0.0f && isPlayer) {
                    TESImageSpaceModifier* const imageSpace = GetBaseExplosion()->imageSpaceModifying;
                    if (imageSpace) {
                        TESImageSpaceModifier::Trigger(imageSpace, strength, Get3D2());
                    }
                }

                if (power > 0.0f) {
                    if (target->IsBit1()) {
                        targetRef->SetActorCause(GetActorCause());
                    }
                    if (actor) {
                        actor->Function6cb8b0();
                    }

                    ActorCause* const  cause = GetActorCause();
                    const ActorPtr     causeActor(ActorHandle(cause ? cause->actor.handle : g_invalidHandle219e55c));
                    const ObjectRefPtr causeRef(ObjectRefHandle(causeActor ? causeActor->CreateRefHandle().handle : g_invalidHandle219e55c));

                    const FormID sourceID = (weaponSource ? weaponSource : data.objectReference)->formID;
                    TESObjectREFR_Events::SendHit(targetRef, causeRef, sourceID, 0);

                    const float damage = GetDamage() * power;
                    if (targetRef->IsObjectDestroyed() && GetActorOwner().handle == g_playerHandle3230774.handle) {
                        g_player3230778->AddPlayerAction(PlayerCharacter::kActionDestroyObject, targetRef);
                    }

                    if (actor) {
                        if (RunLOSPick(data.location, actor)) {
                            HitData hitData;
                            if (!IsNoHit()) {
                                Actor* const owner = GetOwnerActor();
                                if (owner != actor) {
                                    hitData.Init(owner, actor, this, damage);
                                    actor->ProcessHitEvent(hitData);
                                }
                            }

                            MagicItem* const enchantment = GetBaseExplosion()->formEnchanting;
                            if (enchantment) {
                                MagicCaster* caster = nullptr;
                                if (magicCaster) {
                                    if (magicCaster->GetCasterAsActor() != actor || enchantment->hostileCount <= 0) {
                                        caster = magicCaster;
                                    }
                                } else {
                                    Actor* const owner = GetOwnerActor();
                                    if (owner && (owner != actor || enchantment->hostileCount <= 0)) {
                                        caster = owner->GetMagicCaster(MagicSystem::CastingSource::kInstant);
                                    }
                                }
                                if (caster) {
                                    caster->CastSpellImmediate(enchantment, false, actor, 1.0f, false, 0.0f, nullptr);
                                }
                            }

                            if (actor->IsDead(true)) {
                                NiAVObject* const object = isPlayer ? g_player3230778->Get3D1(false) : actor->Get3D2();
                                SetMotionType(object, MotionType::kDynamic, true, false, true);
                                NiUpdateData update = { 0.0f, 0 };
                                object->Update(update);
                            } else {
                                bool push = false;
                                switch (GetBaseExplosion()->GetKnockDown()) {
                                case BGSExplosion::kKnockDownAlways:
                                    push = true;
                                    break;
                                case BGSExplosion::kKnockDownByFormula:
                                    push = CombatFormulas::CheckKnockdown(actor, static_cast<std::int32_t>(hitData.totalDamage));
                                    break;
                                case BGSExplosion::kKnockDownOthers:
                                    push = !isPlayer;
                                    break;
                                }
                                if (push) {
                                    AIProcess* const process = actor->currentProcess;
                                    if (process && power > g_fExplosionForceKnockdownMinimum20a9c48.GetFloat()) {
                                        process->KnockExplosion(actor, NiPoint3(data.location), 0.0f);
                                    }
                                }
                            }
                        }
                    } else {
                        targetRef->DamageObject(damage, false);
                    }
                }
            }
        }
    }
}
