// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj702fb0, Block702fb0, Value702fb0, g_default702fb0, Function702fb0, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Value702fb0
{
    float values[3];
};

// The data block the owner may not have.
struct Block702fb0
{
    std::uint8_t unk00[0x88];  // 00
    Value702fb0 value;  // 88
};
static_assert(offsetof(Block702fb0, value) == 0x88, "value offset");

extern Value702fb0 g_default702fb0;

class Obj702fb0
{
public:
    Value702fb0* Function702fb0();

    std::uint8_t unk00[0x10];  // 00
    Block702fb0* block;  // 10
};
