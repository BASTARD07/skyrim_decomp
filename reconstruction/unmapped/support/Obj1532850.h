// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1532850, Obj1532850::Function1532850, Callee15a98ca, a_arg1, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

float Callee15a98ca(float, float);  // callee at 0x15a98ca, declared only

// A partial view of the class that owns the function.
class Obj1532850
{
public:
    static float Function1532850(float a_arg0, float a_arg1);
};
