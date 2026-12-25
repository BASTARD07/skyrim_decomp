// Source exposure: mixed (sibling sources; community headers; sibling symbol map through the shared headers; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the array comes from the shared bscore/BSTArray_301750.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function53d3b0, from the cited f4_decomp file (CC0-1.0); its test for room is ReserveMore in the shared array header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_b_o2.cpp:412 (an unnamed function there)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// apLoadGameBuffer, arTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function53d3b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_301750.h"
#include "../quest/TESQuest_189950.h"
#include "BGSLoadGameBuffer_189950.h"

void Function53d3b0(BGSLoadGameBuffer* apLoadGameBuffer, BSTArray<TESQuest*>& arTarget);  // compared: 0x53d3b0
