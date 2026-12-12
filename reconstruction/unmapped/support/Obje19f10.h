// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje19f10, Obje19f10::Functione19f10, g_unke19f10_0, Member0_e19f10, Calleecfc860, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e19f10
{
};

extern Member0_e19f10 g_unke19f10_0;

void Calleecfc860(std::uint64_t, Member0_e19f10*);  // callee at 0xcfc860, declared only

// A partial view of the class that owns the function.
class Obje19f10
{
public:
    std::uint64_t Functione19f10(std::uint64_t a_arg1);
};
