// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x73a770 Character::Function73a770
// Adapted bodies: none
#include "Character_73a770.h"

void Character::Function73a770(const BSTSmartPointer<BipedAnim>& a_biped)
{
	if (biped2.ptr && biped2.ptr != a_biped.ptr) {
		g_owner14219e5d0->Function64e400(biped2);
	}
	AssignBiped(biped2, a_biped);
}
