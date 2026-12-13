// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj140ef30, Obj140ef30::Function140ef30, Callee15a97f8, Callee1410540: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj140ef30;

void Callee15a97f8(Obj140ef30*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only
void Callee1410540(Obj140ef30*);  // callee at 0x1410540, declared only

// A partial view of the class that owns the function.
class Obj140ef30
{
public:
    Obj140ef30& Function140ef30();
};
