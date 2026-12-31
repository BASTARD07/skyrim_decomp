// Source exposure: mixed (community headers, Fallout 4 sibling through BSTArray_3ac6e0.h, FO4 symbol names through MemoryManager.h; the pinned image listing).
// Code origin: original, using the shared record and array declarations.
// SPDX-License-Identifier: CC0-1.0
// Record39c960, CopyFrom, a_other, entries, names, kind, unk04 to unk1C: from skyrim_shared/forms/Record39c960_39c960.h, labelled there
// Entry39cdc0: from skyrim_shared/forms/Entry39cdc0_39cdc0.h, labelled there; FreeRagdollName: from skyrim_shared/forms/BSTArray_39cb90.h, labelled there
// BSTArray, size, operator[]: from bscore/BSTArray_3ac6e0.h, labelled there
// SetSize, Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from bscore/BSTArray_3ac6e0.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// i, length, copy: GUESS(low)
#pragma once

#include "Record39c960_39c960.h"
#include "BSTArray_39cb90.h"

// noinline: the resize of this array has its own body at 0x39ec80; the merged BGSRagdoll::Load (0x39e0a0) calls it there too.
extern template bool BSTArray<Entry39cdc0>::SetSize(std::uint32_t);  // callee at 0x39ec80
