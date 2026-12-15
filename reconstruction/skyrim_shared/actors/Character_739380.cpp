// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing, except the adapted TryLock helper named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x739380 Character::Predestroy
// Adapted bodies: TryLock follows the branches and fences of BSSpinLock::Lock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), without its wait loop (in the header)
#include "Character_739380.h"

// guess: runs a virtual update under the character's lock unless a form flag is set, then drops the biped reference.
void Character::Predestroy()
{
	Function671010();
	if (!IsBit14Set()) {
		if (TryLock(lock)) {
			Unk_6C(0, 0);
			lock.Unlock();
		}
	}
	biped.Reset();
}
