// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja65110, Obja65110::Functiona65110, Callee1c7d00, Callee416bd0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Callee1c7d00();  // callee at 0x1c7d00, declared only
void Callee416bd0(std::uint64_t, std::uint32_t);  // callee at 0x416bd0, declared only

// A partial view of the class that owns the function.
class Obja65110
{
public:
    void Functiona65110(void* a_arg1, void* a_arg2, std::uint32_t a_arg3);
};
