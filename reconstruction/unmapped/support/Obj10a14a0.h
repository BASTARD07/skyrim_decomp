// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10a14a0, Obj10a14a0::Function10a14a0, g_unk10a14a0_0, Member0_10a14a0, Calleecddb50, g_unk10a14a0_1, Calleecde810, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_10a14a0
{
};

extern std::uint32_t g_unk10a14a0_1;
extern Member0_10a14a0 g_unk10a14a0_0;

std::uint32_t Calleecddb50(Member0_10a14a0*, std::uint64_t, std::uint32_t);  // callee at 0xcddb50, declared only
void Calleecde810(Member0_10a14a0*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj10a14a0
{
public:
    void Function10a14a0(std::uint64_t a_arg1);
};
