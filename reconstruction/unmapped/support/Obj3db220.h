// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3db220, Obj3db220::Function3db220, Callee3ee370, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee3ee370(std::uint64_t);  // callee at 0x3ee370, declared only

// A partial view of the class that owns the function.
class Obj3db220
{
public:
    std::uint32_t Function3db220(std::uint64_t a_arg1);
};
