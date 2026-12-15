// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x678a50 Character::Function678a50
// Adapted bodies: none
#include "Character_678a50.h"

// guess: swaps the actor to the template named by its extra data, when allowed, and reports whether it did.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function678a50(std::int32_t a_arg)
{
	TESBoundObject* previous = unk40;
	TESNPC* replacement = extraList.Function169670();
	if (!replacement || replacement == previous) {
		return false;
	}
	if (a_arg != -1 && !Function6a0e40(a_arg, true)) {
		return false;
	}
	Function17fcd0(false, false);
	SetObjectReference(replacement);
	Function3016e0(false, false);
	g_owner14219e5d0->Function64df30(previous);
	if (replacement->unk30.Function1dcb60()) {
		replacement->unk30.Function1dcba0(this, false);
	}
	return true;
}
