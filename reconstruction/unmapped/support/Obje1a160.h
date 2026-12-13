// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje1a160, Obje1a160::Functione1a160, Calleee168d0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje1a160;

void Calleee168d0(std::uint64_t, Obje1a160*);  // callee at 0xe168d0, declared only

// A partial view of the class that owns the function.
class Obje1a160
{
public:
    std::uint64_t Functione1a160(std::uint64_t a_arg1);
};
