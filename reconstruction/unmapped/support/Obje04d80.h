// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje04d80, Obje04d80::Functione04d80, g_unke04d80_0, Member0_e04d80, Calleed06930, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje04d80;

struct Member0_e04d80
{
};

extern Member0_e04d80 g_unke04d80_0;

void Calleed06930(std::uint64_t, Member0_e04d80*, Obje04d80*);  // callee at 0xd06930, declared only

// A partial view of the class that owns the function.
class Obje04d80
{
public:
    std::uint64_t Functione04d80(std::uint64_t a_arg1);
};
