// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13045a0, Obj13045a0::Function13045a0, Callee12fc5f0, Callee13045f0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13045a0;

void Callee12fc5f0();  // callee at 0x12fc5f0, declared only
void Callee13045f0(Obj13045a0*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x13045f0, declared only

// A partial view of the class that owns the function.
class Obj13045a0
{
public:
    Obj13045a0& Function13045a0(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);
};
