// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names, New Vegas, Fallout 3 and Fallout 4 sibling sources through the included headers).
// Code origin: original reconstruction using the included actor, handle, array and setting declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// fCombatLandingAvoidActorRadius: OBSERVED; the name stored with the setting
// ActorArgument_8aef80: GUESS(low) STANDIN
// AttachedReference, pObject: from bscore/CountedReference.h; DecRefCount: from skyrim_shared/refs/BSHandleRefObject.h; labelled there
// AppendActor, StoreActor, ActorList_8aef80, ActorStorage_8aef80, a_actor, a_index, index, i, handle, actor, limit, kCapacityMask: GUESS(low)
// ProcessLists, CollectLandingAvoidActors, highActorHandles, a_actors: from skyrim/ai/ProcessLists_7858c0.h; Actor, ActorHandle, GetBoundRadius: from skyrim_shared/refs/TESObjectREFR_2f60c0.h; labelled there
// ActorPointer18ff80: from skyrim_shared/refs/HandleManager18ff80_18ff80.h; get: from skyrim_shared/refs/BSPointerHandleLookup.h; Setting, GetFloat: from skyrim/ai/combat/Setting.h; labelled there
// BSTSmallArray, BSTSmallArrayHeapAllocator, BSTArrayAllocatorFunctor, BSTArray, AddUninitialized, _capacity, _size, size, kNotFound: from bscore/BSTArray_ce0980.h, labelled there
#pragma once

#include "ProcessLists_7858c0.h"
#include "bscore/CountedReference.h"
#include "skyrim/ai/combat/Setting.h"

extern Setting fCombatLandingAvoidActorRadius;  // data at 0x20a29a8

using ActorList_8aef80 = BSTSmallArray<Actor*, 128>;
using ActorStorage_8aef80 = BSTSmallArrayHeapAllocator<128 * sizeof(Actor*)>;
static_assert(offsetof(ActorList_8aef80, _size) == 0x408, "Actor list size offset");

// The array receives a counted argument and stores a non-owning actor pointer.
class ActorArgument_8aef80 : public AttachedReference<Actor>
{
public:
    // Hold the actor until the array has finished using this argument.
    explicit ActorArgument_8aef80(Actor* a_actor) : AttachedReference(a_actor) {}

    // Give back this argument's reference.
    ~ActorArgument_8aef80()
    {
        if (pObject) {
            pObject->DecRefCount();
        }
    }

    // The actor that the caller's list borrows.
    operator Actor*() const { return pObject; }
};
static_assert(sizeof(ActorArgument_8aef80) == sizeof(Actor*), "Actor argument size");

// compared: 0x8aef80 ProcessLists::CollectLandingAvoidActors, declared in ProcessLists_7858c0.h
