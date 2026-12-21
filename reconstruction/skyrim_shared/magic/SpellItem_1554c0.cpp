// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1554c0 SpellItem::AdjustCost
// Adapted bodies: none
#include "SpellItem_1554c0.h"

// The cost of a spell is scaled by the caster's level in the skill the spell belongs to. Only the
// eighteen skill actor values (one-handed through enchanting) take part; any other actor value
// leaves the cost alone.
void SpellItem::AdjustCost(float& a_cost, Actor* a_actor) const
{
    if (!a_actor) {
        return;
    }
    const ActorValue skill = GetAssociatedSkill();
    if (skill < ActorValue::kOneHanded || skill > ActorValue::kEnchanting) {
        return;
    }
    ActorValueOwner* owner = &a_actor->actorValueOwner;
    a_cost = owner->Function421dc0(a_cost, static_cast<std::int32_t>(owner->GetClampedActorValue(GetAssociatedSkill())));
}
