// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x725300, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj6ff420, Block6ff420, g_default6ff420, Function6ff420, block, value, a_out: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Block6ff420
{
    std::uint8_t unk00[0x350];  // 00
    std::uint32_t value;  // 350
};
static_assert(offsetof(Block6ff420, value) == 0x350, "value offset");

extern std::uint32_t g_default6ff420;

class Obj6ff420
{
public:
    std::uint32_t* Function6ff420(std::uint32_t* a_out);

    std::uint8_t unk00[0x10];  // 00
    Block6ff420* block;  // 10
};
