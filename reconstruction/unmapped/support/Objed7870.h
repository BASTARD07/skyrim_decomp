// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed7870, Objed7870::Functioned7870, Calleece32d0, a_arg1, Objed7870::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleece32d0(std::uint64_t);  // callee at 0xce32d0, declared only

// A partial view of the class that owns the function.
class Objed7870
{
public:
    Objed7870& Functioned7870(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
};
