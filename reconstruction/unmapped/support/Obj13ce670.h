// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13ce670, Obj13ce670::Function13ce670, Callee15a97f8, Callee13ceff0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13ce670;

void Callee15a97f8(Obj13ce670*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only
void Callee13ceff0(Obj13ce670*);  // callee at 0x13ceff0, declared only

// A partial view of the class that owns the function.
class Obj13ce670
{
public:
    Obj13ce670& Function13ce670();
};
