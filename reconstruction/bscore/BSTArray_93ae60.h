// Source exposure: mixed (the pinned image listing; names, declarations and sibling sources through the included headers).
// Code origin: original; the instantiation is chosen from the pinned image listing, the array template and the member types come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name their own
// BSTArray, BSTArrayHeapAllocator, ConstructItems: from bscore/BSTArray_ce0a20.h, labelled there; BSString: from bscore/BSString_10d710.h, labelled there; BSFixedString: from bscore/BSFixedString.h, labelled there
// Element93c370: from bscore/BSTArray_93c370.h, labelled there
// Element93cb20: GUESS(low); the name in the merged bscore/BSTArray_93cb20.h, which gives the same element stand-in members and an array template of its own
// unk00, unk10, name, unk28, unk40, unk48, unk50, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFixedString.h"
#include "BSTArray_ce0a20.h"
#include "BSTArray_93c370.h"

// An element with two texts, a pooled name and a list of pairs of texts.
struct Element93cb20
{
    BSString                                          unk00;  // 00
    BSString                                          unk10;  // 10
    BSFixedString                                     name;   // 20
    BSTArray<Element93c370, BSTArrayHeapAllocator>    unk28;  // 28
    std::uint32_t                                     unk40;  // 40
    void*                                             unk48;  // 48
    void*                                             unk50;  // 50
    std::uint32_t                                     unk58;  // 58
};
static_assert(offsetof(Element93cb20, unk28) == 0x28, "Element93cb20::unk28 offset");
static_assert(sizeof(Element93cb20) == 0x60, "Element93cb20 size");
