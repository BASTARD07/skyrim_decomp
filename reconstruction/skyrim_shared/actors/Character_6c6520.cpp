// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c6520 Character::Function6c6520
// Adapted bodies: none
#include "Character_6c6520.h"

void Character::Function6c6520(std::int32_t a_actorValue)
{
	ActorValueOwner* owner = &avOwner;
	float permanent = owner->GetPermanentActorValue(a_actorValue);
	float current = owner->GetActorValue(a_actorValue);
	Function6c6590(a_actorValue, permanent, current - permanent);
}
