// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7cd710, Obj7cd710::Function7cd710, Callee6e49e0, Callee6ae9c0, g_unk7cd710_0, Callee6691b0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk7cd710_0;

std::uint8_t Callee6e49e0();  // callee at 0x6e49e0, declared only
void Callee6ae9c0(std::uint64_t, std::uint32_t);  // callee at 0x6ae9c0, declared only
void Callee6691b0(std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x6691b0, declared only

// A partial view of the class that owns the function.
class Obj7cd710
{
public:
    bool Function7cd710(std::uint64_t a_arg1);
};
