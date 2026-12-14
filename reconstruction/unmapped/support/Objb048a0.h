// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb048a0, Objb048a0::Functionb048a0, Calleeb04d20, Calleeb01990, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb048a0;

void Calleeb04d20();  // callee at 0xb04d20, declared only
void Calleeb01990(Objb048a0*, std::uint64_t, float);  // callee at 0xb01990, declared only

// A partial view of the class that owns the function.
class Objb048a0
{
public:
    void Functionb048a0(std::uint64_t a_arg1, float a_arg2);
};
