// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71fc90 HandleOwner71fc90::Function71fc90
// Adapted bodies: none
#include "HandleOwner71fc90_71fc90.h"

// Clears every active slot whose reference is gone or deleted, last slot first, and reports once when any was cleared.
void HandleOwner71fc90::Function71fc90()
{
    bool cleared = false;
    for (std::int32_t i = kSlotCount - 1; i >= 0; --i) {
        RefrPointer17ebe0 refr(handles[i]);
        if (active[i] && (!refr || refr->IsDeletedBit())) {
            active[i] = false;
            handles[i] = ObjectRefHandle(0);
            cleared = true;
        }
    }
    if (cleared) {
        Function71ea00();
    }
}
