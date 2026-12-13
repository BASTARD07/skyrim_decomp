// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5b70a0, Obj5b70a0::Function5b70a0, g_unk5b70a0_0, Member0_5b70a0, Callee10d710, g_unk5b70a0_1, Member1_5b70a0, Callee570260, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5b70a0
{
};

struct Member1_5b70a0
{
};

extern Member0_5b70a0 g_unk5b70a0_0;
extern Member1_5b70a0 g_unk5b70a0_1;

void Callee10d710(Member0_5b70a0*, std::uint64_t, std::uint32_t);  // callee at 0x10d710, declared only
void Callee570260(Member1_5b70a0*, std::uint32_t);  // callee at 0x570260, declared only

// A partial view of the class that owns the function.
class Obj5b70a0
{
public:
    void Function5b70a0(std::uint64_t a_arg1);
};
