// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1208d0, Obj1208d0::Function1208d0, Callee15f0480, Callee15a743c: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1208d0;

void Callee15f0480();  // callee at 0x15f0480, declared only
void Callee15a743c(Obj1208d0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1208d0
{
public:
    Obj1208d0& Function1208d0();
};
