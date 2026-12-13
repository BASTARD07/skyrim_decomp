// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj90f760, Obj90f760::Function90f760, Callee90fa80, a_arg1, a_arg2, Obj90f760::unk00, Obj90f760::unk08, Obj90f760::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee90fa80();  // callee at 0x90fa80, declared only

// A partial view of the class that owns the function.
class Obj90f760
{
public:
    Obj90f760& Function90f760(void* a_arg1, std::uint8_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};
