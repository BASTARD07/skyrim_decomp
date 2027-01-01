// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f2.cpp:474
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_c_o2.cpp:209 (the three directions of the particles)
// 0x801a50 Projectile::SpawnCollisionEffects
// Adapted bodies: Projectile::SpawnCollisionEffects follows the two cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// maxDistance, impact: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); its spellings without the prefixes
// impactSet, sourceID, cameraDiff, surfaceType, actorCause, causeHandle, causeActor, causeRefHandle, cause, hitRef, process, skip, frameTime, projectileID, model, effectVector, back, normal, particleRotation, soundData, debugData, spawnData, kSkip*, kLevelShift: GUESS(low)
#include "Projectile_801a50.h"

void Projectile::SpawnCollisionEffects(TESObjectREFR* apCollidee, const NiPoint3& arContactPoint, const NiPoint3& arContactNormal, std::uint32_t aeMaterial, bool abRotateToProjectileDirection)
{
    // Which effects are left out: because the impact is far away, or because the game runs slowly.
    constexpr std::uint32_t kSkipSounds = 1;
    constexpr std::uint32_t kSkipDecals = 2;
    constexpr std::uint32_t kSkipSome = 4;
    constexpr std::uint32_t kSkipMost = 8;
    constexpr std::uint32_t kLevelShift = 2;

    if (IsFlagSet(kEffectsSpawned)) {
        return;
    }
    SetFlag(kEffectsSpawned);

    BGSImpactDataSet* const impactSet = GetImpactDataSet();
    BGSMaterialType* const  surfaceType = BGSMaterialType::GetMaterialType(aeMaterial);
    BGSImpactData* const    impact = impactSet && surfaceType ? impactSet->GetImpactData(surfaceType) : nullptr;

    if (impact) {
        ActorCause* const actorCause = GetActorCause();
        const ActorHandle causeHandle = actorCause ? ActorHandle(actorCause->actor) : ActorHandle(g_invalidHandle219e55c);
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> causeActor(causeHandle);
        if (causeActor) {
            AIProcess* const process = causeActor->currentProcess;
            if (process) {
                process->SetActorsDetectionEvent(causeActor.get(), arContactPoint, impact->Function31def0(), nullptr);
            }
        }
    }

    // An actor that a weapon hits shows its own effects.
    if (apCollidee && apCollidee->AsActor() && !spell) {
        return;
    }

    const NiPoint3 cameraDiff = arContactPoint - Main::WorldRootCamera()->world.translate;
    float          maxDistance = g_fGunParticleCameraDistance20a5fe8.GetFloat();
    const float    frameTime = g_secondsSinceLastFrame3275608;
    std::uint32_t  skip;
    if (GetShooter().handle != g_playerHandle3230774.handle && frameTime >= g_fHitEffectThresholdSevere20b6a28.GetFloat()) {
        skip = kSkipSome | kSkipMost;
    } else {
        skip = frameTime >= g_fHitEffectThresholdMod20b6a40.GetFloat() ? kSkipSome : 0;
    }
    maxDistance /= static_cast<float>((skip >> kLevelShift) + 1);
    if (GuardGlobal_323042c || Length(cameraDiff) > maxDistance) {
        skip |= kSkipSounds | kSkipDecals;
    }

    if (apCollidee) {
        std::uint32_t sourceID = 0;
        if (weaponSource) {
            sourceID = weaponSource->formID;
        } else if (spell) {
            sourceID = spell->formID;
        }
        ActorCause* const actorCause = GetActorCause();
        const ActorHandle causeHandle = actorCause ? ActorHandle(actorCause->actor) : ActorHandle(g_invalidHandle219e55c);
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> causeActor(causeHandle);
        const ObjectRefHandle causeRefHandle = causeActor ? ObjectRefHandle(causeActor->GetHandle().handle) : ObjectRefHandle(g_invalidHandle219e55c);
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> cause(causeRefHandle);
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> hitRef(apCollidee->GetHandle());
        const std::uint32_t projectileID = reinterpret_cast<TESForm*>(data.objectReference)->formID;
        GetScriptEventSourceHolder()->SendHitEvent(hitRef, cause, sourceID, projectileID);
    }

    if (!impact) {
        return;
    }

    if (!(skip & (kSkipDecals | kSkipMost))) {
        ApplyDecals(arContactPoint, arContactNormal, aeMaterial, false, impact, nullptr, false);
    }

    if (!(skip & kSkipMost)) {
        const char* const model = impact->GetModel();
        if (model && *model) {
            NiPoint3 effectVector;
            // NOTE: original: the cited Fallout 4 function names the surface normal beside the default too.
            switch (impact->data.orient) {
            case IMPACT_DATA_DATA::ORIENT_SURFACE_NORMAL:
                effectVector = arContactNormal;
                UnitizeVector2b6540(effectVector);
                break;
            case IMPACT_DATA_DATA::ORIENT_PROJ_VECTOR:
                effectVector = -velocity;
                UnitizeVector2b6540(effectVector);
                break;
            case IMPACT_DATA_DATA::ORIENT_PROJ_REFLECT:
                {
                    NiPoint3 back = -velocity;
                    UnitizeVector2b6540(back);
                    NiPoint3 normal = arContactNormal;
                    UnitizeVector2b6540(normal);
                    effectVector = normal * (Dot(normal, back) * 2.0f) - back;
                    break;
                }
            default:
                effectVector = arContactNormal;
                UnitizeVector2b6540(effectVector);
                break;
            }

            if (abRotateToProjectileDirection) {
                NiMatrix3 particleRotation;
                GetMatrixAlongfddf10(effectVector, particleRotation);
                SpawnParticle_4aeaf0(parentCell, impact->data.effectDuration, model, particleRotation, arContactPoint, 1.0f, 7, nullptr);
            } else {
                BSTempEffectParticle::SpawnTurned4ae870(parentCell, impact->data.effectDuration, model, effectVector, arContactPoint, 1.0f, 7, nullptr);
            }
        }
    }

    if (!(skip & kSkipSounds)) {
        ImpactSoundData      soundData(impact, &arContactPoint);
        ImpactSoundDebugData debugData;
        g_impactManager31dfd70->PlayImpactDataSounds(soundData, debugData);
    }

    if (impact->hazard && parentCell) {
        HazardSpawnData spawnData;
        spawnData.hazard = impact->hazard;
        spawnData.cell = parentCell;
        spawnData.location = arContactPoint;
        spawnData.impactNormal = arContactNormal;
        spawnData.actorCause = GetActorCause();
        // Everything but a spell that is held counts as an attack.
        spawnData.hostile = spell ? spell->GetCastingType() != kConcentration : true;
        spawnData.SetFromSpell7ecf20(spell, avEffect, IsFlagSet(kIsDual), power);
        Hazard::Spawn(spawnData);
    }
}
