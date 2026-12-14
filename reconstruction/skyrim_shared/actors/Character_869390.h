// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Function869390, Function86d1b0, Object869390, Text869390, Out869390: STANDIN GUESS(low)
// Character: STANDIN GUESS(low)
#pragma once

#include <cstdint>

// Minimal stand-in for the file's class.
class Character
{
};

// Text869390 is an object with a constructor and destructor.
class Object869390;
class Text869390
{
public:
    Text869390();
    ~Text869390();

    std::uint8_t unk00[0x38];  // 00
};
struct Out869390
{
    std::uint64_t unk00;  // 00
};

bool Function86d1b0(Object869390* a_object, void* a_arg2, Text869390& a_text, Out869390& a_out);
