// Source exposure: mixed (the sibling source of the adapted body; community declarations; CrashLogger PDB names; merged units of this project; setting names stored in the executable; the pinned image listing).
// Code origin: Explosion::CheckInit3D and Explosion::GetExplosionArtReady are adapted from the Fallout 4 sibling named below, two helpers from merged units; layouts, offsets, callees and constants come from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_0_f4.cpp:570
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_0_f4.cpp:202 (Explosion::GetExplosionArtReady, with its second test of the model)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: Explosion::CheckInit3D, Explosion::GetExplosionArtReady, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_0_f4.cpp (CC0-1.0); Explosion::StartSounds, from the merged unmapped/support/Explosion_7e8440.cpp; SetRandomZRotation, from the merged skyrim_shared/actors/Actor_67a7e0.cpp. GetExplosionInFace and Explosion::AttachLight are drafted from the listing, the sibling gives only their names
// a_matrix: GUESS(low)
// 0x7e9090 Explosion::CheckInit3D
// GetExplosionInFace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetRandomZRotation, kExplosionInFaceID, angle, sine, cosine, isInit, root, distance, cameraPosition, power, object, node, fadeNode, cause, causeActor, handle, exploded, process, splashLocation, scale, rotation, playerCell, splashSound, lightForm, base, descriptors, handles, descriptor: GUESS(low)
#include "Explosion_7e9090.h"

#include <cmath>

// The screen effect of an explosion that goes off close to the player.
inline TESImageSpaceModifier* GetExplosionInFace()
{
    constexpr FormID kExplosionInFaceID = 0x166;
    if (!g_explosionInFace31a5828) {
        g_explosionInFace31a5828 = dynamic_cast<TESImageSpaceModifier*>(TESForm::LookupByID(kExplosionInFaceID));
    }
    return g_explosionInFace31a5828;
}

// Sets a random rotation about the vertical axis.
inline void SetRandomZRotation(NiMatrix3& a_matrix)
{
    const float angle = Function6c1190();
    const float sine = std::sin(angle);
    const float cosine = std::cos(angle);

    a_matrix.entry[0][0] = cosine;
    a_matrix.entry[0][1] = sine;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = -sine;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = 1.0f;
}

// Whether the model is there; loads it once its data has arrived.
// NOTE: original: the second test of the model is in the compiled copy of this function too (merged contrib_explosion/Explosion_7e9020).
inline bool Explosion::GetExplosionArtReady()
{
    if (!model || Get3D2()) {
        return true;
    }
    if (model && model->IsLoaded()) {
        Load3D(false);
        return true;
    }
    return false;
}

// Puts the light of the explosion into the scene.
inline void Explosion::AttachLight()
{
    if (Get3D2()) {
        TESObjectLIGH* const lightForm = GetBaseExplosion()->light;
        if (lightForm) {
            light = lightForm->GenDynamic(this, Get3D2(), false, true, false);
        }
    }
}

// Plays both sounds of the explosion where it stands; tells whether there is one.
inline bool Explosion::StartSounds()
{
    sound01.Stop();
    sound02.Stop();

    BGSExplosion* const base = GetBaseExplosion();
    if (base) {
        BGSSoundDescriptorForm* const descriptors[] = { base->sound1, base->sound2 };
        BSSoundHandle* const          handles[] = { &sound01, &sound02 };
        for (std::uint32_t i = 0; i < 2; ++i) {
            BGSSoundDescriptorForm* const descriptor = descriptors[i];
            if (descriptor) {
                BSSoundHandle& handle = *handles[i];
                BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(handle, *descriptor, 0x10);
                NiAVObject* const object = GetNiNode();
                if (object) {
                    handle.SetPosition(data.location.x, data.location.y, data.location.z);
                    handle.SetObjectToFollow(object);
                }
                handle.Play();
            }
        }
    }
    return sound01.IsValid() || sound02.IsValid();
}

// Sets the explosion off once its model is there: the screen effect, light, sounds, noise and splash. Tells whether that has happened.
bool Explosion::CheckInit3D()
{
    if (!GetExplosionArtReady()) {
        return false;
    }

    bool              isInit = GetFlag(6);
    NiAVObject* const root = Get3D2();
    if (!isInit && root) {
        isInit = true;
        flags |= 0x40;

        float distance;
        if (g_vats31a5720->VATSMode != 0) {
            NiPoint3 cameraPosition(0.0f, 0.0f, 0.0f);
            g_playerCamera31a5478->Function8f89b0(cameraPosition);
            distance = Length(cameraPosition - data.location);
        } else {
            distance = Length(g_player3230778->data.location - data.location);
        }

        const float power = CombatFormulas::CalcExplosionPower(radius, distance);
        if (power > g_fExplosionImageSpaceSwapPower20a9cc0.GetFloat() && !GetFlag(4)) {
            TESImageSpaceModifier::Trigger(GetExplosionInFace(), 1.0f, nullptr);
        }

        Function7e8cf0();
        Init3D();
        if (!parentCell) {
            NiAVObject* const object = Get3D2();
            if (object && g_tes32303b8->GetWorldSpace() && g_tes32303b8->GetWorldSpace()->GetWorldTerrainManager() && g_object3203530) {
                g_object3203530->AttachChild(object, true);
            }
        } else {
            if (g_secondsSinceLastFrame3275608 < g_fHitEffectThresholdMod20b6a40.GetFloat()) {
                AttachLight();
            }
            InitHavok();
            NiAVObject* const object = Get3D2();
            if (object) {
                SetAppCulled(*object, power > g_fExplosionImageSpaceSwapPower20a9cc0.GetFloat() && !GetFlag(4));
                if (parentCell->GetFifthItem()) {
                    parentCell->GetFifthItem()->AttachChild(object, true);
                }
                NiNode* const node = object->AsNode();
                if (node) {
                    BSFadeNode* const fadeNode = node->AsFadeNode();
                    if (fadeNode) {
                        fadeNode->currentFade = 1.0f;
                        fadeNode->flags |= kFadedIn;
                    }
                }
            }
            hitKeyTime = Function224830(object, g_areaEffectSequence1803970, g_hitKey182d098);
        }

        if (!g_saveLoadGame3223e18->GetFlag(1)) {
            ActorCause* const cause = GetActorCause();
            const ActorPtr    causeActor(ActorHandle(cause ? cause->actor.handle : g_invalidHandle219e55c));
            if (causeActor && causeActor->currentProcess) {
                const ObjectRefPtr exploded(GetExplodedRef());
                AIProcess* const   process = causeActor->currentProcess;
                process->SetActorsDetectionEvent(causeActor, data.location, GetBaseExplosion()->GetSoundLevelValue(), exploded);
            }

            if (StartSounds() && g_vats31a5720->VATSMode == 0) {
                ShakeCamera(g_fCameraShakeExplosionDistMult20aa230.GetFloat() * radius, data.location, 0.0f);
            }

            if (parentCell && GetFlag(5)) {
                NiPoint3 splashLocation = data.location;
                splashLocation.z = parentCell->GetExteriorWaterHeight();
                const float scale = radius / g_fExplosionSplashRadius20a9cf0.GetFloat();
                NiMatrix3   rotation;
                SetRandomZRotation(rotation);
                TESObjectCELL* const playerCell = g_player3230778->parentCell;
                SpawnParticle_4aeaf0(playerCell, 1.0f, g_sExplosionSplashParticles20a9cd8.data.s, rotation, splashLocation, scale, 7, nullptr);

                BSSoundHandle splashSound;
                BSAudioManager::GetSingleton()->GetSoundHandleByName(splashSound, g_splashSound193f260, 0x11);
                if (splashSound.IsValid()) {
                    splashSound.SetPosition(splashLocation.x, splashLocation.y, splashLocation.z);
                    splashSound.Play();
                }
            }
        }

        if (g_bReflectExplosions20b3800.data.b) {
            g_reflectedExplosions3204058.PushBack(CreateRefHandle());
        }
    }
    return isInit;
}
