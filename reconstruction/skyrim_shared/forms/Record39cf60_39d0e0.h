// Source exposure: mixed (community headers, Fallout 4 sibling through BSTArray_3ac6e0.h, FO4 symbol names through MemoryManager.h; the pinned image listing).
// Code origin: original, using the shared record and array declarations.
// SPDX-License-Identifier: CC0-1.0
// Record39cf60, CopyFrom, a_other, entries, names, kind: from skyrim_shared/forms/Record39cf60_39cf60.h, labelled there
// Data39d390: from unmapped/support/FreeFunction_39d390.h, labelled there; FreeRagdollName: from skyrim_shared/forms/BSTArray_39cb90.h, labelled there
// BSTArray, size, operator[]: from bscore/BSTArray_3ac6e0.h, labelled there
// SetSize, Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from bscore/BSTArray_3ac6e0.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// i, length, copy: GUESS(low)
#pragma once

#include "Record39cf60_39cf60.h"
#include "BSTArray_39cb90.h"

// The entry array has its own resize routine.
// noinline: 0x39ee30 is called out of line in the image
extern template bool BSTArray<Data39d390>::SetSize(std::uint32_t);  // external: 0x39ee30
