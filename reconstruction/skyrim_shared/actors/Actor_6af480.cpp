// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6af480 Actor::Function6af480
// Adapted bodies: none
#include "Actor_6af480.h"

/// Fetches the ambient sound handle from an optional extra-data list.
static inline bool GetExtraSoundHandle_6af480(ExtraDataList* a_extra, BSSoundHandle* a_out)
{
    if (!a_extra) {
        return false;
    }
    a_extra->GetSoundHandle(a_out);
    return true;
}

/// Starts or stops the actor's awake ambient sound based on dead, sitting, or sleeping state.
void Actor::Function6af480(Actor* a_actor, NiAVObject* a_node)
{
    if (!a_actor) {
        return;
    }

    BSSoundHandle handle;
    if (!a_node) {
        return;
    }

    ExtraDataList* extra = &a_actor->extraList;
    if (!GetExtraSoundHandle_6af480(extra, &handle)) {
        return;
    }
    if (!handle.IsValid()) {
        TESBoundObject* base = a_actor->baseObject;
        BGSSoundDescriptorForm* sound = base ? base->GetAwakeSound(g_awakeSoundTag_6af480) : nullptr;
        if (sound) {
            BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(
                handle,
                reinterpret_cast<BSISoundDescriptor*>(&sound->soundDescriptor),
                0);
            extra->SetSoundHandle(&handle);
            handle.SetObjectToFollow(a_node);
            handle.SetPosition(a_actor->position.x, a_actor->position.y, a_actor->position.z);
        }
    }

    const int sitSleep = static_cast<int>(a_actor->actorState1.sitSleepState);
    if (a_actor->IsDead(false) ||
        sitSleep == static_cast<int>(SIT_SLEEP_STATE::kIsSitting) ||
        sitSleep == static_cast<int>(SIT_SLEEP_STATE::kIsSleeping)) {
        handle.Stop();
    } else {
        handle.Play();
    }
}
