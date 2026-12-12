// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdd4b50, Objdd4b50::Functiondd4b50, g_unkdd4b50_0, Member0_dd4b50, Calleecfc860, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_dd4b50
{
};

extern Member0_dd4b50 g_unkdd4b50_0;

void Calleecfc860(std::uint64_t, Member0_dd4b50*);  // callee at 0xcfc860, declared only

// A partial view of the class that owns the function.
class Objdd4b50
{
public:
    std::uint64_t Functiondd4b50(std::uint64_t a_arg1);
};
