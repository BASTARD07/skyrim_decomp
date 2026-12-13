// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab0490, Objab0490::Functionab0490, Calleeab1030, Calleeab0190, a_arg1, a_arg2, Objab0490::unk00, Objab0490::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleeab1030(void*);  // callee at 0xab1030, declared only
void Calleeab0190(std::uint64_t, void*, std::uint64_t, std::uint64_t);  // callee at 0xab0190, declared only

// A partial view of the class that owns the function.
class Objab0490
{
public:
    std::uint64_t Functionab0490(std::uint64_t a_arg1, std::uint64_t a_arg2);

    void* unk00;  // 00
    void* unk08;  // 08
};
