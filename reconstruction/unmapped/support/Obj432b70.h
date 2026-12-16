// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj432b70, Block432b70, Value432b70, g_default432b70, Function432b70, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Value432b70
{
    float values[3];
};

// The data block the owner may not have.
struct Block432b70
{
    std::uint8_t unk00[0xa0];  // 00
    Value432b70 value;  // A0
};
static_assert(offsetof(Block432b70, value) == 0xa0, "value offset");

extern Value432b70 g_default432b70;

class Obj432b70
{
public:
    Value432b70* Function432b70();

    std::uint8_t unk00[0x10];  // 00
    Block432b70* block;  // 10
};
