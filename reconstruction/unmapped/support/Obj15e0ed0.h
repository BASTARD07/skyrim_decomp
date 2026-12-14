// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15e0ed0, Obj15e0ed0::Function15e0ed0, g_unk15e0ed0_0, Callee1182970, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15e0ed0;

extern std::uint64_t g_unk15e0ed0_0;

void Callee1182970(std::uint64_t, Obj15e0ed0*, std::uint64_t, float, std::uint64_t);  // callee at 0x1182970, declared only

// A partial view of the class that owns the function.
class Obj15e0ed0
{
public:
    Obj15e0ed0& Function15e0ed0(std::uint64_t a_arg1, float a_arg2, std::uint64_t a_arg3);
};
