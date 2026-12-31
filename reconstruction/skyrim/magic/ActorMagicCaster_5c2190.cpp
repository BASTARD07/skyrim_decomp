// Source exposure: mixed (community headers; sibling sources; sibling-build symbol names; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1797
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1730 (AttachLight and AttachArtNodes, as in the merged ActorMagicCaster_5c08e0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c2190 ActorMagicCaster::CheckAttachCastingArt
// Adapted bodies: ActorMagicCaster::CheckAttachCastingArt from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1797 (CC0-1.0); AttachArtNodes in the header from skyrim/magic/ActorMagicCaster_5c08e0.cpp; ActorMagicCaster::GetCastingString from skyrim/magic/ActorMagicCaster_5c2100.cpp
// spell, root, attach, clone, nodeName, filter: GUESS(low)
#include "ActorMagicCaster_5c2190.h"

// Copies the magic node name for the casting source; false for any other casting source.
inline bool ActorMagicCaster::GetCastingString(BSFixedString& arCastingString) const
{
    switch (castingSource) {
    case MagicSystem::CastingSource::kLeftHand:
        arCastingString.Copy(FixedStrings::GetSingleton()->magicLeft);
        return true;
    case MagicSystem::CastingSource::kRightHand:
        arCastingString.Copy(FixedStrings::GetSingleton()->magicRight);
        return true;
    case MagicSystem::CastingSource::kOther:
        arCastingString.Copy(FixedStrings::GetSingleton()->magicOther);
        return true;
    default:
        return false;
    }
}

// Loads the casting art of the ready spell step by step and hangs it on the magic node when it is there.
void ActorMagicCaster::CheckAttachCastingArt()
{
    if (flags.Test(kCastingArtAttached) || !castingArt) {
        return;
    }
    MagicItem* const spell = actor->selectedSpells[static_cast<std::int32_t>(castingSource)];
    if (spell) {
        if (!Function150db0(spell)) {
            return;
        }
        NiNode* const root = GetMagicNode();
        if (!root) {
            return;
        }
        if (flags.Test(kCloneRequested)) {
            Function556500();
            if (cloneTask) {
                g_ioManager331f570->CancelTask(cloneTask.get(), false);
                cloneTask = nullptr;
            }
            BGSArtObjectCloneTask::Create(cloneTask, castingArt);
            flags.Clear(kCloneRequested);
        }
        castingArtData.attachPoint = static_cast<std::uint32_t>(castingSource);
        castingArtData.actorRace = actor->race;
        if (!cloneTask || !cloneTask->PollAvailableState()) {
            return;
        }
        if (!Function5564d0()) {
            bool attach;
            {
                const NiPointer<NiNode> clone(cloneTask->clone);
                BSFixedString           nodeName;
                GetCastingString(nodeName);
                SetName(clone.get(), nodeName);  // NOTE: original names the model before it asks whether there is one
                // Without a model there are no animations to wait for.
                attach = true;
                if (clone) {
                    attach = !CreateBackgroundSimpleManager(castingArt->GetModel(), clone.get(), 0);
                }
            }
            if (!attach) {
                return;
            }
        } else {
            if (!Function5564e0()) {
                return;
            }
            const NiPointer<NiNode> clone(cloneTask->clone);
            if (clone) {
                SetAnimationGraphTargets(clone.get());
            }
        }
        const NiPointer<NiNode> clone(cloneTask->clone);
        castingArtData.SetAttachedArt(clone.get());
        castingArtData.SetAttachRoot(root);
        castingArtData.physicsWorld = actor->parentCell ? actor->parentCell->GetbhkWorld() : nullptr;
        CollisionFilter filter;
        castingArtData.collisionFilter = GetCollisionFilterInfo(actor, &filter)->systemGroup;
        // One of the calls above may have attached the art already; 0x5c08e0 asks the same before this step.
        if (!flags.Test(kCastingArtAttached) && castingArtData.attachedArt) {
            AttachArtNodes();
        }
        Function556500();
        castingArt = nullptr;
        cloneTask = nullptr;
        if (flags.Test(kInterruptWaiting)) {
            InterruptCastingAnimation();
            flags.Clear(kInterruptWaiting);
        }
        flags.Clear(kWaitingForArt);
    } else {
        Function556500();
        castingArt = nullptr;
        if (cloneTask) {
            g_ioManager331f570->CancelTask(cloneTask.get(), false);
        }
        cloneTask = nullptr;
    }
}
