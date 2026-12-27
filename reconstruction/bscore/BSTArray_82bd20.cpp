// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x82bd20 BSTArray<Element82bd20,BSTSmallArrayHeapAllocator<2048>>::InsertAt
// CI hash: 0x82bd20 ?InsertAt@?$BSTArray@UElement82bd20@@V?$BSTSmallArrayHeapAllocator@$0IAA@@@@@QEAA_NIAEBUElement82bd20@@@Z
// Adapted bodies: none
#include "BSTArray_82bd20.h"

// The insertion into a small array with room of its own.
template bool BSTArray<Element82bd20, BSTSmallArrayHeapAllocator<2048>>::InsertAt(std::uint32_t, const Element82bd20&);
