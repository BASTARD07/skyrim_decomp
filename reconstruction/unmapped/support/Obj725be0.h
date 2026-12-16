// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj725be0, Block725be0, Value725be0, g_default725be0, Function725be0, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Value725be0
{
    float values[3];
};

// The data block the owner may not have.
struct Block725be0
{
    std::uint8_t unk00[0xc8];  // 00
    Value725be0 value;  // C8
};
static_assert(offsetof(Block725be0, value) == 0xc8, "value offset");

extern Value725be0 g_default725be0;

class Obj725be0
{
public:
    Value725be0* Function725be0();

    std::uint8_t unk00[0x8];  // 00
    Block725be0* block;  // 08
};
