// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ca2f0 Character::Function6ca2f0
// Adapted bodies: none
#include "Character_6ca2f0.h"

// The equipped item types of both hands, packed; expanded here into its caller.
inline std::int32_t Character::Function6ca290()
{
	ActorProcess* process = currentProcess;
	if (process) {
		std::int32_t right = static_cast<std::int16_t>(TESForm::GetEquippedItemTypeId(process->GetEquippedRightHand())) << 16;
		std::int32_t left = static_cast<std::int16_t>(TESForm::GetEquippedItemTypeId(process->GetEquippedLeftHand()));
		return right | left;
	}
	return 0;
}

void Character::Function6ca2f0(std::int32_t a_types)
{
	if (a_types == -1) {
		a_types = Function6ca290();
	}
	Unk1F8Object* target = unk1F8;
	target->Function3e8b50(Function675bc0(), a_types);
}
