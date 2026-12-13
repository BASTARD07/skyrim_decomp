// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce3e60, Objce3e60::Functionce3e60, g_unkce3e60_0, Member0_ce3e60, Calleecde250, g_unkce3e60_1, Calleecde810, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ce3e60
{
};

extern std::uint32_t g_unkce3e60_1;
extern Member0_ce3e60 g_unkce3e60_0;

std::uint64_t Calleecde250(Member0_ce3e60*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xcde250, declared only
void Calleecde810(Member0_ce3e60*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Objce3e60
{
public:
    void Functionce3e60(std::uint64_t a_arg1);
};
