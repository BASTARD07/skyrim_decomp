// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff230, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj702520, Block702520, g_default702520, Function702520, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block702520
{
    std::uint8_t unk00[0x1f4];  // 00
    float value;  // 1F4
};
static_assert(offsetof(Block702520, value) == 0x1f4, "value offset");

extern float g_default702520;

class Obj702520
{
public:
    void Function702520();

    std::uint8_t unk00[0x10];  // 00
    Block702520* block;  // 10
};
