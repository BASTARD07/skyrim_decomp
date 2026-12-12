// Source exposure: mixed (the pinned image listing; through ExtraRaceData_18d240.h, community headers).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x18d240 (skyrim_shared/extradata/ExtraRaceData_18d240): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x46e260 Owner46e260::~Owner46e260
// CI hash: 0x46e260 ??1Owner46e260@@UEAA@XZ
#include "Owner46e260.h"

// Releases the reference-counted race data pointer during Owner46e260 teardown.
Owner46e260::~Owner46e260()
{
    RaceDataRef* ptr = raceData;
    // intrusive ref-count: atomic release of race data
    if (ptr && _InterlockedDecrement(&ptr->refCount) == 0) {
        delete ptr;
    }
}
