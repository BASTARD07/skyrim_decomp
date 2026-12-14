// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13e5fe0, Obj13e5fe0::Function13e5fe0, Callee13e5ee0, Callee13e5e30, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13e5fe0;

std::uint8_t Callee13e5ee0();  // callee at 0x13e5ee0, declared only
void Callee13e5e30(Obj13e5fe0*, std::uint64_t);  // callee at 0x13e5e30, declared only

// A partial view of the class that owns the function.
class Obj13e5fe0
{
public:
    void Function13e5fe0(void* a_arg1, std::uint64_t a_arg2);
};
