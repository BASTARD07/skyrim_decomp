// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2dc600, Obj2dc600::Function2dc600, Callee2e40c0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee2e40c0(std::uint64_t);  // callee at 0x2e40c0, declared only

// A partial view of the class that owns the function.
class Obj2dc600
{
public:
    std::uint32_t Function2dc600(std::uint64_t a_arg1);
};
