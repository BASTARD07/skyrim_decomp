// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function878920: GUESS(low)
// TinyLeafObj878920: STANDIN GUESS(low)
// TinyLeafSub878920: STANDIN GUESS(low)
// FunctionTiny228110: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafSub878920
{
    std::uint8_t unk_00[8];
    void* field_08;
};
static_assert(sizeof(TinyLeafSub878920) == 0x10, "TinyLeafSub878920 size");

struct TinyLeafObj878920
{
    std::uint8_t unk_00[0x50];
    TinyLeafSub878920 sub_50;
};
static_assert(sizeof(TinyLeafObj878920) == 0x60, "TinyLeafObj878920 size");

extern void FunctionTiny228110(TinyLeafSub878920*);

void Function878920(TinyLeafObj878920* self);
