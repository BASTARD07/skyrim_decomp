// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x71dad0 Character::Function71dad0
// Adapted bodies: none
#include "Character_71dad0.h"

// A flag-word bit test by bit number.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
	return ((a_flags >> a_bit) & 1) != 0;
}

// guess: whether the other actor can be approached by this one; the player, dead or flagged actors and a busy self rule it out.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function71dad0(Character* a_other)
{
	bool result = false;
	if (a_other != PlayerCharacter::singleton && !IsInCombat() && a_other->Function6c9870() && !TestBit(a_other->unkE8, 14) &&
		!a_other->IsDead(false) && !a_other->Function6c9f60(this) && !Function681d60()) {
		if (!TestBit(unk204, 3)) {
			result = true;
		}
	}
	return result;
}
