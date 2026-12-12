// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa8ee0, Objaa8ee0::Functionaa8ee0, Calleeab07e0, Calleeaa8e80, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa8ee0;

std::uint64_t Calleeab07e0(std::uint64_t, Objaa8ee0*);  // callee at 0xab07e0, declared only
void Calleeaa8e80(Objaa8ee0*, std::uint64_t, std::uint64_t);  // callee at 0xaa8e80, declared only

// A partial view of the class that owns the function.
class Objaa8ee0
{
public:
    void Functionaa8ee0(std::uint64_t a_arg1);
};
