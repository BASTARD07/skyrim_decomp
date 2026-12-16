// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x879e60 HandleOwner879e60::Function879e60
// Adapted bodies: none
#include "HandleOwner879e60_879e60.h"

// Whether the handle names a reference that is neither disabled nor deleted.
bool HandleOwner879e60::Function879e60() const
{
    ObjectRefHandlePtr refr(handle);
    return refr && (refr->formFlags & (TESObjectREFR::kDisabled | TESObjectREFR::kDeleted)) == 0;
}
