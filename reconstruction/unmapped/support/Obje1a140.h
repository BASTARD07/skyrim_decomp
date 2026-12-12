// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje1a140, Obje1a140::Functione1a140, Calleee16700, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje1a140;

void Calleee16700(std::uint64_t, Obje1a140*);  // callee at 0xe16700, declared only

// A partial view of the class that owns the function.
class Obje1a140
{
public:
    std::uint64_t Functione1a140(std::uint64_t a_arg1);
};
