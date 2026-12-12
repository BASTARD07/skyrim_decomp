// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj583e30, Obj583e30::Function583e30, Callee10d710, a_arg1, Obj583e30::unk00, Obj583e30::unk08, Obj583e30::unk0C, Obj583e30::unk10, Obj583e30::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj583e30;

void Callee10d710(Obj583e30*, std::uint64_t, std::uint32_t);  // callee at 0x10d710, declared only

// A partial view of the class that owns the function.
class Obj583e30
{
public:
    Obj583e30& Function583e30(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};
