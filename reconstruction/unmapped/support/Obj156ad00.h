// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj156ad00, Obj156ad00::Function156ad00, g_unk156ad00_0, Member0_156ad00, Calleecdd7e0, Calleecdfc60, g_unk156ad00_1, Calleecde810, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj156ad00;

struct Member0_156ad00
{
};

extern std::uint32_t g_unk156ad00_1;
extern Member0_156ad00 g_unk156ad00_0;

std::uint64_t Calleecdd7e0(Member0_156ad00*, std::uint32_t);  // callee at 0xcdd7e0, declared only
void Calleecdfc60(std::uint64_t, Obj156ad00*);  // callee at 0xcdfc60, declared only
void Calleecde810(Member0_156ad00*, std::uint32_t*);  // callee at 0xcde810, declared only

// A partial view of the class that owns the function.
class Obj156ad00
{
public:
    static void Function156ad00(Obj156ad00* a_arg0);
};
