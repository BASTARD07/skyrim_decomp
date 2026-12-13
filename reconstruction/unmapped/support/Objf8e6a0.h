// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf8e6a0, Objf8e6a0::Functionf8e6a0, Calleef6fd10, Calleeedc070, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objf8e6a0;

void Calleef6fd10();  // callee at 0xf6fd10, declared only
void Calleeedc070(std::uint64_t, Objf8e6a0*);  // callee at 0xedc070, declared only

// A partial view of the class that owns the function.
class Objf8e6a0
{
public:
    void Functionf8e6a0(std::uint64_t a_arg1);
};
