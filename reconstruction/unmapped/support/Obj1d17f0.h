// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1d17f0, Obj1d17f0::Function1d17f0, Callee1d1510, Calleefc98c0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1d17f0;

void Callee1d1510(std::uint64_t, Obj1d17f0*);  // callee at 0x1d1510, declared only
void Calleefc98c0(Obj1d17f0*, std::uint64_t, std::uint64_t);  // callee at 0xfc98c0, declared only

// A partial view of the class that owns the function.
class Obj1d17f0
{
public:
    void Function1d17f0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
