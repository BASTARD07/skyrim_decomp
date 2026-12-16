// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff230, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj7286f0, Block7286f0, g_default7286f0, Function7286f0, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block7286f0
{
    std::uint8_t unk00[0x2dc];  // 00
    float value;  // 2DC
};
static_assert(offsetof(Block7286f0, value) == 0x2dc, "value offset");

extern float g_default7286f0;

class Obj7286f0
{
public:
    void Function7286f0();

    std::uint8_t unk00[0x8];  // 00
    Block7286f0* block;  // 08
};
