// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja87850, Obja87850::Functiona87850, Calleea8ef90, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja87850;

std::uint32_t Calleea8ef90(Obja87850*);  // callee at 0xa8ef90, declared only

// A partial view of the class that owns the function.
class Obja87850
{
public:
    bool Functiona87850(std::uint32_t a_arg1);
};
