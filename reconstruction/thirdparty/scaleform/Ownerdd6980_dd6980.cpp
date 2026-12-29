// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the emptying of the array is adapted from the community header cited in the header; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd6980 Ownerdd6980::~Ownerdd6980
// CI hash: 0xdd6980 ??1Ownerdd6980@@QEAA@XZ
// Adapted bodies: none in this file; the array operations it expands stand in the header.
#include "Ownerdd6980_dd6980.h"

// Gives up the reference to every object, empties the list and frees its block.
Ownerdd6980::~Ownerdd6980()
{
    const UPInt count = objects.size;
    for (UPInt i = 0; i < count; ++i) {
        objects.data[i]->Release();
    }
    objects.Clear();
    GMemory::pGlobalHeap->Free(objects.data);
}
