// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3642a0, Obj3642a0::Function3642a0, Callee1d61a0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1d61a0(std::uint64_t);  // callee at 0x1d61a0, declared only

// A partial view of the class that owns the function.
class Obj3642a0
{
public:
    bool Function3642a0(void* a_arg1, std::uint64_t a_arg2);
};
