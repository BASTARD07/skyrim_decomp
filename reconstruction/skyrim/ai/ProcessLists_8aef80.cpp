// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names, New Vegas, Fallout 3 and Fallout 4 sibling sources through the included headers).
// Code origin: original reconstruction using the included actor, handle, array and setting declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8aef80 ProcessLists::CollectLandingAvoidActors
// Adapted bodies: the two steps of appending by value follow List6b7650::Append and ConstructItems in unmapped/support/List6b7650.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ProcessLists_8aef80.h"

namespace
{
    // Store the unowned pointer while the argument holds a reference.
    inline void StoreActor(ActorList_8aef80& a_actors, std::uint32_t a_index, ActorArgument_8aef80 a_actor)
    {
        a_actors[a_index] = a_actor;
    }

    // Keep the actor alive across a possible reallocation of the small array.
    inline void AppendActor(ActorList_8aef80& a_actors, ActorArgument_8aef80 a_actor)
    {
        constexpr std::uint32_t kCapacityMask = 0x7FFFFFFF;
        const auto index = a_actors.AddUninitialized(BSTArrayAllocatorFunctor<ActorStorage_8aef80>(&a_actors),
            a_actors._capacity & kCapacityMask, sizeof(Actor*));
        if (index != BSTArray<Actor*>::kNotFound) {
            StoreActor(a_actors, index, a_actor);
        }
    }
}

// Collects high-process actors whose radius exceeds the landing avoidance threshold.
void ProcessLists::CollectLandingAvoidActors(ActorList_8aef80& a_actors)
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorHandle handle = highActorHandles[i];
        const ActorPointer18ff80 actor(handle);
        if (actor) {
            const float limit = fCombatLandingAvoidActorRadius.GetFloat();
            if (actor->GetBoundRadius() > limit) {
                AppendActor(a_actors, ActorArgument_8aef80(actor.get()));
            }
        }
    }
}
