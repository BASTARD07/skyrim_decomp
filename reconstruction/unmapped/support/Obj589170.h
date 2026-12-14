// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj589170, Obj589170::Function589170, Callee5869a0, g_unk589170_0, g_unk589170_1, Member0_589170, Member1_589170, Callee15a97da, Callee58d980, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj589170;

struct Member0_589170
{
};

struct Member1_589170
{
};

extern Member1_589170 g_unk589170_1;
extern Member0_589170 g_unk589170_0;

std::uint64_t Callee5869a0(Obj589170*);  // callee at 0x5869a0, declared only
std::uint64_t Callee15a97da(std::uint64_t, std::uint32_t, Member0_589170*, Member1_589170*, std::uint32_t);  // callee at 0x15a97da, declared only
void Callee58d980(std::uint64_t, std::uint64_t);  // callee at 0x58d980, declared only

// A partial view of the class that owns the function.
class Obj589170
{
public:
    void Function589170(std::uint64_t a_arg1);
};
