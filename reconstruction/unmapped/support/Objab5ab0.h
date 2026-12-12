// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab5ab0, Objab5ab0::Functionab5ab0, Calleeab5920, local, a_arg1, a_arg2, Localab5ab0, Localab5ab0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objab5ab0;
struct Localab5ab0;

struct Localab5ab0
{
    std::uint64_t unk00;  // 00
};

void Calleeab5920(Objab5ab0*, std::uint64_t, Localab5ab0*);  // callee at 0xab5920, declared only

// A partial view of the class that owns the function.
class Objab5ab0
{
public:
    std::uint64_t Functionab5ab0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
