// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11974d0, Obj11974d0::Function11974d0, Callee11974f0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11974d0;

void Callee11974f0(Obj11974d0*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x11974f0, declared only

// A partial view of the class that owns the function.
class Obj11974d0
{
public:
    void Function11974d0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
