// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7d4d0 GFxPlaceObjectUnpacked::dtor
// CI hash: 0xd7d4d0 ??_GGFxPlaceObjectUnpacked@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GFxPlaceObjectUnpacked_d7d4d0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared.
GFxPlaceObjectUnpacked::GFxPlaceObjectUnpacked()
{
}

// Frees the unpacked object's heap-owned data buffer via the global memory heap.
GFxPlaceObjectUnpacked::~GFxPlaceObjectUnpacked()
{
    gGlobalHeap->Free(ownedData);
}
