// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15a8500, Obj15a8500::Function15a8500, Callee15a96e0, Callee15a9c4e: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint32_t Callee15a96e0();  // callee at 0x15a96e0, declared only
void Callee15a9c4e(std::uint32_t);  // callee at 0x15a9c4e, declared only

// A partial view of the class that owns the function.
class Obj15a8500
{
public:
    void Function15a8500();
};
