// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6f2520, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj7231c0, Block7231c0, Function7231c0, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block7231c0
{
    std::uint8_t unk00[0x298];  // 00
    float value;  // 298
};
static_assert(offsetof(Block7231c0, value) == 0x298, "value offset");

class Obj7231c0
{
public:
    void Function7231c0();

    std::uint8_t unk00[0x8];  // 00
    Block7231c0* block;  // 08
};
