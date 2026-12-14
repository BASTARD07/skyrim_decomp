// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121140, Obj121140::Function121140, Calleecde4a0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj121140;

void Calleecde4a0(Obj121140*, std::uint64_t, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0xcde4a0, declared only

// A partial view of the class that owns the function.
class Obj121140
{
public:
    void Function121140(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
