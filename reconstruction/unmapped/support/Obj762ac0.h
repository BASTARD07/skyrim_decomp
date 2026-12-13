// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj762ac0, Obj762ac0::Function762ac0, g_unk762ac0_0, Callee1e5860, g_unk762ac0_1, g_unk762ac0_2, Member0_762ac0, Member1_762ac0, Callee15a97da, Callee2f0ef0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj762ac0;

struct Member0_762ac0
{
};

struct Member1_762ac0
{
};

extern std::uint32_t g_unk762ac0_0;
extern Member1_762ac0 g_unk762ac0_2;
extern Member0_762ac0 g_unk762ac0_1;

std::uint64_t Callee1e5860(std::uint32_t);  // callee at 0x1e5860, declared only
std::uint64_t Callee15a97da(std::uint64_t, std::uint32_t, Member0_762ac0*, Member1_762ac0*, std::uint32_t);  // callee at 0x15a97da, declared only
void Callee2f0ef0(std::uint64_t, Obj762ac0*);  // callee at 0x2f0ef0, declared only

// A partial view of the class that owns the function.
class Obj762ac0
{
public:
    void Function762ac0();
};
