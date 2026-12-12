// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj95dfb0, Obj95dfb0::Function95dfb0, g_unk95dfb0_0, Member0_95dfb0, Callee10d710, g_unk95dfb0_1, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_95dfb0
{
};

extern Member0_95dfb0 g_unk95dfb0_0;
extern std::uint8_t g_unk95dfb0_1;

void Callee10d710(Member0_95dfb0*, std::uint64_t, std::uint32_t);  // callee at 0x10d710, declared only

// A partial view of the class that owns the function.
class Obj95dfb0
{
public:
    void Function95dfb0(std::uint64_t a_arg1);
};
