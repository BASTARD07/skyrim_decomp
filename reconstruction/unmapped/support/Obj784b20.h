// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj784b20, Obj784b20::Function784b20, Callee6e49e0, Callee788a30, g_unk784b20_0, Callee669370, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj784b20;

extern std::uint64_t g_unk784b20_0;

std::uint8_t Callee6e49e0();  // callee at 0x6e49e0, declared only
void Callee788a30(Obj784b20*, std::uint64_t);  // callee at 0x788a30, declared only
void Callee669370(std::uint64_t, std::uint64_t);  // callee at 0x669370, declared only

// A partial view of the class that owns the function.
class Obj784b20
{
public:
    void Function784b20(std::uint64_t a_arg1);
};
