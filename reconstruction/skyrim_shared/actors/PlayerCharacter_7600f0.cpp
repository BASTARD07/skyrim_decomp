// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; the public Fallout 4 sibling decompilation; CrashLogger names through merged units).
// Code origin: written from the pinned image listing; the order of the steps was read from the sibling function named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7600f0 PlayerCharacter::UpdateWhenAIControlledOrDead
// Adapted bodies: PlayerCharacter::UpdateWhenAIControlledOrDead, SetAIControlledToPosition and SetAIControlledFromPosition follow momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_d_f4.cpp:434, :383 and :396 (CC0-1.0); the tests and steps are those of the listing
// g_float3244c9c, kReloadRequest, mount, mountState, flyingMount, sitSleep, reloadTime, camera, scene: GUESS(low)
#include "PlayerCharacter_7600f0.h"

// How long the game has walked the player to or from furniture, at 0x3244c9c.
// RULE-EXCEPTION: R2, the compared code shows that the original kept the timer private to one source file. The merged PlayerCharacter_7508a0.cpp, which sets it to zero too, declares it under this name.
static float g_float3244c9c;

// What the save manager is asked to do after a death; the meaning of the bits is not known.
static constexpr std::uint32_t kReloadRequest = 0xD0000100;

// Runs the player while the game walks him to or from furniture, or while he is dead: gives the controls back when that is over or
// takes too long, and after a death loads a saved game or asks what to do.
void PlayerCharacter::UpdateWhenAIControlledOrDead(float a_delta)
{
    const SIT_SLEEP_STATE sitSleep = GetSitSleepState();
    FLY_STATE mountState = FLY_STATE::kNone;
    NiPointer<Actor> mount;
    if (GetMount(mount)) {
        mountState = mount->GetFlyState();
    }
    if (playerFlags.aiControlledToPos) {
        if (mountState == FLY_STATE::kNone) {
            g_float3244c9c += a_delta;
        }
        if (currentProcess->IsPackageDone(this) || sitSleep == SIT_SLEEP_STATE::kIsSitting ||
            sitSleep == SIT_SLEEP_STATE::kIsSleeping || !currentProcess->GetPackageThatIsRunning()) {
            SetAIControlledToPosition(false);
            currentProcess->ClearRunOncePackage(this);
            g_float3244c9c = 0.0f;
        }
    } else if (playerFlags.aiControlledFromPos) {
        if (mountState == FLY_STATE::kNone) {
            g_float3244c9c += a_delta;
        }
        if (sitSleep == SIT_SLEEP_STATE::kNormal) {
            SetAIControlledFromPosition(false);
            currentProcess->ClearRunOncePackage(this);
            g_float3244c9c = 0.0f;
        }
    }

    if (g_float3244c9c > g_fTimerForPlayerFurnitureEnter20aa380.GetFloat() &&
        (sitSleep == SIT_SLEEP_STATE::kNormal || (playerFlags.aiControlledFromPos && sitSleep == SIT_SLEEP_STATE::kIsSitting))) {
        NiPointer<Actor> flyingMount;
        if (!GetMount(flyingMount) || !flyingMount->Function673b40() || !flyingMount->Slot11()) {
            HandleFailedInteractionPackage();
            if (playerFlags.aiControlledFromPos && sitSleep == SIT_SLEEP_STATE::kIsSitting) {
                SetAIControlledFromPosition(false);
                currentProcess->ClearRunOncePackage(this);
            } else if (IsDead(false) || sitSleep == SIT_SLEEP_STATE::kNormal) {
                currentProcess->ClearRunOncePackage(this);
                SetAIControlledToPosition(false);
                g_float3244c9c = 0.0f;
            }
            g_playerCamera31a5478->Function8f9710(false);
            StopInteractingQuick(true);
            g_float3244c9c = 0.0f;
            return;
        }
    }

    if (g_playerCamera31a5478->currentState != g_playerCamera31a5478->cameraStates[PlayerCamera::kPCTransition]) {
        Process(a_delta);
    }

    const float reloadTime = g_fPlayerDeathReloadTime20a0548.GetFloat();
    if (reloadTime > 0.0f) {
        if (GetLifeState() == ACTOR_LIFE_STATE::kDying || GetLifeState() == ACTOR_LIFE_STATE::kDead) {
            if (g_reloadTimer20b746c < 0.0f) {
                g_reloadTimer20b746c = reloadTime;
            }
            g_reloadTimer20b746c -= a_delta;
            if (g_reloadTimer20b746c < 0.0f) {
                g_reloadTimer20b746c = -1.0f;
                g_subtitleManager21a05b0->KillSubtitles();
                if (g_saveLoadManager3223e60->Function624d50()) {
                    g_saveLoadManager3223e60->Function625850(kReloadRequest);
                } else {
                    g_main3230530->resetGame = true;
                }
            }
        } else {
            g_reloadTimer20b746c = -1.0f;
        }
    } else if (GetLifeState() == ACTOR_LIFE_STATE::kDead && !g_flag3244d00) {
        DetachCharController();
        if (g_saveLoadManager3223e60->Function624d50()) {
            MessageBoxMenu::CreateMessage(g_sMiscPlayerDeadMessage20acc30.data.s, Function7544b0, true, 25, 4,
                g_sMiscPlayerDeadLoadOption20acc48.data.s, g_sMiscPlayerDeadMenuOption20acc60.data.s, nullptr);
        } else if (!g_saveLoadManager3223e60->Function624d50()) {
            g_main3230530->resetGame = true;
        }
        g_flag3244d00 = true;
    }

    Actor::Update(a_delta);
    UpdateCamera();
    if (parentCell) {
        parentCell->AttachObjectToMultibounds(this, true, false);
    }
    ShadowSceneNode* const scene = g_shadowSceneNode20d68b0;
    scene->AttachObjectToList(Get3D2(), true);
    if (!IsDead(false) && GetLifeState() != ACTOR_LIFE_STATE::kDying && !sleepSeconds) {
        Function6d7850(0.0f);
    }
}
