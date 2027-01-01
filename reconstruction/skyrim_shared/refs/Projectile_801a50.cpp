// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f2.cpp:474
// 0x801a50 Projectile::SpawnCollisionEffects
// Adapted bodies: Projectile::SpawnCollisionEffects follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// maxDistance, impact: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); its spellings without the prefixes
// impactSet, sourceID, cameraDiff, surfaceType, actorCause, causeHandle, causeActor, causeRefHandle, cause, hitRef, process, skip, frameTime, projectileID, model, effectVector, particleRotation, soundData, debugData, spawnData, kSkipSounds, kSkipDecals, kSlow, kVerySlow, kSlowLevelShift: GUESS(low)
#include "Projectile_801a50.h"

// Gives the actor who caused the shot a detection event at the impact, then shows and plays what the surface gives for it, once for each projectile.
void Projectile::SpawnCollisionEffects(TESObjectREFR* apCollidee, const NiPoint3& arContactPoint, const NiPoint3& arContactNormal, std::uint32_t aeMaterial, bool abRotateToProjectileDirection)
{
    // What is left out because the impact is far away.
    constexpr std::uint32_t kSkipSounds = 1;
    constexpr std::uint32_t kSkipDecals = 2;
    // How slowly the game runs, as a level above the two bits: 1 when slow, 3 when very slow. The last one leaves out decals and particles too.
    constexpr std::uint32_t kSlow = 4;
    constexpr std::uint32_t kVerySlow = 8;
    constexpr std::uint32_t kSlowLevelShift = 2;

    if (IsFlagSet(kEffectsSpawned)) {
        return;
    }
    SetFlag(kEffectsSpawned);

    BGSImpactDataSet* const impactSet = GetImpactDataSet();
    BGSMaterialType* const  surfaceType = BGSMaterialType::GetMaterialType(aeMaterial);
    BGSImpactData* const    impact = impactSet && surfaceType ? impactSet->GetImpactData(surfaceType) : nullptr;

    if (impact) {
        ActorCause* const actorCause = GetActorCause();
        const ActorHandle causeHandle = actorCause ? actorCause->actor : ActorHandle();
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
        skip = kSlow | kVerySlow;
    } else {
        skip = frameTime >= g_fHitEffectThresholdMod20b6a40.GetFloat() ? kSlow : 0;
    }
    // The slower the game runs, the nearer an impact has to be: half the distance when slow, a quarter when very slow.
    maxDistance /= static_cast<float>((skip >> kSlowLevelShift) + 1);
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
        const ActorHandle causeHandle = actorCause ? actorCause->actor : ActorHandle();
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> causeActor(causeHandle);
        const ObjectRefHandle causeRefHandle = causeActor ? causeActor->GetHandle() : BSUntypedPointerHandle::hNull;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> cause(causeRefHandle);
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> hitRef(apCollidee->GetHandle());
        const std::uint32_t projectileID = data.objectReference->formID;
        GetScriptEventSourceHolder()->SendHitEvent(hitRef, cause, sourceID, projectileID);
    }

    if (!impact) {
        return;
    }

    if (!(skip & (kSkipDecals | kVerySlow))) {
        ApplyDecals(arContactPoint, arContactNormal, aeMaterial, false, impact, nullptr, false);
    }

    if (!(skip & kVerySlow)) {
        const char* const model = impact->GetModel();
        if (model && *model) {
            NiPoint3 effectVector;
            BGSImpactData::CalculateOrientationVector(impact->data.orient, velocity, arContactNormal, effectVector);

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
