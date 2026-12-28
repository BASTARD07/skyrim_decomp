// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TextPair_59ad50, firstText, secondText, unk<offset>: GUESS(low)
// String_5971f0: from FreeFunction_5971f0.h, labelled there; LineText5ed6b0: from SpokenLine_5ed6b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_5971f0.h"
#include "SpokenLine_5ed6b0.h"

// Two texts and two numbers; what they are for is not known. The game has one object of this class, at 0x3210ee8.
class TextPair_59ad50
{
public:
    TextPair_59ad50();  // compared: 0x59ad50

    String_5971f0  firstText;   // 00
    std::int64_t   unk10;       // 10
    LineText5ed6b0 secondText;  // 18
    std::uint32_t  unk28;       // 28
};
static_assert(offsetof(TextPair_59ad50, secondText) == 0x18, "secondText offset");
static_assert(offsetof(TextPair_59ad50, unk28) == 0x28, "unk28 offset");
