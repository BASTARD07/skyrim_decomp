// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15a7488, Obj15a7488::Function15a7488, Callee15a8aa8, Callee15a9bee: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint32_t Callee15a8aa8();  // callee at 0x15a8aa8, declared only
void Callee15a9bee(std::uint32_t);  // callee at 0x15a9bee, declared only

// A partial view of the class that owns the function.
class Obj15a7488
{
public:
    void Function15a7488();
};
