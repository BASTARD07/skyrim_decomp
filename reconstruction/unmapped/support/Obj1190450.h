// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1190450, Obj1190450::Function1190450, Callee11a4d50, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1190450;

void Callee11a4d50(Obj1190450*, std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);  // callee at 0x11a4d50, declared only

// A partial view of the class that owns the function.
class Obj1190450
{
public:
    Obj1190450& Function1190450(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
