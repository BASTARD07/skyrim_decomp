// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj73b010, Obj73b010::Function73b010, Callee78eb40, Obj73b010::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee78eb40();  // callee at 0x78eb40, declared only

// A partial view of the class that owns the function.
class Obj73b010
{
public:
    Obj73b010& Function73b010();

    std::uint64_t unk00;  // 00
};
