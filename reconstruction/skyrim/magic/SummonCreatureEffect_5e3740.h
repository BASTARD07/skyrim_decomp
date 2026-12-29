// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: declarations follow the community headers and the sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonCreatureEffect, SummonCreatureEffect::commandedActor, SummonCreatureEffect::summonPlacementEffect, SummonPlacementEffect, NiNode, NiAVObject, NiUpdateData, children, AIProcess, TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the merged SummonCreatureEffect_5e3a50.h holds the visual by a plain pointer
// SummonCreatureEffect::Update, AIProcess::SetCommandingActor, IsBeingRidden, DoSummon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// childCount, GetChildAt, Attach, HasExtraData, GetCommandedActor, Function6d85d0: GUESS(low)
// g_taskQueue3242650, g_summonDelay20ab858, a_data, a_index, a_object, a_parent, a_arg3, a_arg4, a_commander, a_commanded, a_effect, a_actor, a_list, a_type, a_delta: GUESS(low)
// unk000, unk0C, unk10, unk120, unk88, unkBA: GUESS(low)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Actor.cpp:764 resembles Actor::IsBeingRidden (found by the similarity check after the draft; nothing was adapted from it)
// SummonPlacementEffect::animationComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonPlacementEffect::artObject3D: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonCreatureEffect::location, SummonCreatureEffect::rotation, SummonCreatureEffect::unkAC, SummonCreatureEffect::unkB8, SummonCreatureEffect::unkB9: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttachVisual, a_visual: GUESS(low)
// NiAVObject::UpdateObjectUpwards, NiUpdateData::time, NiUpdateData::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// TaskQueueInterface::QueueNodeAttach: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, IncRefCount, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of NiRefObject, a base of the visual that this partial view does not declare
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/magic/ActiveEffect_5bd8f0.h"

// What an update of the scene is told.
class NiUpdateData
{
public:
    float         time;   // 00
    std::uint32_t flags;  // 04
};

// Partial view: an object of the scene.
class NiAVObject
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930
};

// Partial view: an object with children.
class NiNode : public NiAVObject
{
public:
    // The child at a place, or null past the last used place.
    NiNode* GetChildAt(std::uint16_t a_index) const
    {
        return a_index < childCount ? children[a_index] : nullptr;
    }

    std::uint8_t  unk000[0x118];
    NiNode**      children;    // 118
    std::uint8_t  unk120[0x4];
    std::uint16_t childCount;  // 124
};

// Partial view: the queue of work for the main thread.
class TaskQueueInterface
{
public:
    void QueueNodeAttach(NiAVObject* a_object, NiNode* a_parent, bool a_arg3, bool a_arg4);  // callee at 0x667a80
};
extern TaskQueueInterface* g_taskQueue3242650;

// Partial view: the visual that shows where the creature arrives.
class SummonPlacementEffect
{
public:
    virtual ~SummonPlacementEffect();  // 00
    virtual void DeleteThis();         // 01

    // several threads count the users of one visual
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // several threads count the users of one visual
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // Puts the visual into the scene below the parent.
    void Attach(NiNode* a_parent)
    {
        NiUpdateData update;
        update.time = 0.0f;
        update.flags = 0;
        artObject3D->UpdateObjectUpwards(update);
        g_taskQueue3242650->QueueNodeAttach(artObject3D, a_parent, true, false);
    }

    long          refCount;          // 08
    std::uint32_t unk0C;             // 0C
    std::uint8_t  unk10[0x70];       // 10
    NiAVObject*   artObject3D;       // 80
    std::uint8_t  unk88[0x10];       // 88
    bool          animationComplete;  // 98
};

// Puts a visual into the scene when there are both a visual and a place for it. The sibling calls this as a function.
inline void AttachVisual(SummonPlacementEffect* a_visual, NiNode* a_parent)
{
    if (a_visual && a_parent) {
        a_visual->Attach(a_parent);
    }
}

// Partial view: only the call made here.
class AIProcess
{
public:
    void SetCommandingActor(const BSPointerHandle<Actor>& a_commander, Actor* a_commanded, ActiveEffect* a_effect);  // callee at 0x726ce0
};

void Function6d85d0(Actor* a_actor);  // callee at 0x6d85d0

extern float g_summonDelay20ab858;  // the delay in seconds

// Whether the list holds a kind of extra data, read under the list's lock.
inline bool HasExtraData(const ExtraDataList& a_list, ExtraDataType a_type)
{
    BSReadLockGuard lock(a_list._lock);
    return a_list.HasExtraData_Unsafe(a_type);
}

// Whether the actor is a mount that somebody is interacting with.
inline bool Actor::IsBeingRidden() const
{
    return IsAMount() && HasExtraData(extraList, ExtraDataType::kInteraction);
}

// The magic effect that summons a creature.
class SummonCreatureEffect : public ActiveEffect
{
public:
    void Update(float a_delta) override;  // 04, compared: 0x5e3740

    void DoSummon();  // callee at 0x5e3a50

    BSPointerHandle<Actor> GetCommandedActor() const { return commandedActor; }

    NiPoint3                         location;               // 90
    NiPoint3                         rotation;               // 9C
    BSPointerHandle<Actor>           commandedActor;         // A8
    std::uint32_t                    unkAC;                  // AC
    NiPointer<SummonPlacementEffect> summonPlacementEffect;  // B0
    bool                             unkB8;                  // B8
    bool                             unkB9;                  // B9
    bool                             unkBA;                  // BA
};
