// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11b44f0, Obj11b44f0::Function11b44f0, g_unk11b44f0_0, Member0_11b44f0, Calleecde6a0, g_unk11b44f0_1, Calleecde810: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11b44f0;

struct Member0_11b44f0
{
};

extern std::uint32_t g_unk11b44f0_1;
extern Member0_11b44f0 g_unk11b44f0_0;

void Calleecde6a0(Member0_11b44f0*, Obj11b44f0*, std::uint32_t);  // callee at 0xcde6a0, declared only
void Calleecde810(Member0_11b44f0*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj11b44f0
{
public:
    void Function11b44f0();
};
