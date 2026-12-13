// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja3a550, Obja3a550::Functiona3a550, Callee2a3dd0, Callee2a3940, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee2a3dd0(std::uint64_t);  // callee at 0x2a3dd0, declared only
void Callee2a3940(std::uint64_t, float, std::uint32_t);  // callee at 0x2a3940, declared only

// A partial view of the class that owns the function.
class Obja3a550
{
public:
    void Functiona3a550(void* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, float a_arg4);
};
