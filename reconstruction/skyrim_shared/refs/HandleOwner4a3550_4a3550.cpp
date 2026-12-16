// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a3550 HandleOwner4a3550::Function4a3550
// Adapted bodies: none
#include "HandleOwner4a3550_4a3550.h"

// The reference the stored handle names, or null when the flag at 08 is set or the handle is empty.
// The lookup's hold is released before returning, so the pointer is not kept alive.
TESObjectREFR* HandleOwner4a3550::Function4a3550() const
{
    if (!unk08) {
        const ObjectRefHandle copy(handle);
        ObjectRefHandlePtr refr(copy);
        return refr ? refr.get() : nullptr;
    }
    return nullptr;
}
