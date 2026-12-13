// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10a1440, Obj10a1440::Function10a1440, g_unk10a1440_0, Member0_10a1440, Calleecde6a0, g_unk10a1440_1, Calleecde810, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_10a1440
{
};

extern std::uint32_t g_unk10a1440_1;
extern Member0_10a1440 g_unk10a1440_0;

void Calleecde6a0(Member0_10a1440*, std::uint64_t, std::uint8_t);  // callee at 0xcde6a0, declared only
void Calleecde810(Member0_10a1440*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj10a1440
{
public:
    void Function10a1440(std::uint64_t a_arg1);
};
