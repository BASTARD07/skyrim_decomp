// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x723580, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj6f4800, Block6f4800, Function6f4800, block, flag: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block6f4800
{
    std::uint8_t unk00[0x46b];  // 00
    bool flag;  // 46B
};
static_assert(offsetof(Block6f4800, flag) == 0x46b, "flag offset");

class Obj6f4800
{
public:
    void Function6f4800();

    std::uint8_t unk00[0x10];  // 00
    Block6f4800* block;  // 10
};
