// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabf530, Objabf530::Functionabf530, Calleeabf190, Calleeabf740, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objabf530;

std::uint64_t Calleeabf190(Objabf530*, std::uint64_t);  // callee at 0xabf190, declared only
void Calleeabf740(Objabf530*, std::uint64_t, std::uint64_t);  // callee at 0xabf740, declared only

// A partial view of the class that owns the function.
class Objabf530
{
public:
    std::uint64_t Functionabf530(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
