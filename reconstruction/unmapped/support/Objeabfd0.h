// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeabfd0, Objeabfd0::Functioneabfd0, Callee15a97f8, Objeabfd0::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeabfd0;

void Callee15a97f8(Objeabfd0*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
class Objeabfd0
{
public:
    static void Functioneabfd0(Objeabfd0* a_arg0);

    std::uint32_t unk00;  // 00
};
