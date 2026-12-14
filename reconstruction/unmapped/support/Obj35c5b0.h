// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj35c5b0, Obj35c5b0::Function35c5b0, g_unk35c5b0_0, g_unk35c5b0_1, Member0_35c5b0, Member1_35c5b0, Callee15a97da, g_unk35c5b0_2, Callee6dc8a0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_35c5b0
{
};

struct Member1_35c5b0
{
};

extern Member1_35c5b0 g_unk35c5b0_1;
extern Member0_35c5b0 g_unk35c5b0_0;
extern std::uint64_t g_unk35c5b0_2;

std::uint64_t Callee15a97da(std::uint64_t, std::uint32_t, Member0_35c5b0*, Member1_35c5b0*, std::uint32_t);  // callee at 0x15a97da, declared only
void Callee6dc8a0(std::uint64_t, std::uint64_t);  // callee at 0x6dc8a0, declared only

// A partial view of the class that owns the function.
class Obj35c5b0
{
public:
    bool Function35c5b0(void* a_arg1, std::uint64_t a_arg2);
};
