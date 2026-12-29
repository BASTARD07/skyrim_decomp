// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; authentic engine class names and helper boundaries informed by the cited sibling sources and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e060a0.cpp:1
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:135800
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:87780
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6cd850 Actor::ObjectHit
// CI hash: 0x6cd850 ?ObjectHit@Actor@@QEAAPEAUTESObjectREFR@@XZ
// Adapted bodies: none known; names and helper boundaries informed by the cited sibling sources and community headers.
#include "Actor_6cd850.h"

// Casts the actor's melee swing against the physics world, applying impulse, hit events, decals, particles, and impact
// sound when a non-actor physical object is struck, or returning the hit actor reference.
TESObjectREFR* Actor::ObjectHit()
{
    TESObjectREFR* result = nullptr;
    bhkWorld*      world = parentCell ? parentCell->GetbhkWorld() : nullptr;
    HitCaster*     caster = GetHitCaster(false, true);
    BGSAttackData* attack = GetAttackData();
    bool           leftHand = attack ? attack->IsLeftAttack() : false;
    InventoryEntryData* entry = GetWeaponEntry(leftHand);

    HitData hit;
    hit.Populate(this, nullptr, entry, false);

    TESObjectWEAP* weapon = hit.weapon;
    if (!weapon && hit.HasFlagBit(14)) {
        weapon = GetAnyEquippedWeapon();
    }
    if (!weapon) {
        weapon = g_unarmedWeapon31df2c0;
    }

    float reach = static_cast<float>(g_iObjectHitWeaponReach);
    if (hit.weapon) {
        switch (hit.weapon->animationType) {
        case 0:
            reach = g_fObjectHitH2HReach;
            break;
        case 5:
        case 6:
            reach = g_fObjectHitTwoHandReach;
            break;
        default:
            reach = g_fObjectHitOneHandReach;
            break;
        }
    }

    if (world && caster) {
        NiPoint3 origin;
        NiPoint3 eyeDir;
        GetEyeVector(origin, eyeDir, false);

        std::uint32_t group = 0;
        if (IsOnMount() && this == g_player31df300) {
            NiAVObject* bone = FindMountBone(Get3D2(), GetFixedStringHolder());
            if (bone && bone->collisionObject) {
                NiCollisionObject* bhkCol = bone->collisionObject->AsBhkNiCollisionObject();
                if (bhkCol && bhkCol->body) {
                    group = bhkCol->body->GetFilterInfo() >> 16;
                }
            }
        }
        if (group == 0) {
            std::uint32_t filterWord;
            group = *GetCollisionFilterInfo(filterWord) >> 16;
        }
        if (caster->collisionGroup != group) {
            caster->SetCollisionGroup(group);
        }

        if (caster->Cast(world, origin, eyeDir, reach)) {
            NiAVObject*              hitObj = GetAVObjectFromCollidable(caster->hit->collidable);
            NiPointer<TESObjectREFR> hitRef;
            if (hitObj) {
                hitRef = GetRefFromAVObject(hitObj);
            }
            hkpRigidBody* body = caster->hit->collidable->GetRigidBody();
            result = hitRef ? hitRef->AsActor() : nullptr;

            if (!result) {
                float         damage = hit.totalDamage;
                std::uint32_t cooldownFlags = CheckImpactCooldown(g_frameTime3275608);
                if (body) {
                    bhkWorldObject* bhkObj = reinterpret_cast<bhkWorldObject*>(body->userData);
                    bool            allowEffects = true;
                    NiPoint3        swingDir = g_zeroPoint331c458;
                    if (Get3D1(false) && currentProcess) {
                        GetWeaponMovement(this, leftHand, swingDir);
                    }

                    NiPoint3 hitPos = HavokPointToGame(&caster->hit->position.quad.m128_f32[0]);
                    float    force = 0.0f;
                    if (weapon != g_unarmedWeapon31df2c0) {
                        force = weapon->GetWeight();
                    } else {
                        allowEffects = false;
                    }
                    force += 3.0f;

                    std::uint32_t shapeKey = caster->hit->shapeKey;
                    std::uint32_t materialID = 0;
                    if ((bhkObj->GetFilterInfo() & 0x7F) == 0x11) {
                        materialID = g_tes32303b8->GetLandMaterialType(hitPos);
                    } else {
                        GetHitMaterial(bhkObj, shapeKey, materialID);
                    }

                    const float maxForce = g_fWeaponClutterKnockMaxWeaponMass.GetFloat();
                    const float clampedForce = maxForce < force ? maxForce : force;
                    NiPoint3    impulse = g_fWeaponClutterKnockMult.GetFloat() * swingDir * clampedForce;

                    float        mass = body->motion.GetMass();
                    const float& minMass = g_fWeaponClutterKnockMinClutterMass.GetFloatRef();
                    if (mass < minMass) {
                        impulse *= mass / minMass;
                    }
                    CFilter filter = bhkObj->GetCollisionFilter();
                    if (IsHeavyLayer(filter)) {
                        impulse *= g_fWeaponClutterKnockBipedScale.GetFloatRef();
                    }

                    hkVector4 havokImpulse;
                    havokImpulse.quad.m128_f32[0] = impulse.x * 0.0142875f;
                    havokImpulse.quad.m128_f32[1] = impulse.y * 0.0142875f;
                    havokImpulse.quad.m128_f32[2] = impulse.z * 0.0142875f;
                    havokImpulse.quad.m128_f32[3] = 0.0f;

                    {
                        HavokWorldLock   lock(world);
                        const hkVector4& hitPoint = caster->hit->position;
                        body->Activate();
                        body->motion.ApplyPointImpulse(havokImpulse, hitPoint);
                    }

                    if (hitRef) {
                        std::uint32_t     sourceID = weapon ? weapon->formID : 0;
                        ObjectRefSmartPtr targetPtr(hitRef->CreateRefHandle());
                        ObjectRefSmartPtr causePtr(CreateRefHandle());
                        GetScriptEventSourceHolder()->SendHitEvent(targetPtr, causePtr, sourceID, 0);
                    }

                    BGSImpactData*    impact = nullptr;
                    BGSMaterialType*  material = GetMaterialType(materialID);
                    BGSImpactDataSet* impactSet;
                    if (hit.HasFlagBit(14)) {
                        BGSBlockBashData* bashData = weapon->GetBlockBashData();
                        impactSet = bashData ? bashData->blockBashImpactData : g_unarmedWeapon31df2c0->impactDataSet;
                    } else if (weapon->formType == 0x29) {
                        impactSet = weapon->impactDataSet;
                    } else {
                        impactSet = nullptr;
                    }
                    impact = impactSet ? impactSet->GetImpactData(material) : nullptr;

                    TextureSetRef decalTex;
                    decalTex = impact ? impact->decalTextureSet : nullptr;
                    if (decalTex) {
                        __m128 normalQuad = caster->hit->normal.quad;
                        float  nx;
                        float  ny;
                        float  nz;
                        // extract x lane from packed physics surface normal
                        _mm_store_ss(&nx, _mm_shuffle_ps(normalQuad, normalQuad, 0));
                        float ax = nx * 69.99124908f;
                        // extract y lane from packed physics surface normal
                        _mm_store_ss(&ny, _mm_shuffle_ps(normalQuad, normalQuad, 0x55));
                        float ay = ny * 69.99124908f;
                        // extract z lane from packed physics surface normal
                        _mm_store_ss(&nz, _mm_shuffle_ps(normalQuad, normalQuad, 0xAA));
                        float    az = nz * 69.99124908f;
                        NiPoint3 normal(ax, ay, az);
                        normal.Normalize2b6540();

                        NiPoint3 center = hitPos;
                        float    radius = RandomFloat(impact->minWidth, impact->maxWidth);
                        DecalQuery* query = GetDecalQuery(radius, true);
                        query->SetCollisionGroup(0);
                        g_collisionFilter21a3e00->SetCollisionEnabled(43, 8, false);
                        g_collisionFilter21a3e00->SetCollisionEnabled(43, 32, false);
                        g_collisionFilter21a3e00->SetCollisionEnabled(43, 33, false);

                        DecalCollector collector;
                        query->CollectHits(world, hitPos, collector);
                        int hitCount = collector.hits.size;

                        NiMatrix3 rot;
                        GetRotationZToVectorTranspose(normal, rot);
                        float angle = RandomFloatRange(0.0f, 6.2831853f);
                        float sinVal;
                        float cosVal;
                        ComputeSinCos(angle, sinVal, cosVal);
                        NiMatrix3 zRot;
                        zRot.SetEntry(0, 0, cosVal);
                        zRot.SetEntry(0, 1, sinVal);
                        zRot.SetEntry(0, 2, 0.0f);
                        zRot.SetEntry(1, 0, -sinVal);
                        zRot.SetEntry(1, 1, cosVal);
                        zRot.SetEntry(1, 2, 0.0f);
                        zRot.SetEntry(2, 0, 0.0f);
                        zRot.SetEntry(2, 1, 0.0f);
                        zRot.SetEntry(2, 2, 1.0f);
                        rot = MultiplyMatrices(zRot, rot);

                        int subIndex = static_cast<int>(floorf(RandomFloat(0.0f, 4.0f)));
                        for (int i = 0; i < hitCount; ++i) {
                            const DecalHitEntry& entryHit = collector.hits.data[i];
                            hkpCollidable*       coll = entryHit.collidable;
                            if (!coll) {
                                continue;
                            }
                            std::uint32_t entryMat = 0;
                            std::uint32_t entryKey = entryHit.shapeKey;
                            if (entryKey != 0xFFFFFFFFu) {
                                if (!coll->shape || !coll->shape->userData) {
                                    continue;
                                }
                                bhkShape* childHolder = coll->shape->userData->GetChildShapeHolder();
                                if (childHolder) {
                                    entryMat = childHolder->GetMaterialID(entryKey);
                                }
                            } else {
                                if (!coll->shape || !coll->shape->userData) {
                                    continue;
                                }
                                entryMat = coll->shape->userData->materialID;
                            }
                            if (entryMat != materialID) {
                                continue;
                            }

                            CollisionFilterBits filterBits;
                            filterBits.raw = coll->filterInfo;
                            NiAVObject* decalNode;
                            if (filterBits.fields.group == 1) {
                                decalNode = g_tes32303b8->GetLandAVObject(hitPos);
                                if (decalNode && decalNode->parent) {
                                    decalNode = decalNode->parent;
                                }
                            } else {
                                decalNode = GetNodeFromCollidable(coll);
                            }

                            NiPointer<TESObjectREFR> decalRef(GetRefFromAVObject(decalNode));
                            if (!(filterBits.fields.group == 1) && (!decalRef || !decalRef->CanAcceptDecals())) {
                                continue;
                            }

                            TESObjectCELL*      decalCell = g_tes32303b8->GetCell(NiPoint3(hitPos));
                            DECAL_CREATION_DATA decalData;
                            decalData.origin = center;
                            decalData.direction = normal;
                            decalData.width = radius;
                            decalData.height = radius;
                            decalData.depth = impact->depth;
                            decalData.avObj = decalNode;
                            decalData.texSet = decalTex;
                            decalData.texSet2 = impact->secondaryTextureSet;
                            decalData.rotation = rot;
                            decalData.subtextureIndex =
                                (impact->decalFlags & 8) ? 0xFF : static_cast<std::uint8_t>(subIndex);
                            decalData.alphaBlending = (impact->decalFlags >> 1) & 1;
                            decalData.alphaTesting = (impact->decalFlags >> 2) & 1;
                            decalData.parallax = impact->decalFlags & 1;
                            decalData.parallaxScale = impact->parallaxScale;
                            decalData.parallaxPasses = impact->parallaxPasses;
                            decalData.shininess = impact->shininess;
                            decalData.angleThreshold = impact->angleThreshold;

                            std::uint32_t packedColor = impact->color;
                            float         blue = static_cast<std::uint8_t>(packedColor >> 16) * 0.0039215689f;
                            float         green =
                                static_cast<std::uint8_t>(static_cast<std::uint16_t>(packedColor) >> 8) * 0.0039215689f;
                            float red = static_cast<std::uint8_t>(packedColor) * 0.0039215689f;
                            decalData.color = NiColor(red, green, blue);
                            decalCell->ApplyDecal(decalData, nullptr);
                        }
                    }

                    if (!(cooldownFlags & 0xE) && allowEffects) {
                        if (hitRef && hitRef->AsActor()) {
                            allowEffects = !g_bShowBlood20b6a18;
                        }
                        if (allowEffects && impact && impact->model.GetModel() && *impact->model.GetModel()) {
                            NiPoint3 reflected = swingDir;
                            reflected -= eyeDir * eyeDir.Dot(swingDir);
                            reflected.Normalize2b6540();
                            float          dur = impact->duration;
                            TESObjectCELL* cell = parentCell;
                            SpawnImpactParticle(cell, dur, impact->model.GetModel(), reflected, hitPos, 1.0f, 7, nullptr);
                        }
                    }

                    if (impact && !(cooldownFlags & 9)) {
                        ImpactSoundData soundData(impact, &hitPos);
                        bool            played;
                        g_impactManager31dfd70->PlayImpactSound(soundData, &played);
                    }

                    if (hitRef) {
                        std::uint32_t motionType = body->motion.type;
                        if (IsMovableMotionType(motionType)) {
                            hitRef->SetActorCause(GetActorCause());
                        }
                        hitRef->DamageObject(damage, false);
                        if (hitRef->HasFormFlagBit(23) && this == g_playerSingleton3230778) {
                            NotifyPlayerObjectHit(g_playerSingleton3230778, 9, hitRef);
                        }
                    }
                }
            }
        }
    }

    return result;
}

// Explicit instantiation of reference handle helpers used in this translation unit.
template struct BSPointerHandle<TESObjectREFR>;
