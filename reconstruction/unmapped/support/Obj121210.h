// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121210, Obj121210::Function121210, g_unk121210_0, Member0_121210, Calleecde6a0, g_unk121210_1, Calleecde810: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj121210;

struct Member0_121210
{
};

extern std::uint32_t g_unk121210_1;
extern Member0_121210 g_unk121210_0;

void Calleecde6a0(Member0_121210*, Obj121210*, std::uint32_t);  // callee at 0xcde6a0, declared only
void Calleecde810(Member0_121210*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj121210
{
public:
    void Function121210();
};
