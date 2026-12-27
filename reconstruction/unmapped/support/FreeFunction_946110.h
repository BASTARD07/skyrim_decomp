// Source exposure: mixed (the pinned image listing; this project's header of 0x913fe0; the sources of skyrim/interface/InventoryMenu_9457b0.h, labelled there; the sources the included headers name).
// Code origin: adapted from this project's reconstruction of 0x913fe0 (unmapped/support/FreeFunction_913fe0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function946110: GUESS(low)
// Function940d00: from skyrim/interface/InventoryMenu_9457b0.h, labelled there
// InventoryEntryData: from skyrim_shared/inventory/InventoryEntryData_9457b0.h, labelled there
// ItemList_913fe0, InventoryChanges_913fe0, InventoryEntry_913fe0, EntryArray_913fe0, Handle_913fe0, ListItem_913fe0, SetupEntry_913fe0, g_nullHandle_913fe0: from unmapped/support/FreeFunction_913fe0.h, labelled there
// a_arg, a_changes, a_list, entries, handle, it, item, rawHandle: GUESS(low) STANDIN; placeholder names
// AddItem, CollectEntries, CreateRefHandle, begin, end, owner, value, unk18: from unmapped/support/FreeFunction_913fe0.h, labelled there
#pragma once

#include "FreeFunction_913fe0.h"
#include "skyrim/interface/InventoryMenu_9457b0.h"

void Function946110(ItemList_913fe0* a_list, InventoryChanges_913fe0* a_changes, void* a_arg);  // compared: 0x946110
