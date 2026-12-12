// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15e0f80, Obj15e0f80::Function15e0f80, g_unk15e0f80_0, Calleecf3270: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk15e0f80_0;

void Calleecf3270(std::uint64_t);  // callee at 0xcf3270, declared only

// A partial view of the class that owns the function.
class Obj15e0f80
{
public:
    void Function15e0f80();
};
