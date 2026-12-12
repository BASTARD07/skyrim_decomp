// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5c7470, Obj5c7470::Function5c7470, Callee5bb3b0, Callee5bb9d0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5c7470;

void Callee5bb3b0(Obj5c7470*, std::uint8_t);  // callee at 0x5bb3b0, declared only
void Callee5bb9d0(Obj5c7470*, std::uint64_t);  // callee at 0x5bb9d0, declared only

// A partial view of the class that owns the function.
class Obj5c7470
{
public:
    void Function5c7470(std::uint64_t a_arg1);
};
