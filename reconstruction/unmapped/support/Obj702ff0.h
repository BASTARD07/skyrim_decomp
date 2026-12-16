// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj702ff0, Block702ff0, Value702ff0, g_default702ff0, Function702ff0, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Value702ff0
{
    float values[3];
};

// The data block the owner may not have.
struct Block702ff0
{
    std::uint8_t unk00[0xa0];  // 00
    Value702ff0 value;  // A0
};
static_assert(offsetof(Block702ff0, value) == 0xa0, "value offset");

extern Value702ff0 g_default702ff0;

class Obj702ff0
{
public:
    Value702ff0* Function702ff0();

    std::uint8_t unk00[0x10];  // 00
    Block702ff0* block;  // 10
};
