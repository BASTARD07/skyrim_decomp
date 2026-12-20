// Source exposure: mixed (community headers via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b5f30 Actor::Function6b5f30
// Adapted bodies: none
#include "Actor_6b5f30.h"

/// Returns whether bit 3 of Actor::boolFlags is set.
static inline bool GetActorFlag3(const Actor* a_actor)
{
    return (a_actor->boolFlags >> 3) & 1;
}

/// Functor that picks the first nearby eligible high-process actor.
struct ActorFinder6b5f30
{
    Actor* self;
    bool ignoreOwnership;
    Actor* result;

    bool operator()(Actor* a_actor)
    {
        bool cont = true;
        TESObjectREFR* target = Owner1c8530::GetSingleton()->GetCurrentTarget();
        if (a_actor->VFunc240(target) && !a_actor->Function6be200()) {
            const float maxDist = g_float20a0fa0;
            const float distSq = a_actor->GetDistanceBetweenSquared(self, false, false);
            if (!(distSq > maxDist * maxDist) &&
                !GetActorFlag3(a_actor) &&
                (ignoreOwnership || a_actor->IsAnOwner(self, true, true))) {
                result = a_actor;
                cont = false;
            }
        }
        return cont;
    }
};

/// Iterates high-process actors until the visitor returns false.
template <class Fn>
static inline void ForEachHighActor(ProcessLists* a_lists, Fn& a_fn)
{
    bool keepGoing = true;
    for (std::uint32_t i = 0; i < a_lists->highActorHandles.size() && keepGoing; ++i) {
        const ActorHandle handle = a_lists->highActorHandles[i];
        keepGoing = true;
        const ActorPointer18ff80 actor(handle);
        Actor* raw = actor.get();
        if (raw) {
            keepGoing = a_fn(raw);
        }
    }
}

/// Returns the first nearby high-process actor matching target and ownership filters.
Actor* Actor::Function6b5f30(bool a_ignoreOwnership)
{
    ActorFinder6b5f30 finder{this, a_ignoreOwnership, nullptr};
    ForEachHighActor(g_processLists, finder);
    return finder.result;
}
