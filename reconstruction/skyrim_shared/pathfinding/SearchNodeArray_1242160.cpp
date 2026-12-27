// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and merged units that draw on them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1242160 SearchNodeArray_1242160::Add
// Adapted bodies: none
#include "SearchNodeArray_1242160.h"

// Appends a node for a place and a point.
std::uint32_t SearchNodeArray_1242160::Add(BSPathingLocation a_location, const NiPoint3& a_position)
{
    const std::uint32_t index = AddUninitialized(array_reserve::BSTArrayAllocatorFunctor<ScrapStoragebc3680>(*this), capacity, sizeof(SearchNode1242160));
    if (index != kNoRoom) {
        Construct(index, a_location, a_position);
    }
    return index;
}
