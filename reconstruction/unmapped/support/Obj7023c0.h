// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj7023c0, Block7023c0, Value7023c0, g_default7023c0, Function7023c0, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Value7023c0
{
    float values[3];
};

// The data block the owner may not have.
struct Block7023c0
{
    std::uint8_t unk00[0x418];  // 00
    Value7023c0 value;  // 418
};
static_assert(offsetof(Block7023c0, value) == 0x418, "value offset");

extern Value7023c0 g_default7023c0;

class Obj7023c0
{
public:
    Value7023c0* Function7023c0();

    std::uint8_t unk00[0x10];  // 00
    Block7023c0* block;  // 10
};
