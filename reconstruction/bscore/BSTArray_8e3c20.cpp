// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the elements come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8e3c20 BSTArray<ArrayReference<ArrayObject>,BSScrapArrayAllocator>::Remove
// CI hash: 0x8e3c20 ?Remove@?$BSTArray@V?$ArrayReference@VArrayObject@@@@VBSScrapArrayAllocator@@@@QEAA?AV?$BSTArrayIterator@V?$ArrayReference@VArrayObject@@@@@@V2@@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), which the function calls; the body stands in BSTArray_ce0a20.h
#include "BSTArray_8e3c20.h"

// The removal from a scratch array.
template BSTArrayIterator<ArrayReference<ArrayObject>> BSTArray<ArrayReference<ArrayObject>, BSScrapArrayAllocator>::Remove(BSTArrayIterator<ArrayReference<ArrayObject>>);
