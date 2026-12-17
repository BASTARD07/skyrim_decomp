// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x419c80 HandleOwner419c80::Function419c80
// Adapted bodies: none
#include "HandleOwner419c80_419c80.h"

// The room lighting template of the reference the stored handle names, or null when the handle is stale.
BGSLightingTemplate* HandleOwner419c80::Function419c80() const
{
    ObjectRefHandlePtr refr(handle);
    return refr ? refr->extraList.GetRoomLightingTemplate() : nullptr;
}
