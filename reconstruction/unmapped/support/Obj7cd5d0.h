// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7cd5d0, Obj7cd5d0::Function7cd5d0, Callee6e49e0, Callee6ae9c0, g_unk7cd5d0_0, Callee6691b0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk7cd5d0_0;

std::uint8_t Callee6e49e0();  // callee at 0x6e49e0, declared only
void Callee6ae9c0(std::uint64_t, std::uint32_t);  // callee at 0x6ae9c0, declared only
void Callee6691b0(std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x6691b0, declared only

// A partial view of the class that owns the function.
class Obj7cd5d0
{
public:
    bool Function7cd5d0(std::uint64_t a_arg1);
};
