// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcc0910, Objcc0910::Functioncc0910, Calleeaa5a90, Calleecc09e0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcc0910;

std::uint32_t Calleeaa5a90(std::uint64_t);  // callee at 0xaa5a90, declared only
void Calleecc09e0(Objcc0910*, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0xcc09e0, declared only

// A partial view of the class that owns the function.
class Objcc0910
{
public:
    std::uint64_t Functioncc0910(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
