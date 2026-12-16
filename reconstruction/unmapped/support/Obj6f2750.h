// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff230, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj6f2750, Block6f2750, g_default6f2750, Function6f2750, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block6f2750
{
    std::uint8_t unk00[0x290];  // 00
    float value;  // 290
};
static_assert(offsetof(Block6f2750, value) == 0x290, "value offset");

extern float g_default6f2750;

class Obj6f2750
{
public:
    void Function6f2750();

    std::uint8_t unk00[0x10];  // 00
    Block6f2750* block;  // 10
};
