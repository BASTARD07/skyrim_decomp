// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::ProcessEvent, MakeActorHandle, BGSFootstepEvent::BGSFootstepEvent (f4blk_140db0000_d_f4.cpp:216)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_d_f4.cpp:216
// a_event, a_dispatcher: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphEvent, BSAnimationGraphEvent::tag, BSAnimationGraphEvent::holder, BSAnimationGraphEvent::payload, BGSFootstepEvent, BGSFootstepEvent::actor, BGSFootstepEvent::tag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm, BSISoundDescriptor, BSSoundHandle, BSSoundHandle::SetObjectToFollow, BSSoundHandle::Play, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSAudioManager, BSAudioManager::BuildSoundDataFromDescriptor, a_node, a_soundHandle, a_descriptor, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSFootstepEvent::BGSFootstepEvent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Obj737040, Obj737040::HasName, BSAudioManager::Functioncca610, CreateRefHandle17e4b0, gObj32309c8, g_invalidHandle219e55c, created, sound, footstep, response, result: GUESS(low)
// CrashLogger calls the function of CreateRefHandle17e4b0 CreateRefHandleId.
// a_name, a_actor, a_tag, a_outHandle, a_ref, kEventSoundFlags: GUESS(low)
// BSFixedString comes from the merged bscore/BSFixedString.h.
// From the included headers, labelled there: TESForm, TESObjectREFR, AIProcess, Actor, AnimResponse (skyrim_shared/refs/TESObjectREFR_6b2000.h); BSTEventSource (bscore/BSTEventSource_6afd40.h); TESNPC (skyrim_shared/actors/TESActorBase_3c2940.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSTEventSource_6afd40.h"
#include "skyrim_shared/actors/TESActorBase_3c2940.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class BSISoundDescriptor;

// What an animation graph tells its listeners.
struct BSAnimationGraphEvent
{
    BSFixedString        tag;      // 00
    const TESObjectREFR* holder;   // 08
    BSFixedString        payload;  // 10
};
static_assert(sizeof(BSAnimationGraphEvent) == 0x18, "BSAnimationGraphEvent size");

extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

// Names the actor; the empty handle when nothing holds the actor any more.
inline ActorHandle MakeActorHandle(Actor* a_actor)
{
    if (a_actor && a_actor->QRefCount() == 0) {
        return ActorHandle(g_invalidHandle219e55c);
    }
    std::uint32_t created;
    CreateRefHandle17e4b0(&created, a_actor);
    return ActorHandle(created);
}

// Sent when a foot of an actor touches the ground.
struct BGSFootstepEvent
{
    BGSFootstepEvent(Actor* a_actor, const BSFixedString& a_tag) : actor(MakeActorHandle(a_actor)), tag(a_tag) {}

    ActorHandle   actor;  // 00
    BSFixedString tag;    // 08
};
static_assert(sizeof(BGSFootstepEvent) == 0x10, "BGSFootstepEvent size");

// guess: what the community headers call BGSFootstepManager; it knows which animation events are footsteps and passes those on.
// Named as in the merged unmapped/support/Obj737040.h. No data members: partial view.
class Obj737040 : public BSTEventSource<BGSFootstepEvent>
{
public:
    bool HasName(const BSFixedString& a_name);  // callee at 0x737040
};

extern Obj737040* gObj32309c8;  // rva: 0x32309c8

// A form that describes a sound. Partial view: the descriptor is its second base, at 20.
class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class BSSoundHandle
{
public:
    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    void SetObjectToFollow(NiAVObject* a_node);  // callee at 0xcc9bb0
    bool Play();                                   // callee at 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// No data members: partial view.
class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // callee at 0xcca610

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_soundHandle, BSISoundDescriptor* a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320
};

// guess: the way the sounds of an event are built.
constexpr std::uint32_t kEventSoundFlags = 0x10;
