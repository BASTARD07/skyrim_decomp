// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6735d0 Character::Function6735d0
// Adapted bodies: none
#include "Character_6735d0.h"

// guess: starts the dialogue of this actor from its holder, else from its package topic, else a default dialogue.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6735d0()
{
	if (currentProcess) {
		ProcessEntry6735d0* entry = currentProcess->Function7220d0();
		Holder6735d0* holder = entry ? entry->holder : nullptr;
		Holder6735d0* extra = extraList.Function16db10();
		if (extra) {
			holder = extra;
		}
		if (holder) {
			Source6735d0* source = holder->Unk_02();
			if (source) {
				Target6735d0* target = source->Unk_03();
				if (target) {
					bool failed = false;
					if (target->Function3ae570(this, PlayerCharacter::singleton, &failed)) {
						return;
					}
				}
			}
		}
	}
	TESPackage* package = Function67f5b0();
	if (package && package->Function497680()) {
		PlayerCharacter* player = PlayerCharacter::singleton;
		bool failed = false;
		package->Function497680()->Function3ef3c0(&failed, this, player, false, nullptr, nullptr);
	} else {
		g_21a36e8->Function53bdd0(0, 1, this, PlayerCharacter::singleton, nullptr, nullptr);
	}
}
