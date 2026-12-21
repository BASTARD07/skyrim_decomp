// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner12fc8c0, Block12fc8c0, Unk_00, Unk_01, Unk_02, current, blocks, unk00, unk10: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

struct Block12fc8c0
{
    std::uint64_t unk00[8];  // 00
};

class Owner12fc8c0
{
public:
    virtual void Unk_00();  // 00
    // Slots 01 and 02 both return the block that is not the current one.
    virtual Block12fc8c0* Unk_01();  // 01
    virtual Block12fc8c0* Unk_02();  // 02

    std::int32_t  current;    // 08
    std::uint64_t unk10[5];   // 10
    Block12fc8c0  blocks[2];  // 38
};
