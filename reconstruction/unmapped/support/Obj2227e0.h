// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2227e0, Obj2227e0::Function2227e0, Callee222b20, Callee2220e0, Obj2227e0::unk00, Obj2227e0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Callee222b20(std::uint8_t);  // callee at 0x222b20, declared only
void Callee2220e0(std::uint64_t, void*, std::uint32_t);  // callee at 0x2220e0, declared only

// A partial view of the class that owns the function.
class Obj2227e0
{
public:
    void Function2227e0();

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
};
