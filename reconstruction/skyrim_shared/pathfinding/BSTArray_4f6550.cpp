// Source exposure: mixed (sibling sources; CrashLogger PDB names; symbol names, community and sibling declarations through the included array headers; the pinned image listing).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_4_o2_mbstarrayheap.cpp:45
// Adapted bodies: BSTArray_4f6550::CopyTo, BSTArray_4f6550::begin, BSTArray_4f6550::end, BSTArray_4f6550::SetAllocSize and BSTArrayConstIterator, all in the header, from the cited sibling
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f6550 BSTArray_4f6550<BSPathingGoal>::CopyTo
#include "BSTArray_4f6550.h"

// The instance that copies the goals of a hover request.
template class BSTArray_4f6550<BSPathingGoal>;
