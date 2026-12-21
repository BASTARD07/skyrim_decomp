// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2291f0 InventoryEntryData::Function2291f0
// Adapted bodies: none
#include "InventoryEntryData_2291f0.h"

bool InventoryEntryData::Function2291f0() const
{
	for (const ExtraListNode* node = extraLists; node && node->item; node = node->next) {
		ExtraDataList* list = node->item;
		if (list->GetOwner() && list->IsWorn(true, false)) {
			return true;
		}
	}
	return false;
}
