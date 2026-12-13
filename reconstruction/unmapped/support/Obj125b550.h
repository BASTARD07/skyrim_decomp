// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj125b550, Obj125b550::Function125b550, Callee125b5f0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj125b550;

void Callee125b5f0(Obj125b550*, std::uint32_t, std::uint32_t, std::uint64_t);  // callee at 0x125b5f0, declared only

// A partial view of the class that owns the function.
class Obj125b550
{
public:
    Obj125b550& Function125b550(std::uint64_t a_arg1);
};
