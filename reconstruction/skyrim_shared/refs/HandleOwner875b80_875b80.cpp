// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x875b80 HandleOwner875b80::Function875b80
// Adapted bodies: none
#include "HandleOwner875b80_875b80.h"

// Whether the handle names a reference that is neither disabled nor deleted.
bool HandleOwner875b80::Function875b80() const
{
    ObjectRefHandlePtr refr(handle);
    return refr && (refr->formFlags & (TESObjectREFR::kDisabled | TESObjectREFR::kDeleted)) == 0;
}
