// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1050b30, Obj1050b30::Function1050b30, g_unk1050b30_0, Member0_1050b30, Calleecde6a0, g_unk1050b30_1, Calleecde810: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1050b30;

struct Member0_1050b30
{
};

extern std::uint32_t g_unk1050b30_1;
extern Member0_1050b30 g_unk1050b30_0;

void Calleecde6a0(Member0_1050b30*, Obj1050b30*, std::uint8_t);  // callee at 0xcde6a0, declared only
void Calleecde810(Member0_1050b30*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj1050b30
{
public:
    void Function1050b30();
};
