// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj137bc80, Obj137bc80::Function137bc80, Callee15a97f8, Callee137cbe0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj137bc80;

void Callee15a97f8(Obj137bc80*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only
void Callee137cbe0(Obj137bc80*);  // callee at 0x137cbe0, declared only

// A partial view of the class that owns the function.
class Obj137bc80
{
public:
    void Function137bc80();
};
