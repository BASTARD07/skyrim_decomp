// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c62e0 Character::Function6c62e0
// Adapted bodies: none
#include "Character_6c62e0.h"

float Character::Function6c62e0(std::int32_t a_actorValue)
{
	ActorValueOwner* owner = &avOwner;
	float base = owner->GetBaseActorValue(a_actorValue);
	ActorValueModifiers* modifiers = LookupModifiers(a_actorValue);
	return (modifiers ? modifiers->permanent : 0.0f) + base;
}
