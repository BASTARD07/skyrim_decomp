// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja45170, Obja45170::Functiona45170, Callee301120, g_unka45170_0, Member0_a45170, Callee9cf6e0, Callee190b40, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja45170;

struct Member0_a45170
{
};

extern Member0_a45170 g_unka45170_0;

std::uint64_t Callee301120(std::uint64_t);  // callee at 0x301120, declared only
void Callee9cf6e0(std::uint64_t, Member0_a45170*, Obja45170*, std::uint32_t, std::uint32_t);  // callee at 0x9cf6e0, declared only
bool Callee190b40(std::uint64_t);  // callee at 0x190b40, declared only

// A partial view of the class that owns the function.
class Obja45170
{
public:
    bool Functiona45170(std::uint32_t a_arg1, std::uint64_t a_arg2);
};
