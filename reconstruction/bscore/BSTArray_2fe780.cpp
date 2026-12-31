// Source exposure: mixed (the pinned image listing; through the included header: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the array and its functions come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2fe780 BSTArray<void*,BSTSmallArrayHeapAllocator<8>>::Remove
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), which the function calls; the body stands in BSTArray_ce0a20.h
#include "BSTArray_2fe780.h"

// The removal from an array with inline storage.
template BSTArrayIterator<void*> BSTArray<void*, BSTSmallArrayHeapAllocator<8>>::Remove(BSTArrayIterator<void*>);
