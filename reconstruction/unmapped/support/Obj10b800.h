// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10b800, Obj10b800::Function10b800, Callee15a97ec, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10b800;

void Callee15a97ec(Obj10b800*, std::uint64_t, std::uint64_t);  // callee at 0x15a97ec, declared only

// A partial view of the class that owns the function.
class Obj10b800
{
public:
    Obj10b800& Function10b800(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
