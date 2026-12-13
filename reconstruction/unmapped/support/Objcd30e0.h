// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcd30e0, Objcd30e0::Functioncd30e0, g_unkcd30e0_0, Member0_cd30e0, Calleecde6a0, g_unkcd30e0_1, Calleecde810, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_cd30e0
{
};

extern std::uint32_t g_unkcd30e0_1;
extern Member0_cd30e0 g_unkcd30e0_0;

void Calleecde6a0(Member0_cd30e0*, std::uint64_t, std::uint32_t);  // callee at 0xcde6a0, declared only
void Calleecde810(Member0_cd30e0*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Objcd30e0
{
public:
    void Functioncd30e0(std::uint64_t a_arg1);
};
