// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12908b0, Obj12908b0::Function12908b0, g_unk12908b0_0, Callee130c810, g_unk12908b0_1, a_arg1, a_arg2, Obj12908b0::unk00, Member0_12908b0, Obj12908b0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_12908b0
{
};

extern Member0_12908b0 g_unk12908b0_1;

extern std::uint64_t (*g_unk12908b0_0)(std::uint32_t);
std::uint64_t Callee130c810(std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x130c810, declared only

// A partial view of the class that owns the function.
class Obj12908b0
{
public:
    Obj12908b0& Function12908b0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    Member0_12908b0* unk08;  // 08
};
