// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15a8308, Obj15a8308::Function15a8308, Callee15a8cac, Callee15a96e8, Callee15a9c66: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee15a8cac();  // callee at 0x15a8cac, declared only
std::uint32_t Callee15a96e8();  // callee at 0x15a96e8, declared only
void Callee15a9c66(std::uint32_t);  // callee at 0x15a9c66, declared only

// A partial view of the class that owns the function.
class Obj15a8308
{
public:
    void Function15a8308();
};
