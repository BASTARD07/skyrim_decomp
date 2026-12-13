// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja3ed90, Obja3ed90::Functiona3ed90, g_unka3ed90_0, Callee1a2200, Callee2be610, g_unka3ed90_1, Member0_a3ed90, Callee9cf6e0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja3ed90;

struct Member0_a3ed90
{
};

extern std::uint64_t g_unka3ed90_0;
extern Member0_a3ed90 g_unka3ed90_1;

std::uint8_t Callee1a2200(std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x1a2200, declared only
void Callee2be610(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x2be610, declared only
void Callee9cf6e0(std::uint64_t, Member0_a3ed90*, Obja3ed90*, std::uint32_t, std::uint32_t);  // callee at 0x9cf6e0, declared only

// A partial view of the class that owns the function.
class Obja3ed90
{
public:
    void Functiona3ed90(std::uint32_t a_arg1, std::uint64_t a_arg2);
};
