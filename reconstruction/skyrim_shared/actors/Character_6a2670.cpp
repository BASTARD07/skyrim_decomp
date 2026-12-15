// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a2670 Character::Function6a2670
// Adapted bodies: none
#include "Character_6a2670.h"

// guess: true when the combat group's value for the argument, or else the process entry's value, is above zero.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function6a2670(void* a_arg)
{
	std::int32_t value;
	CombatGroup* group = GetCombatGroup();
	if (group && group->Function818c50(a_arg)) {
		value = group->Function81a600(a_arg);
	} else {
		ProcessEntry* entry = nullptr;
		if (currentProcess && !currentProcess->unk137) {
			entry = currentProcess->Function6ff550(this, a_arg);
		}
		ProcessItem* item = entry ? entry->Function7c3eb0(2) : nullptr;
		value = item ? item->unk10 : -1000;
	}
	return value > 0;
}
