// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a2350 Character::Function6a2350
// Adapted bodies: none
#include "Character_6a2350.h"

bool Character::Function6a2350(void* a_key, void* a_arg2, std::int32_t a_arg3)
{
	ProcessEntry* entry;
	if (currentProcess) {
		entry = currentProcess->Function6ff550(this, a_key);
		if (entry) {
			entry->Function7c3c10(a_arg2, a_arg3);
		}
	} else {
		entry = nullptr;
	}
	return entry != nullptr;
}
