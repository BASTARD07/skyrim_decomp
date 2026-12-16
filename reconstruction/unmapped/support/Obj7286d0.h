// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff230, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj7286d0, Block7286d0, g_default7286d0, Function7286d0, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block7286d0
{
    std::uint8_t unk00[0x2d8];  // 00
    float value;  // 2D8
};
static_assert(offsetof(Block7286d0, value) == 0x2d8, "value offset");

extern float g_default7286d0;

class Obj7286d0
{
public:
    void Function7286d0();

    std::uint8_t unk00[0x8];  // 00
    Block7286d0* block;  // 08
};
