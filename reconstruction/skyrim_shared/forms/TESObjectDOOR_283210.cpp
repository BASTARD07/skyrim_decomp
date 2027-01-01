// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; names of the 2013 symbol map through a merged unit; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_b_f4_mnipoint3copy-nipoint3ops-nipoint3.cpp:602
// 0x283210 TESObjectDOOR::Activate
// Adapted bodies: TESObjectDOOR::Activate, from the cited file (CC0-1.0); this build has no transition cells, and fewer messages.
// matched, teleport, lock, actor, destination, extraLock, process, format, message, hasLockpick, cell, world, location, mover, sound, kMessageSize, kTrespassCrime, kDoorSoundFlags: GUESS(low)
#include "TESObjectDOOR_283210.h"

namespace
{
constexpr std::size_t   kMessageSize = 0xFF;
constexpr std::int32_t  kTrespassCrime = -1;
constexpr std::uint32_t kDoorSoundFlags = 0x10;
}

// A reference opens the door: a door without a fixed end picks one, a locked door wants its key or a lock pick, and a door that
// leads somewhere takes the actor there. Returns whether the door was used.
bool TESObjectDOOR::Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t, TESBoundObject*, std::int32_t)
{
    if (!a_targetRef || a_targetRef->IsIgnored()) {
        return false;
    }
    PACKAGE_OBJECT_TYPE matched;
    DoorTeleportData*   teleport = a_targetRef->GetTeleportData();
    REFR_LOCK*          lock = a_targetRef->GetLock();
    Actor*              actor = a_activatorRef ? a_activatorRef->AsActor() : nullptr;
    if (!teleport && randomTeleportCount > 0) {
        TESObjectREFR* destination = FindRandomTeleportTarget(a_targetRef, a_activatorRef);
        if (!destination) {
            ShowNotification991a30(g_noTeleportText207b110, nullptr, true);
            return false;
        }
        LinkRandomTeleportDoors(a_targetRef, destination);
        teleport = a_targetRef->GetTeleportData();
        if (!teleport) {
            return false;
        }
    }
    ExtraLock* extraLock = a_targetRef->GetLockData();
    AIProcess* process = nullptr;
    if (actor) {
        process = actor->currentProcess;
        if (!process) {
            return false;
        }
        if ((process->GetOccupiedFurniture725300().handle != 0 && actor->actorState1.sitSleepState != SIT_SLEEP_STATE::kNormal) ||
            (actor->IsOnMount() && teleport &&
             (actor != g_actor31df300 || !BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>(g_player3230778->GetHandle7E8())))) {
            return false;
        }
        if (lock && lock->IsLocked() && !CanActorIgnoreLock(a_targetRef, actor, true, true)) {
            if (lock->key && (g_activated31a5618 || actor->HasObjects(lock->key, PACKAGE_OBJECT_TYPE::kNone, 1, 0, matched))) {
                if (actor == g_actor31df300 && !g_activated31a5618) {
                    g_activated31a5618 = a_targetRef;
                    if (extraLock) {
                        extraLock->lock->SetLocked(false);
                        a_targetRef->AddLockChange();
                    }
                    const char* format = g_unlockedFormat20ac1b8;
                    char        message[kMessageSize];
                    BSsprintf(message, sizeof(message), format, lock->key->GetFullName());
                    ShowNotification991a30(message, g_unlockSound1817908, true);
                    g_activated31a5618->ActivateRef(g_player3230778, 0, nullptr, 1, false);
                    g_activated31a5618 = nullptr;
                    return true;
                }
            } else {
                const bool hasLockpick = actor->HasObjects(g_lockpick31df2b0, PACKAGE_OBJECT_TYPE::kNone, 1, 0, matched);
                if (actor == g_actor31df300) {
                    a_targetRef->TryBeginLockPicking();
                    return false;
                }
                if (!hasLockpick) {
                    return false;
                }
                if (extraLock) {
                    if (a_targetRef->GetOwner()) {
                        actor->TrespassAlarm(a_targetRef, a_targetRef->GetOwner(), kTrespassCrime);
                    }
                    extraLock->lock->SetLocked(false);
                    a_targetRef->AddLockChange();
                }
            }
        }
    }
    if (!teleport && extraLock) {
        extraLock->lock->SetLocked(false);
        a_targetRef->AddLockChange();
    }
    BGSOpenCloseForm::HandleActivate(a_targetRef, a_activatorRef);
    if (teleport && actor) {
        if (g_player3230778->IsSleepingorResting() || actor->Function6af250() != 0 || process->GetFadeState() == FADE_STATE::kTeleportOut ||
            (process->GetFadeState() == FADE_STATE::kOut && (flags & kAutomatic) != 0)) {
            TESObjectCELL* cell = teleport->GetTeleportCell();
            TESWorldSpace* world = teleport->GetTeleportWorldSpace();
            if (actor != g_actor31df300) {
                NiPoint3 location = teleport->GetTeleportPosition();
                actor->Function685360(cell, world, teleport->GetTeleportRotation().z, location);
                a_activatorRef->SetPosition(location);
                if (cell && g_tes32303b8->Function1a2200(cell, false)) {
                    a_activatorRef->SetRotationZ(teleport->GetTeleportRotation().z);
                    a_activatorRef->SetRotationX(0.0f);
                } else {
                    actor->extraList.Function169a90();
                }
                Actor* mover = a_activatorRef->AsActor();
                if (mover) {
                    mover->boolBits &= ~Actor::kForceUpdateQuestTarget;
                    if (mover->IsEscortingPlayer()) {
                        mover->StopMovement();
                    }
                }
                a_activatorRef->MoveRefToNewSpace(cell, world);
            }
        } else {
            if (openSound) {
                if (actor == g_player3230778) {
                    openSound->PlayMenuSound();
                } else if (a_targetRef->Get3D2()) {
                    BSSoundHandle sound;
                    a_targetRef->extraList.GetActivateLoopSound(sound);
                    if (!sound.IsValid()) {
                        BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(sound, *openSound, kDoorSoundFlags);
                        sound.SetPosition(a_targetRef->data.location.x, a_targetRef->data.location.y, a_targetRef->data.location.z);
                        sound.Play();
                        a_targetRef->extraList.SetActivateLoopSound(sound);
                    }
                }
            }
            if (actor->Function6af250() == 0 && process->GetFadeState() == FADE_STATE::kNormal) {
                process->FadeOut(actor, a_targetRef, true);
            }
            if (actor != g_player3230778) {
                return false;
            }
            if ((flags & kAutomatic) == 0 && BGSOpenCloseForm::GetOpenState(a_targetRef) == BGSOpenCloseForm::OPEN_STATE::kNone) {
                Function965710(0);
            }
            if (g_player3230778->unk730 != 0) {
                g_player3230778->SetEscaping(false, true);
            }
        }
    } else if (actor == g_player3230778) {
        g_player3230778->playerFlags.shouldUpdateCrosshair = true;
        if (g_player3230778->unk730 != 0) {
            g_player3230778->SetEscaping(true, false);
        }
    }
    return true;
}
