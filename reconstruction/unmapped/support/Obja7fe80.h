// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7fe80, Obja7fe80::Functiona7fe80, Calleea7fca0, Calleea8d0e0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja7fe80;

void Calleea7fca0(Obja7fe80*, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0xa7fca0, declared only
void Calleea8d0e0(Obja7fe80*, std::uint32_t);  // callee at 0xa8d0e0, declared only

// A partial view of the class that owns the function.
class Obja7fe80
{
public:
    void Functiona7fe80(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3);
};
