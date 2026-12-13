// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1321730, Obj1321730::Function1321730, Callee1321750, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1321730;

void Callee1321750(Obj1321730*, std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0x1321750, declared only

// A partial view of the class that owns the function.
class Obj1321730
{
public:
    Obj1321730& Function1321730(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
