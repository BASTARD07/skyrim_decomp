// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1621780, Obj1621780::Function1621780, Callee16217b0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1621780;

float Callee16217b0(Obj1621780*);  // callee at 0x16217b0, declared only

// A partial view of the class that owns the function.
class Obj1621780
{
public:
    bool Function1621780(float a_arg1);
};
