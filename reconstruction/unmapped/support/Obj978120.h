// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x6f4800 (unmapped/support/Obj6f4800): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Obj978120, Block978120, Function978120, block, flag: GUESS(low) STANDIN; the original owner is not identified
// unk00: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>

struct Block978120
{
    std::uint8_t unk00[805];  // 00
    bool flag;  // 325
};

static_assert(offsetof(Block978120, flag) == 0x325, "flag offset");

class Obj978120
{
public:
    void Function978120();

    std::uint8_t unk00[24];  // 00
    Block978120* block;  // 18
};
