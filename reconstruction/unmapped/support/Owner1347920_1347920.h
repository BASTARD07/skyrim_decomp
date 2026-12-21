// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12fc8c0 (unmapped/support/Owner12fc8c0_12fc8c0): source copied, the class names replaced.
// Owner1347920, Block1347920, Unk_00, Unk_01, Unk_02, current, blocks, unk00, unk10: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

struct Block1347920
{
    std::uint64_t unk00[8];  // 00
};

class Owner1347920
{
public:
    virtual void Unk_00();  // 00
    // Slots 01 and 02 both return the block that is not the current one.
    virtual Block1347920* Unk_01();  // 01
    virtual Block1347920* Unk_02();  // 02

    std::int32_t  current;    // 08
    std::uint64_t unk10[5];   // 10
    Block1347920  blocks[2];  // 38
};
