// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69c930 Character::Function69c930
// Adapted bodies: none
#include "Character_69c930.h"

// guess: gathers the base and changed factions of the character and applies the faction call to each flagged faction.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function69c930(std::int32_t a_arg)
{
	Visitor6b5e60 visitor;
	TESNPC* base = unk40;
	ExtraFactionChanges* changes = extraList.GetFactionChanges();
	if (changes) {
		visitor.Function1dc190(base->actorData.factions, changes->factions);
	} else {
		visitor.Function1dc3e0(base->actorData.factions);
	}
	for (TESFaction** it = visitor.begin(); visitor.end() != it; ++it) {
		TESFaction* faction = *it;
		if (faction && faction->IsBit6Set()) {
			faction->Function3b4d10(a_arg);
		}
	}
}
