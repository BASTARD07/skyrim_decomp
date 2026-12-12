// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab04e0, Objab04e0::Functionab04e0, Calleeab1030, Calleeab0590, a_arg1, Objab04e0::unk00, Objab04e0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleeab1030(void*);  // callee at 0xab1030, declared only
void Calleeab0590(std::uint64_t, void*, std::uint64_t);  // callee at 0xab0590, declared only

// A partial view of the class that owns the function.
class Objab04e0
{
public:
    std::uint64_t Functionab04e0(std::uint64_t a_arg1);

    void* unk00;  // 00
    void* unk08;  // 08
};
