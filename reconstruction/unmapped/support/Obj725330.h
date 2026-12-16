// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj725330, Block725330, Value725330, g_default725330, Function725330, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Value725330
{
    float values[3];
};

// The data block the owner may not have.
struct Block725330
{
    std::uint8_t unk00[0xd4];  // 00
    Value725330 value;  // D4
};
static_assert(offsetof(Block725330, value) == 0xd4, "value offset");

extern Value725330 g_default725330;

class Obj725330
{
public:
    Value725330* Function725330();

    std::uint8_t unk00[0x8];  // 00
    Block725330* block;  // 08
};
