// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x225f60 InventoryChanges::Dtor
// Adapted bodies: none
#include "InventoryChanges_225f60.h"

// Captures a_item->unk20->unk10 when the visit counter matches unk20, incrementing the counter
// whenever unk20 and unk20->unk10 are non-null and again unconditionally before returning.
// NOTE: CrashLogger names 0x225f60 InventoryChanges::Dtor; the body does not destroy an object
// and reads past 0x20 on its first argument.
void InventoryChanges::Dtor(const IndexedVisitItem* a_item, IndexedVisitState* a_state)
{
    if (a_item->unk20 != nullptr && a_item->unk20->unk10 != nullptr) {
        if (a_state->unk10 == a_state->unk20) {
            a_state->unk18 = a_item->unk20->unk10;
        }
        ++a_state->unk10;
    }
    ++a_state->unk10;
}
