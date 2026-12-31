// Source exposure: mixed (the pinned image listing; names, declarations and sibling sources through the included headers).
// Code origin: original; the instantiation is chosen from the pinned image listing, the bodies come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x93ae60 BSTArray<Element93cb20,BSTArrayHeapAllocator>::ConstructItems
// CI hash: 0x93ae60 ?ConstructItems@?$BSTArray@UElement93cb20@@VBSTArrayHeapAllocator@@@@QEAAXIIAEBUElement93cb20@@@Z
// Adapted bodies: none in this file
#include "BSTArray_93ae60.h"

// Builds copies of one element in raw storage.
template void BSTArray<Element93cb20, BSTArrayHeapAllocator>::ConstructItems(std::uint32_t, std::uint32_t, const Element93cb20&);
