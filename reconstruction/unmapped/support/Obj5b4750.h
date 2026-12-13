// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5b4750, Obj5b4750::Function5b4750, Callee647dd0, g_unk5b4750_0, g_unk5b4750_1, Member0_5b4750, Callee571af0, Calleeec0250, Callee5b6ed0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5b4750;

struct Member0_5b4750
{
};

extern std::uint64_t g_unk5b4750_1;
extern Member0_5b4750 g_unk5b4750_0;

void Callee647dd0(Obj5b4750*);  // callee at 0x647dd0, declared only
void Callee571af0(Member0_5b4750*, std::uint64_t);  // callee at 0x571af0, declared only
void Calleeec0250(Obj5b4750*);  // callee at 0xec0250, declared only
void Callee5b6ed0();  // callee at 0x5b6ed0, declared only

// A partial view of the class that owns the function.
class Obj5b4750
{
public:
    void Function5b4750();
};
