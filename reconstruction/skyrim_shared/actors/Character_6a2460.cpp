// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a2460 Character::Function6a2460
// Adapted bodies: none
#include "Character_6a2460.h"

std::uint8_t Character::Function6a2460(void* a_key, std::int32_t a_arg2)
{
	if (currentProcess && currentProcess->unk137 == 0) {
		ProcessEntry* entry = currentProcess->Function6ff550(this, a_key);
		if (entry) {
			ProcessItem* item = entry->Function7c3eb0(a_arg2);
			if (item) {
				return item->unk15;
			}
		}
	}
	return 0;
}
