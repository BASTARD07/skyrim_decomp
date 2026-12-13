// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj39b0c0, Obj39b0c0::Function39b0c0, i, Callee3e2b20, Obj39b0c0::unk00, Obj39b0c0::unk08, Obj39b0c0::unk10, Obj39b0c0::unk18, Obj39b0c0::unk1C, Obj39b0c0::unk1E, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee3e2b20(void*, std::uint64_t);  // callee at 0x3e2b20, declared only

// A partial view of the class that owns the function.
class Obj39b0c0
{
public:
    void Function39b0c0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void** unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint16_t unk1C;  // 1C
    std::uint8_t unk1E;  // 1E
};
