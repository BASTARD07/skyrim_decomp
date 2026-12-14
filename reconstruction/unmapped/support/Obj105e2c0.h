// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj105e2c0, Obj105e2c0::Function105e2c0, g_unk105e2c0_0, Callee105e6a0, g_unk105e2c0_1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk105e2c0_0;
extern std::uint64_t g_unk105e2c0_1;

void Callee105e6a0(std::uint64_t, std::uint32_t);  // callee at 0x105e6a0, declared only

// A partial view of the class that owns the function.
class Obj105e2c0
{
public:
    void Function105e2c0();
};
