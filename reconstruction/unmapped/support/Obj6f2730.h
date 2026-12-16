// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6f2520, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj6f2730, Block6f2730, Function6f2730, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block6f2730
{
    std::uint8_t unk00[0x2c0];  // 00
    float value;  // 2C0
};
static_assert(offsetof(Block6f2730, value) == 0x2c0, "value offset");

class Obj6f2730
{
public:
    void Function6f2730();

    std::uint8_t unk00[0x10];  // 00
    Block6f2730* block;  // 10
};
