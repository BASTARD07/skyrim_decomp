// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj377f80, Obj377f80::Function377f80, g_unk377f80_0, Callee24cda0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk377f80_0;

void Callee24cda0(std::uint64_t);  // callee at 0x24cda0, declared only

// A partial view of the class that owns the function.
class Obj377f80
{
public:
    bool Function377f80();
};
