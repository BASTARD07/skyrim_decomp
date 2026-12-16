// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78c670 HandleOwner78c670::Function78c670
// Adapted bodies: none
#include "HandleOwner78c670_78c670.h"

// Whether the stored handle names the given reference. False for a null reference, without a lookup.
bool HandleOwner78c670::Function78c670(TESObjectREFR* a_ref) const
{
    return a_ref && a_ref == ObjectRefHandlePtr(handle).get();
}
