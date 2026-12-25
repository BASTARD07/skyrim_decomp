// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b2000 Actor::ProcessEvent
// Adapted bodies: Actor::ProcessEvent
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_d_f4.cpp:216
#include "Actor_6b2000.h"

// Answers an event of the actor's animation: by the actor's own responses, else as a footstep, else with the sound its base has for the event.
BSEventNotifyControl Actor::ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher)
{
    const BSEventNotifyControl result = TESObjectREFR::ProcessEvent(a_event, a_dispatcher);
    if (result == BSEventNotifyControl::kContinue) {
        BSTSmartPointer<AnimResponse> response;
        if (!currentProcess || !currentProcess->Function721710(response) || !response->HandleEvent(a_event->tag, *this, a_event->payload)) {
            if (gObj32309c8->HasName(a_event->tag)) {
                const BGSFootstepEvent footstep(this, a_event->tag);
                gObj32309c8->SendEvent(footstep);
            } else if (data.objectReference && data.objectReference->formType == FormType::NPC) {
                if (BGSSoundDescriptorForm* sound = static_cast<TESNPC*>(data.objectReference)->Function3c62f0(a_event->tag)) {
                    BSSoundHandle handle;
                    BSAudioManager::Functioncca610()->BuildSoundDataFromDescriptor(handle, sound, kEventSoundFlags);
                    handle.SetObjectToFollow(Get3D2());
                    handle.Play();
                }
            }
        }
    }
    return result;
}
