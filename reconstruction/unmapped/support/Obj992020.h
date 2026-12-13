// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj992020, Obj992020::Function992020, g_unk992020_0, Calleecf97b0, g_unk992020_1, Calleecefd90, Calleeeb1380, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj992020;

extern std::uint64_t g_unk992020_0;
extern std::uint64_t g_unk992020_1;

std::uint8_t Calleecf97b0(std::uint64_t);  // callee at 0xcf97b0, declared only
std::uint8_t Calleecefd90(std::uint64_t, Obj992020*, std::uint32_t, std::uint64_t);  // callee at 0xcefd90, declared only
std::uint32_t Calleeeb1380(std::uint64_t);  // callee at 0xeb1380, declared only

// A partial view of the class that owns the function.
class Obj992020
{
public:
    bool Function992020(std::uint64_t a_arg1);
};
