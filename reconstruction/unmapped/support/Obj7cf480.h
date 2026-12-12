// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7cf480, Obj7cf480::Function7cf480, g_unk7cf480_0, Callee8fb6c0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk7cf480_0;

void Callee8fb6c0(std::uint64_t, std::uint8_t);  // callee at 0x8fb6c0, declared only

// A partial view of the class that owns the function.
class Obj7cf480
{
public:
    bool Function7cf480();
};
