// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a0ee0 Character::Function6a0ee0
// Adapted bodies: none
#include "Character_6a0ee0.h"

void Character::Function6a0ee0()
{
	unk264 = Function646040(gUnk21a05d0);
	if (Function301f50(this)) {
		std::uint32_t value = unk264;
		UnkBaseData* data = Function300ab0(this);
		if (data && (data->unk32 & 1)) {
			value = 0xFFFFFFFF;
		}
		Function29b2b0(formID, value);
	}
}
