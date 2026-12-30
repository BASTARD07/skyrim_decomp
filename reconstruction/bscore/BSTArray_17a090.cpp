// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: explicit instantiation of the copy in the included array header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x17a090 BSTArray<Element17e000, BSTArrayHeapAllocator>::CopyTo
// CI hash: 0x17a090 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@UElement17e000@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV0@@Z
// Adapted bodies: none
#include "BSTArray_17a090.h"

// Makes the other array a copy of this one.
template bool BSTArray<Element17e000, BSTArrayHeapAllocator>::CopyTo(BSTArray<Element17e000, BSTArrayHeapAllocator>& a_to) const;
