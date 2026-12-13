// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10c1be0, Obj10c1be0::Function10c1be0, Calleeef9880, Calleeee51a0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeef9880();  // callee at 0xef9880, declared only
void Calleeee51a0(std::uint64_t);  // callee at 0xee51a0, declared only

// A partial view of the class that owns the function.
class Obj10c1be0
{
public:
    void Function10c1be0(std::uint64_t a_arg1);
};
