// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj65d130, Obj65d130::Function65d130, Callee662e10, Callee664690, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj65d130;

std::uint64_t Callee662e10();  // callee at 0x662e10, declared only
void Callee664690(std::uint64_t, Obj65d130*);  // callee at 0x664690, declared only

// A partial view of the class that owns the function.
class Obj65d130
{
public:
    static void Function65d130(Obj65d130* a_arg0);
};
