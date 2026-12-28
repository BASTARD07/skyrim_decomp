// Source exposure: mixed (community headers; sibling game-code names and body, through matched bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: instantiates BSTArray::Add from the merged bscore/BSTArray_ce0a20.h for a 0x24-byte trivially copyable element; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element4412e0, data: STANDIN GUESS(low); only the 0x24-byte element size is known
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstdint>

struct Element4412e0
{
    std::uint32_t data[9];  // 00
};
static_assert(sizeof(Element4412e0) == 0x24, "Element4412e0 size");
