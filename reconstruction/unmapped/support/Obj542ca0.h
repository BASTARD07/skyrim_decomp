// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj542ca0, Obj542ca0::Function542ca0, Callee17eed0, Calleeeb1040, Obj542ca0::unk00, Obj542ca0::unk08, Obj542ca0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj542ca0;

std::uint64_t Callee17eed0();  // callee at 0x17eed0, declared only
void Calleeeb1040(Obj542ca0*, std::uint64_t);  // callee at 0xeb1040, declared only

// A partial view of the class that owns the function.
class Obj542ca0
{
public:
    Obj542ca0& Function542ca0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};
