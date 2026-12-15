// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x71d920 Character::Function71d920
// Adapted bodies: none
#include "Character_71d920.h"

// guess: whether this actor may be told to act against the other actor; false when the other is out of combat, dead or in the same combat group.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function71d920(Character* a_other)
{
	if (!a_other->IsInCombat()) {
		return false;
	}
	if (Function681d60()) {
		return false;
	}
	if (a_other->Function6c8d10() && a_other->Function6c8d50()) {
		return false;
	}
	if (a_other->IsDead(false)) {
		return false;
	}
	CombatGroup* ownGroup = GetCombatGroup();
	if (ownGroup == a_other->GetCombatGroup()) {
		return false;
	}
	return g_3254a78->Function852560(this, a_other);
}
