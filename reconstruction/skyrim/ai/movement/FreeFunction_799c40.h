// Source exposure: mixed (the pinned image listing; sibling sources; community declarations and CrashLogger names through the included header).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:65
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_8_f4_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:262
// RemoveMessagesOfType, aspMessagesA, auiMessageType, arWarpMessages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: none in this file; bscore/BSTArray_3c39c0.h names those of the array
// From the included headers, labelled there: BSTArray, BSScrapArrayAllocator (bscore/BSTArray_3c39c0.h); BSPathingLocation, MovementMessage, NiPoint3 (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h); MovementMessageWarpToLocation, OptWarpToMessage (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"

bool RemoveMessagesOfType(BSTArray<BSTSmartPointer<MovementMessage>, BSScrapArrayAllocator>& aspMessagesA,
    std::uint32_t auiMessageType, BSTArray<OptWarpToMessage, BSScrapArrayAllocator>& arWarpMessages);  // compared: 0x799c40
