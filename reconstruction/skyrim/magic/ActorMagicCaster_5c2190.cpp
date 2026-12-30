// Source exposure: mixed (community headers; the pinned image listing; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c2190 ActorMagicCaster::Function5c2190
// Adapted bodies: none
#include "ActorMagicCaster_5c2190.h"

// Names the loaded casting art after the magic node and starts its behavior graph; false while the
// graph is loading.
inline bool ActorMagicCaster::LoadCastingArtGraph()
{
    NiPointer<NiNode> object = cloneTask->cloned;
    BSFixedString nodeName;
    Function5c2100(nodeName);
    object->SetName(nodeName);
    bool ready = true;
    if (object) {
        ready = !CreateBackgroundSimpleManager(castingArt->GetModel(), object.get(), 0);
    }
    return ready;
}

// Brings the casting art of the caster up to date with the spell selected for its source.
void ActorMagicCaster::Function5c2190()
{
    if (flags.Test(kCastingArtAttached) || !castingArt) {
        return;
    }
    MagicItem* spell = actor->selectedSpells[static_cast<std::int32_t>(castingSource)];
    if (spell) {
        if (!static_cast<SpellItem*>(spell)->Function150db0()) {
            return;
        }
        NiNode* node = GetMagicNode();
        if (!node) {
            return;
        }
        if (flags.Test(2)) {
            Function556500();
            if (cloneTask) {
                g_ioManager331f570->CancelTask(cloneTask.get(), false);
                cloneTask = nullptr;
            }
            BGSArtObjectCloneTask::Create(cloneTask, castingArt);
            flags.Clear(2);
        }
        castingArtData.attachPoint = static_cast<std::uint32_t>(castingSource);
        castingArtData.actorRace = actor->race;
        if (!cloneTask || !cloneTask->Function25d200()) {
            return;
        }
        if (!Function5564d0()) {
            if (!LoadCastingArtGraph()) {
                return;
            }
        } else {
            if (!Function5564e0()) {
                return;
            }
            NiPointer<NiNode> object = cloneTask->cloned;
            if (object) {
                SetAnimationGraphTargets(object.get());
            }
        }
        NiPointer<NiNode> object = cloneTask->cloned;
        castingArtData.SetAttachedArt(object.get());
        castingArtData.SetAttachRoot(node);
        castingArtData.physicsWorld = actor->parentCell ? actor->parentCell->GetbhkWorld() : nullptr;
        castingArtData.collisionFilter = actor->GetCollisionFilterInfo().GetSystemGroup();
        Function5c08e0();
        Function556500();
        castingArt = nullptr;
        cloneTask = nullptr;
        if (flags.Test(5)) {
            InterruptCastingAnimation();
            flags.Clear(5);
        }
        flags.Clear(4);
    } else {
        Function556500();
        castingArt = nullptr;
        if (cloneTask) {
            g_ioManager331f570->CancelTask(cloneTask.get(), false);
        }
        cloneTask = nullptr;
    }
}
