// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj131e840, Obj131e840::Function131e840, g_unk131e840_0, Callee13b36a0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj131e840;

extern std::uint64_t (*g_unk131e840_0)(std::uint32_t);
void Callee13b36a0(std::uint64_t, Obj131e840*, std::uint64_t, std::uint64_t);  // callee at 0x13b36a0, declared only

// A partial view of the class that owns the function.
class Obj131e840
{
public:
    void Function131e840(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
