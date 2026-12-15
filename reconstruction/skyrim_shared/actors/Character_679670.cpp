// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x679670 Character::Function679670
// Adapted bodies: none
#include "Character_679670.h"

// guess: finds or creates (and attaches) the node of this actor's 3D object and fills in its settings from the argument.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function679670(float a_arg)
{
	Holder679670* holder = Get3D2();
	if (holder) {
		Node679670* node = holder->Functioneeb7a0(&g_3244368);
		if (!node) {
			node = new Node679670;
			node->Unk_28(holder);
		}
		node->unk48 = Get3D2()->unk78;
		node->unk4C = a_arg;
		node->unk1C = g_219e5f0;
		node->unk50 = (this == PlayerCharacter::singleton ? g_20a1060 : g_20a1048) + g_219e5f0;
		node->Unk_25(g_219e5f0);
	}
}
