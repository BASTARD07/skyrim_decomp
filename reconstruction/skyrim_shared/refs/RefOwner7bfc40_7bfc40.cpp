// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bfc40 RefOwner7bfc40::Function7bfc40
// Adapted bodies: none
#include "RefOwner7bfc40_7bfc40.h"

// Unless the data handler's check passes, hands the stored byte to the live reference; then clears both.
void RefOwner7bfc40::Function7bfc40()
{
    if (!g_dataHandler219ded8 || !g_dataHandler219ded8->Function1c2280()) {
        const RefPtr17ebe0 refr(handle);
        if (refr) {
            refr->Function2ff520(unk50, nullptr, nullptr, false);
        }
    }
    handle = g_invalidHandle219e55c;
    unk50 = kUnsetValue;
}
