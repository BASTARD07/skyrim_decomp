// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed3e80, Objed3e80::Functioned3e80, Calleeed4140, a_arg1, Objed3e80::unk00, Objed3e80::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objed3e80;

void Calleeed4140(Objed3e80*, std::uint64_t);  // callee at 0xed4140, declared only

// A partial view of the class that owns the function.
class Objed3e80
{
public:
    Objed3e80& Functioned3e80(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
