// Source exposure: mixed (the pinned image listing and its run-time type information; through EntryDB_246130.h, community headers and a sibling body).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, EntryDBBase, Traits: from EntryDB_246130.h, labelled there
// BSResource, EntryDBBase: EXE_RTTI
// Traits, FailQueuedLoads, FailReleases: GUESS(low), declared in bssystem/EntryDB_246130.h
#pragma once

#include "EntryDB_246130.h"

namespace BSResource
{
    // Entries still in a queue are failed, not loaded.
    template <class Traits>
    EntryDBBase<Traits>::~EntryDBBase()  // compared: 0x42ab00, 0x51e3a0 and 0xfd72c0
    {
        FailQueuedLoads();
        FailReleases();
    }
}
