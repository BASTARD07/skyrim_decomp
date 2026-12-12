// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj203fb0, Obj203fb0::Function203fb0, Callee15a9804, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj203fb0;

std::uint32_t Callee15a9804(Obj203fb0*, std::uint64_t, std::uint32_t);  // callee at 0x15a9804, declared only

// A partial view of the class that owns the function.
class Obj203fb0
{
public:
    bool Function203fb0(std::uint64_t a_arg1);
};
