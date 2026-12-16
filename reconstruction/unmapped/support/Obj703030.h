// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj703030, Block703030, Value703030, g_default703030, Function703030, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Value703030
{
    float values[3];
};

// The data block the owner may not have.
struct Block703030
{
    std::uint8_t unk00[0xb8];  // 00
    Value703030 value;  // B8
};
static_assert(offsetof(Block703030, value) == 0xb8, "value offset");

extern Value703030 g_default703030;

class Obj703030
{
public:
    Value703030* Function703030();

    std::uint8_t unk00[0x10];  // 00
    Block703030* block;  // 10
};
