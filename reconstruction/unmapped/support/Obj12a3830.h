// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12a3830, Obj12a3830::Function12a3830, g_unk12a3830_0, Callee12904a0, Obj12a3830::unk00, PtrA12a3830, PtrA12a3830::unk00, PtrA12a3830::unk08, PtrA12a3830::unk0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA12a3830;

struct PtrA12a3830
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A;  // 0A
};

extern std::uint64_t g_unk12a3830_0;

bool Callee12904a0(std::uint64_t);  // callee at 0x12904a0, declared only

// A partial view of the class that owns the function.
class Obj12a3830
{
public:
    bool Function12a3830();

    PtrA12a3830* unk00;  // 00
};
