// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1198fa0, Obj1198fa0::Function1198fa0, Callee1198fc0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1198fa0;

void Callee1198fc0(Obj1198fa0*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x1198fc0, declared only

// A partial view of the class that owns the function.
class Obj1198fa0
{
public:
    void Function1198fa0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
