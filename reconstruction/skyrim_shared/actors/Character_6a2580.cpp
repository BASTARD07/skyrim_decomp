// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a2580 Character::Function6a2580
// Adapted bodies: none
#include "Character_6a2580.h"

// guess: finds this actor's process entry for the argument, makes sure its record exists and refreshes it.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6a2580(Data6a2580* a_arg)
{
	if (currentProcess) {
		ProcessEntry* entry = currentProcess->Function6ff550(this, a_arg);
		if (entry) {
			Entry6a2580* record = entry->unk20;
			if (!record) {
				record = new Entry6a2580;
			}
			record->Function7c6600(100, record->unk14, record->unk15, 2, &a_arg->unk54, &a_arg->unk54);
			entry->Function7c4030(record);
		}
	}
}
