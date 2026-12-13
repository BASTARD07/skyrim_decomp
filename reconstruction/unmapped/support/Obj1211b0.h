// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1211b0, Obj1211b0::Function1211b0, g_unk1211b0_0, Member0_1211b0, Calleecde4a0, g_unk1211b0_1, Calleecde810, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1211b0;

struct Member0_1211b0
{
};

extern std::uint32_t g_unk1211b0_1;
extern Member0_1211b0 g_unk1211b0_0;

void Calleecde4a0(Member0_1211b0*, Obj1211b0*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0xcde4a0, declared only
void Calleecde810(Member0_1211b0*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj1211b0
{
public:
    void Function1211b0(std::uint64_t a_arg1);
};
