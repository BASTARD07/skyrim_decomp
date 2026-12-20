// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6af480 Actor::Function6af480
// Adapted bodies: none
#include "Actor_6af480.h"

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
    // Original binary behavior: null-tests the extraList subobject pointer (likely from an inlined helper taking ExtraDataList*).
    if (!extra) {
        return;
    }

    extra->GetSoundHandle(&handle);
    if (!handle.IsValid()) {
        TESBoundObject* base = a_actor->baseObject;
        // Exact read-only sound-tag string literal passed by the target function (not a placeholder).
        BGSSoundDescriptorForm* sound = base ? base->GetAwakeSound("enum_awake") : nullptr;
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
