// Source exposure: mixed (the pinned image listing; 2013 map names, community declarations, the executable's run-time type information, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SoundCategoryFunctor5e8b80, ActorSoundEntry5e8b80, ActorSoundEntry5e8b80::unk10, operator(), center, squaredRadius, nearCount, HasNear, a_entry: GUESS(low) STANDIN; the owner is unknown
// BSAudioManager, BSAudioManager::GetSingleton, BSAudioManager::GetListenerPosition: as in the merged skyrim_shared/audio/BGSSoundDescriptorForm_559c60.h, labelled there
// SoundCategoryHandle, category: as in the merged bsmain/Main_65ca50.h, labelled there; Functioncd4a70, Functioncd48c0: GUESS(low); named by address as in their merged units
// Function5e8b80, Function5ea380, SoundEnded5ea380, a_sounds, a_test, a_flag, a_time, a_value, a_category: GUESS(low)
// g_actorSounds3211a08, g_actorSoundsLock3211a00, g_actorNear32119e1, g_nearRadius20b4b68, g_quietVolume20b4b38: GUESS(low)
// ActorSound5eade0, BSSoundHandle, BSTArray, MenuTopicLock, MenuTopicGuard, NonDialogSubCategory: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/audio/SoundCategoryFunctor5eade0.h"
#include "unmapped/support/FreeFunction_cd48c0.h"
#include "unmapped/support/MenuTopicManager_5ee910.h"

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();               // callee at 0xcca610
    const NiPoint3*        GetListenerPosition() const;  // callee at 0xcccf30
};

// A one-pointer handle on a sound category; constructed on the stack around a single call.
class SoundCategoryHandle
{
public:
    explicit SoundCategoryHandle(BSISoundCategory* a_category);  // callee at 0xcd48e0

    // guess: brings the category to a volume within a time.
    void Functioncd4a70(std::uint16_t a_attenuation, std::uint16_t a_time);  // callee at 0xcd4a70

    BSISoundCategory* category;  // 00
};

// guess: a sound that an actor makes, as the list of such sounds keeps it.
struct ActorSoundEntry5e8b80
{
    ActorSound5eade0 sound;  // 00
    std::uint64_t    unk10;  // 10
};
static_assert(sizeof(ActorSoundEntry5e8b80) == 0x18, "ActorSoundEntry5e8b80 size");

using ActorSoundArray5e8b80 = BSTArray<ActorSoundEntry5e8b80>;

// The same rule as SoundCategoryFunctor5eade0, for the entries of this list. That functor is a function of its own in the pinned image,
// while Function5e8b80 contains this one.
class SoundCategoryFunctor5e8b80
{
public:
    // Sets the category of one sound by the distance of its actor. A sound without an actor, or with one that Function672e00 answers yes for,
    // stays as it is.
    inline void operator()(const ActorSoundEntry5e8b80& a_entry);

    // Whether a sorted sound was near.
    bool HasNear() const { return nearCount != 0; }

    const NiPoint3* center;         // 00
    float           squaredRadius;  // 08
    std::int32_t    nearCount;      // 0C
};
static_assert(sizeof(SoundCategoryFunctor5e8b80) == 0x10, "SoundCategoryFunctor5e8b80 size");

// guess: the test that chooses the sounds to take out. It has no members; the callee never reads through its address.
struct SoundEnded5ea380
{
};

// guess: takes the sounds that ended out of the list.
void Function5ea380(ActorSoundArray5e8b80& a_sounds, const SoundEnded5ea380& a_test, bool a_flag);  // callee at 0x5ea380

extern ActorSoundArray5e8b80 g_actorSounds3211a08;
extern MenuTopicLock         g_actorSoundsLock3211a00;
extern bool                  g_actorNear32119e1;  // whether an actor with a sound was near the listener the last time
extern float                 g_nearRadius20b4b68;
extern float                 g_quietVolume20b4b38;

void Function5e8b80();  // compared: 0x5e8b80
