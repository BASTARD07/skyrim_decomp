// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj7024d0, Block7024d0, Value7024d0, g_default7024d0, Function7024d0, block, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Value7024d0
{
    float values[3];
};

// The data block the owner may not have.
struct Block7024d0
{
    std::uint8_t unk00[0x424];  // 00
    Value7024d0 value;  // 424
};
static_assert(offsetof(Block7024d0, value) == 0x424, "value offset");

extern Value7024d0 g_default7024d0;

class Obj7024d0
{
public:
    Value7024d0* Function7024d0();

    std::uint8_t unk00[0x10];  // 00
    Block7024d0* block;  // 10
};
