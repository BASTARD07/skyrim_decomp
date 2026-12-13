// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa5d70, Objaa5d70::Functionaa5d70, Calleeaa5a90, Calleeaa3a10, Calleeaa5a40, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa5d70;

std::uint32_t Calleeaa5a90(Objaa5d70*);  // callee at 0xaa5a90, declared only
std::uint64_t Calleeaa3a10(std::uint64_t, std::uint32_t);  // callee at 0xaa3a10, declared only
void Calleeaa5a40(std::uint64_t, Objaa5d70*);  // callee at 0xaa5a40, declared only

// A partial view of the class that owns the function.
class Objaa5d70
{
public:
    std::uint64_t Functionaa5d70(std::uint64_t a_arg1);
};
