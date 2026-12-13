// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj222650, Obj222650::Function222650, Callee222b20, Callee2220e0, a_arg1, a_arg2, Obj222650::unk00, Obj222650::unk08, Obj222650::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Callee222b20(std::uint8_t);  // callee at 0x222b20, declared only
void Callee2220e0(std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x2220e0, declared only

// A partial view of the class that owns the function.
class Obj222650
{
public:
    Obj222650& Function222650(std::uint64_t a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
