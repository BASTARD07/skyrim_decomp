// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22a220 InventoryEntryData::Function22a220
// Adapted bodies: none
#include "InventoryEntryData_22a220.h"

void InventoryEntryData::Function22a220(EnchantmentItem* a_enchant, bool a_removeOnUnequip)
{
	if (!extraLists) {
		return;
	}

	ExtraDataList* list = extraLists->_listHead.item;
	if (!list) {
		return;
	}

	if (!list->GetEnchantment()) {
		list->SetEnchantment(a_enchant, 0, a_removeOnUnequip);
	} else {
		if (a_enchant) {
			return;
		}
		list->SetEnchantment(nullptr, 0, false);
	}
}
