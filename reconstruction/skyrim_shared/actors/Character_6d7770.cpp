// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d7770 Character::Function6d7770
// Adapted bodies: none
#include "Character_6d7770.h"

// Updates the casting art of the caster for a source slot: stops its sound when a_arg2 is false, otherwise refreshes the art for the slot's selected spell.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6d7770(std::int32_t a_source, bool a_arg2, bool a_arg3)
{
	if (Unk_70() && unk60) {
		ActorMagicCaster* caster = GetMagicCaster(a_source);
		if (caster) {
			if (a_arg2) {
				MagicItem* spell = selectedSpells[a_source];
				if (spell) {
					if (a_arg3) {
						if (spell->GetAVEffect()) {
							caster->AttachCastingArt(spell->GetAVEffect()->unkE8);
						}
						caster->Function5cda50(0);
					} else {
						caster->Function5c08e0();
					}
				}
			} else {
				caster->Function5c0a40(true);
				caster->soundHandle->Stop();
			}
		}
	}
}
