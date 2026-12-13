// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce3eb0, Objce3eb0::Functionce3eb0, g_unkce3eb0_0, Member0_ce3eb0, Calleecde6a0, g_unkce3eb0_1, Calleecde810, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ce3eb0
{
};

extern std::uint32_t g_unkce3eb0_1;
extern Member0_ce3eb0 g_unkce3eb0_0;

void Calleecde6a0(Member0_ce3eb0*, std::uint64_t, std::uint32_t);  // callee at 0xcde6a0, declared only
void Calleecde810(Member0_ce3eb0*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Objce3eb0
{
public:
    void Functionce3eb0(std::uint64_t a_arg1);
};
