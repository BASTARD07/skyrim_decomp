// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d9400 Character::Function6d9400
// Adapted bodies: none
#include "Character_6d9400.h"

// guess: recharges an enchanted item entry from the actor value of its enchantment, or drops the charge data once the actor value reaches the item's maximum.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function6d9400(TESForm* a_form, ExtraDataList* a_extraList)
{
	bool result = false;
	if (a_form && a_extraList) {
		EnchantmentItem* enchantment = a_form->GetEnchantment(a_extraList);
		// NOTE: original uses the enchantment before it tests it for null
		std::int32_t actorValue = enchantment->Function5d51c0(a_extraList->IsWorn(false, true) == false);
		if (enchantment && actorValue != -1) {
			float maxCharge = static_cast<float>(a_form->Function1e2040(a_extraList));
			float charge = avOwner.GetActorValue(actorValue);
			if (!(charge >= maxCharge)) {
				a_extraList->Function160960(charge);
			} else {
				ExtraDataListWriteGuard guard(&a_extraList->extraLock);
				a_extraList->RemoveByType(0x28);
			}
			result = true;
		}
	}
	return result;
}
