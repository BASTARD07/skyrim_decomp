// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function118ff30, Block64_118ff30, Obj118ff30, rows, unk00, flag554, unk555, block598: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block64_118ff30
{
    float rows[16];  // 00
};
static_assert(sizeof(Block64_118ff30) == 0x40, "Block64_118ff30 size");

struct Obj118ff30
{
    std::uint8_t unk00[0x554];  // 00
    bool flag554;               // 554
    std::uint8_t unk555[0x43];  // 555
    Block64_118ff30 block598;   // 598
};
static_assert(offsetof(Obj118ff30, flag554) == 0x554, "flag554 offset");
static_assert(offsetof(Obj118ff30, block598) == 0x598, "block598 offset");

void Function118ff30(Obj118ff30* a_self, const Block64_118ff30* a_src);  // compared: 0x118ff30
