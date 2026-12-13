// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15328c0, Obj15328c0::Function15328c0, Callee15a993c, Callee15a98ca, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

float Callee15a993c();  // callee at 0x15a993c, declared only
void Callee15a98ca(float, float);  // callee at 0x15a98ca, declared only

// A partial view of the class that owns the function.
class Obj15328c0
{
public:
    float Function15328c0(float a_arg1);
};
