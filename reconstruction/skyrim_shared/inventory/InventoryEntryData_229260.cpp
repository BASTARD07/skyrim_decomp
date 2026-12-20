// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x229260 InventoryEntryData::Function229260
// Adapted bodies: none
#include "InventoryEntryData_229260.h"

// Walks the extra-data chain and reports whether any list carries the tested
// extra-data type. The both-branch assignment keeps the flag in the return
// register, which is what the target's schedule shows.
bool InventoryEntryData::Function229260() const
{
    const ExtraListNode229260* node = extraLists;
    bool found = false;
    while (!found && node && node->item) {
        if (node->item->HasType(kExtraType9f) != 0) {
            found = true;
        } else {
            found = false;
        }
        node = node->next;
    }
    return found;
}
