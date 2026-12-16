// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6f2520, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj728730, Block728730, Function728730, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct Block728730
{
    std::uint8_t unk00[0x204];  // 00
    float value;  // 204
};
static_assert(offsetof(Block728730, value) == 0x204, "value offset");

class Obj728730
{
public:
    void Function728730();

    std::uint8_t unk00[0x8];  // 00
    Block728730* block;  // 08
};
