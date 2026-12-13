// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa8980, Objaa8980::Functionaa8980, Calleeab07e0, Calleeaa9140, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa8980;

std::uint64_t Calleeab07e0(std::uint64_t, Objaa8980*);  // callee at 0xab07e0, declared only
void Calleeaa9140(std::uint32_t, Objaa8980*, std::uint64_t, std::uint64_t);  // callee at 0xaa9140, declared only

// A partial view of the class that owns the function.
class Objaa8980
{
public:
    void Functionaa8980(std::uint64_t a_arg1);
};
