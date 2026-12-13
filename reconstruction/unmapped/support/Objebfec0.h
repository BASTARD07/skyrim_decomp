// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objebfec0, Objebfec0::Functionebfec0, Calleeec0670, Calleeec06e0, local, a_arg1, Localebfec0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objebfec0;
struct Localebfec0;

struct Localebfec0
{

};

std::uint32_t Calleeec0670(Objebfec0*, std::uint64_t, std::uint32_t, Localebfec0*);  // callee at 0xec0670, declared only
void Calleeec06e0(Objebfec0*);  // callee at 0xec06e0, declared only

// A partial view of the class that owns the function.
class Objebfec0
{
public:
    void Functionebfec0(std::uint64_t a_arg1);
};
