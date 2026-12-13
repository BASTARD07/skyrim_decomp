// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj65d100, Obj65d100::Function65d100, Callee662e10, Callee6635b0, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj65d100;

std::uint64_t Callee662e10();  // callee at 0x662e10, declared only
void Callee6635b0(std::uint64_t, Obj65d100*);  // callee at 0x6635b0, declared only

// A partial view of the class that owns the function.
class Obj65d100
{
public:
    static void Function65d100(Obj65d100* a_arg0);
};
