// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj703010, Block703010, Value703010, g_default703010, Function703010, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Value703010
{
    float values[3];
};

// The data block the owner may not have.
struct Block703010
{
    std::uint8_t unk00[0xac];  // 00
    Value703010 value;  // AC
};
static_assert(offsetof(Block703010, value) == 0xac, "value offset");

extern Value703010 g_default703010;

class Obj703010
{
public:
    Value703010* Function703010();

    std::uint8_t unk00[0x10];  // 00
    Block703010* block;  // 10
};
