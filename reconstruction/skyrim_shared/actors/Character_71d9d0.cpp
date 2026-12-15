// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x71d9d0 Character::Function71d9d0
// Adapted bodies: none
#include "Character_71d9d0.h"

// guess: whether this actor can take notice of the other, dead, nearby actor; the process test decides last.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function71d9d0(Character* a_other)
{
	bool result = false;
	std::uint32_t handle;
	if (*Function69c120(&handle) == kNullHandle && !IsInCombatOrAlarmed() && a_other->IsDead(true) && !a_other->Function2e3c90()) {
		float range = g_20a05e0;
		float distance = a_other->GetDistanceBetweenSquared(this, false, false);
		if (!(distance > range * range) && !Function674970(3)) {
			AIProcess* process = currentProcess;
			if (!process->Function727bf0(Function687400(a_other, &handle))) {
				result = true;
			}
		}
	}
	return result;
}
