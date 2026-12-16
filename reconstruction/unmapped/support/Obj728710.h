// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff230, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj728710, Block728710, g_default728710, Function728710, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block728710
{
    std::uint8_t unk00[0x204];  // 00
    float value;  // 204
};
static_assert(offsetof(Block728710, value) == 0x204, "value offset");

extern float g_default728710;

class Obj728710
{
public:
    void Function728710();

    std::uint8_t unk00[0x8];  // 00
    Block728710* block;  // 08
};
