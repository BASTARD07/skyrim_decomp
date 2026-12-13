// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj105df00, Obj105df00::Function105df00, g_unk105df00_0, Callee107cb70, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk105df00_0;

void Callee107cb70(std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0x107cb70, declared only

// A partial view of the class that owns the function.
class Obj105df00
{
public:
    void Function105df00(std::uint32_t a_arg1);
};
