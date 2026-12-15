// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x71d540 Character::Function71d540
// Adapted bodies: none
#include "Character_71d540.h"

// A flag-word bit test by bit number.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
	return ((a_flags >> a_bit) & 1) != 0;
}

// guess: whether this actor can act on the other actor; flagged, dead or too distant actors rule it out.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function71d540(Character* a_other)
{
	if (TestBit(unkE8, 26)) {
		return false;
	}
	if (a_other->Function6c8d10() && a_other->Function6c8d50()) {
		return false;
	}
	if (TestBit(a_other->unkE8, 26)) {
		float range = g_209f638;
		float distance = a_other->GetDistanceBetweenSquared(PlayerCharacter::singleton, false, false);
		if (distance >= range * range) {
			return false;
		}
	}
	if (a_other->IsDead(false)) {
		return false;
	}
	if (Function6c9f60(a_other)) {
		return false;
	}
	if (!Function68c110(a_other, -1)) {
		return false;
	}
	return true;
}
