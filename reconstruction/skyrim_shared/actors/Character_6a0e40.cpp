// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a0e40 Character::Function6a0e40
// Adapted bodies: none
#include "Character_6a0e40.h"

// guess: forwards the argument with a state value and a flag from the second object, unless the base data forbids it.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function6a0e40(std::uint32_t a_arg, bool a_flag)
{
	bool result = false;
	UnkBaseData* data;
	if ((a_flag || !currentProcess || currentProcess->unk137) && !IsBit7() && (!(data = Function300ab0(this)) || !(data->unk32 & 1))) {
		result = Function2c4080(a_arg, unk264, unk140 ? unk140->unkEC : 0);
	}
	return result;
}
