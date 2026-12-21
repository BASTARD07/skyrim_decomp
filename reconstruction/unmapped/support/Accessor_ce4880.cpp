// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xce4880.
// SPDX-License-Identifier: CC0-1.0
// 0xce4880 CompactingStore::Accessor::Accessor
// Adapted bodies: none
// Origin note: Accessor::Accessor resembles momusdigital/f3_decomp@f5bac1b
// src/f3staging/f3blk_00920000_o2_2.cpp:4483 (CC0-1.0); that file was not opened while drafting
// and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00920000_o2_2.cpp:4483
#include "Accessor_ce4880.h"

Accessor::Accessor(Store* const& storeRef)
    : store(storeRef)
    , data(store ? store->Lock() : nullptr)
{
}
