// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; sibling symbol map; Fallout 4 symbol names through bscore/AutoMemContext.h and bscore/MemoryManager.h; run-time type information; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the outline and SetTime follow the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenkeyframe.cpp:282
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenkeyframe.cpp:40
// KeyframeList, AddFrame, a_frame, kKeyframeContext, time, added, last, empty, copy: GUESS(low)
// BSFaceGenKeyframeExclusive and BSFaceGenKeyframe come from BSFaceGenKeyframeExclusive_430b50.h, the array from bscore/BSTArray_301750.h; labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_301750.h"
#include "BSFaceGenKeyframeExclusive_430b50.h"

// The frames of a face animation, in the order of their times.
class KeyframeList : public BSTArray<BSFaceGenKeyframe*>
{
public:
    // Appends one frame; returns its index.
    std::uint32_t AddFrame(BSFaceGenKeyframe* a_frame);  // callee at 0x4322e0
};

constexpr std::uint32_t kKeyframeContext = 0x54;  // the memory context the new frames are counted under
