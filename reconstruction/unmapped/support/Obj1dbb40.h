// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1dbb40, Obj1dbb40::Function1dbb40, Callee15a97f8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1dbb40;

void Callee15a97f8(Obj1dbb40*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
class Obj1dbb40
{
public:
    Obj1dbb40& Function1dbb40();
};
