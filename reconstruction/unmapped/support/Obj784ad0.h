// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj784ad0, Obj784ad0::Function784ad0, Callee6e49e0, Callee788830, g_unk784ad0_0, Callee669340, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj784ad0;

extern std::uint64_t g_unk784ad0_0;

std::uint8_t Callee6e49e0();  // callee at 0x6e49e0, declared only
void Callee788830(Obj784ad0*, std::uint64_t);  // callee at 0x788830, declared only
void Callee669340(std::uint64_t, std::uint64_t);  // callee at 0x669340, declared only

// A partial view of the class that owns the function.
class Obj784ad0
{
public:
    void Function784ad0(std::uint64_t a_arg1);
};
