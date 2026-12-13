// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj144fba0, Obj144fba0::Function144fba0, Callee15a97f8, Callee1452b10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj144fba0;

void Callee15a97f8(Obj144fba0*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only
void Callee1452b10(Obj144fba0*);  // callee at 0x1452b10, declared only

// A partial view of the class that owns the function.
class Obj144fba0
{
public:
    void Function144fba0();
};
