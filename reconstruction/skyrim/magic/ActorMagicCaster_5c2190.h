// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, BGSArtObject, BGSArtObjectCloneTask, SpellItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::magicLeft, FixedStrings::magicRight, FixedStrings::magicOther: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names the merged ActorMagicCaster_5c2100.h uses
// CollisionFilter, CollisionFilter::GetSystemGroup, CollisionFilter::filter: GUESS(low) STANDIN
// IOManager, IOManager::CancelTask, BGSArtObjectCloneTask::Create: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ActorMagicCaster::Function5c2190, ActorMagicCaster::Function5c2100, ActorMagicCaster::Function5c08e0, BGSArtObjectCloneTask::Function25d200, BGSArtObjectCloneTask::cloned, SpellItem::Function150db0, ActorMagicCaster::LoadCastingArtGraph, g_ioManager331f570, unk*, a_task, a_art, a_wait, a_nodeName, BGSArtObjectCloneTask::IncRefCount, BGSArtObjectCloneTask::DecRefCount: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_5_f5.cpp:266 resembles BGSArtObjectCloneTask::IncRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c52520.cpp:113 resembles BGSArtObjectCloneTask::DecRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorMagicCaster_5c08e0.h"

// The model, texture swaps included, of a piece of casting art.
class BGSArtObject :
    public TESBoundObject,      // 00
    public TESModelTextureSwap  // 30
{
};

// Loads a copy of the casting art in the background. Partial view: the count and the finished copy.
class BGSArtObjectCloneTask : public CountedObject
{
public:
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Deletes the task with the last reference.
    void DecRefCount()
    {
        if (DecRef() == 0) {
            delete this;
        }
    }

    bool Function25d200();  // callee at 0x25d200

    static void Create(NiPointer<BGSArtObjectCloneTask>& a_task, BGSArtObject* a_art);  // callee at 0x25d220

    std::uint8_t unk10[0x70];  // 10
    NiPointer<NiNode> cloned;  // 80
};

class IOManager
{
public:
    bool CancelTask(BGSArtObjectCloneTask* a_task, bool a_wait);  // callee at 0xfc2f60
};

extern IOManager* g_ioManager331f570;  // data at 0x331f570

class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x278];  // 000
    BSFixedString magicLeft;      // 278
    BSFixedString magicRight;     // 280
    BSFixedString magicOther;     // 288
};

class CollisionFilter
{
public:
    std::uint32_t GetSystemGroup() const { return filter >> 16; }

    std::uint32_t filter;  // 00
};

class SpellItem : public MagicItem
{
public:
    bool Function150db0() const;  // callee at 0x150db0
};

// Attaches the loaded casting art to the caster once: nodes, light, collision and enchantment visuals.
// forced inline: the image holds this body both as a function of its own, at 0x5c08e0 (compared in ActorMagicCaster_5c08e0.cpp), and expanded in 0x5c2190.
__forceinline void ActorMagicCaster::Function5c08e0()
{
    if (!flags.Test(kCastingArtAttached) && castingArtData.attachedArt) {
        castingArtData.physicsWorld = actor->parentCell ? actor->parentCell->GetbhkWorld() : nullptr;
        castingArtData.AttachNodes();
        AttachLight();
        if (castingArtData.physicsWorld) {
            RunCollisionCommandE(castingArtData.attachedArt.get(), true, true, false);
        }
        Function5c0cd0();
        flags.Set(kCastingArtAttached);
    }
}

// Copies the magic node name for the casting source; false for a source without one.
// inline: 0x5c2190 contains this body; its own copy, at 0x5c2100, is compared in ActorMagicCaster_5c2100.cpp.
inline bool ActorMagicCaster::Function5c2100(BSFixedString& a_nodeName) const
{
    switch (castingSource) {
    case MagicSystem::CastingSource::kLeftHand:
        a_nodeName = FixedStrings::GetSingleton()->magicLeft;
        return true;
    case MagicSystem::CastingSource::kRightHand:
        a_nodeName = FixedStrings::GetSingleton()->magicRight;
        return true;
    case MagicSystem::CastingSource::kOther:
        a_nodeName = FixedStrings::GetSingleton()->magicOther;
        return true;
    default:
        return false;
    }
}
