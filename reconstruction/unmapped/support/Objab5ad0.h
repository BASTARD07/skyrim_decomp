// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab5ad0, Objab5ad0::Functionab5ad0, Calleeab5750, Calleeab5ce0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objab5ad0;

std::uint64_t Calleeab5750(Objab5ad0*, std::uint64_t);  // callee at 0xab5750, declared only
void Calleeab5ce0(Objab5ad0*, std::uint64_t, std::uint64_t);  // callee at 0xab5ce0, declared only

// A partial view of the class that owns the function.
class Objab5ad0
{
public:
    std::uint64_t Functionab5ad0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
