// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x496f30 TESPackage::Function496f30
// Adapted bodies: none
#include "TESPackage_496f30.h"

// Sets or clears package flag 16 and, for a form loaded from a file, records or drops change flag 30.
void TESPackage::Function496f30(bool a_set)
{
    if (a_set) {
        packFlags |= kPackFlag16;
        if (!g_dataHandler219ded8->IsTemporaryFormID(formID)) {
            AddChange(kChangeFlag30);
        }
    } else {
        packFlags &= ~kPackFlag16;
        if (!g_dataHandler219ded8->IsTemporaryFormID(formID)) {
            RemoveChange(kChangeFlag30);
        }
    }
}
