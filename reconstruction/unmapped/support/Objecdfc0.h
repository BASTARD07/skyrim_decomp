// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecdfc0, Objecdfc0::Functionecdfc0, Calleeed2f00, Calleeecf9f0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objecdfc0;

std::uint64_t Calleeed2f00();  // callee at 0xed2f00, declared only
void Calleeecf9f0(Objecdfc0*, std::uint64_t, std::uint64_t);  // callee at 0xecf9f0, declared only

// A partial view of the class that owns the function.
class Objecdfc0
{
public:
    void Functionecdfc0(std::uint64_t a_arg1);
};
