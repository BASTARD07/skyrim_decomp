// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja2f580, Obja2f580::Functiona2f580, g_unka2f580_0, Member0_a2f580, Callee9cf6e0, Callee320140, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja2f580;

struct Member0_a2f580
{
};

extern Member0_a2f580 g_unka2f580_0;

void Callee9cf6e0(std::uint64_t, Member0_a2f580*, Obja2f580*, std::uint32_t, std::uint32_t);  // callee at 0x9cf6e0, declared only
std::uint32_t Callee320140(std::uint64_t, std::uint64_t);  // callee at 0x320140, declared only

// A partial view of the class that owns the function.
class Obja2f580
{
public:
    std::uint32_t Functiona2f580(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
