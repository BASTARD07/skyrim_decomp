// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e01b0 Character::Function2e01b0
// Adapted bodies: none
#include "Character_2e01b0.h"

// guess: starts the dialogue topic of this reference's branch, or a default dialogue when it has none.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void* Character::Function2e01b0()
{
	void* result = nullptr;
	BGSDialogueBranch* branch = GetExclusiveBranch();
	if (!branch) {
		branch = g_31df408->Function5f0250(this);
	}
	if (!branch) {
		result = g_21a36e8->Function53bdd0(7, 0x4F, this, PlayerCharacter::singleton, nullptr, nullptr);
	} else {
		bool failed = false;
		TESTopic* topic = branch->startingTopic;
		if (topic) {
			result = topic->Function3ef3c0(&failed, this, PlayerCharacter::singleton, false, nullptr, nullptr);
		}
	}
	return result;
}
