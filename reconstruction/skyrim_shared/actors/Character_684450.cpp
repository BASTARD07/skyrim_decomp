// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x684450 Character::Function684450
// Adapted bodies: none
#include "Character_684450.h"

// File-local helper of the compared function.
static inline Unk3b5590* GetUnk3b5590(Character* a_actor)
{
	Unk171100* data = a_actor->extraList.Function171100();
	if (data) {
		if (data->unk28) {
			return data->unk28;
		}
		if (data->unk30) {
			return nullptr;
		}
	}
	TESNPC* npc = a_actor->unk40;
	return npc ? npc->unk230 : nullptr;
}

bool Character::Function684450()
{
	if (IsUnk204Bit16()) {
		return false;
	}
	Unk3b5590* target = GetUnk3b5590(this);
	if (target) {
		return target->Function3b5590();
	}
	return false;
}
