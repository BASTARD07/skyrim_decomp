// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj86fd20, Obj86fd20::Function86fd20, Callee639f00, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj86fd20;

void Callee639f00(std::uint64_t, Obj86fd20*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj86fd20
{
public:
    void Function86fd20(std::uint64_t a_arg1);
};
