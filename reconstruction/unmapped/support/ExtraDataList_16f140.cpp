// Source exposure: mixed (community names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x16f140 ExtraDataList_16f140::GetHavokWorld
// CI hash: 0x16f140 ?GetHavokWorld@ExtraDataList_16f140@@QEBAPEAVbhkWorld16f140@@XZ
#include "ExtraDataList_16f140.h"

// guess: gives the physics world of a cell, or nothing.
// NOTE: original lets its own use of the world go before it returns the pointer; the extra data keeps the world alive.
bhkWorld16f140* ExtraDataList_16f140::GetHavokWorld() const
{
    const ExtraHavok16f140* const extra = Function17e840(1);
    return (extra ? extra->world : CountedPointer16f140<bhkWorld16f140>()).get();
}
