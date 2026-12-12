// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa7710, Objaa7710::Functionaa7710, Calleeaa79a0, a_arg1, a_arg2, Objaa7710::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaa7710;

void Calleeaa79a0(Objaa7710*, std::uint64_t, std::uint64_t, std::uint8_t);  // callee at 0xaa79a0, declared only

// A partial view of the class that owns the function.
class Objaa7710
{
public:
    Objaa7710& Functionaa7710(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
};
