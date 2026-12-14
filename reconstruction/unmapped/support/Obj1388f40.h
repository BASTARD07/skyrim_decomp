// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1388f40, Obj1388f40::Function1388f40, g_unk1388f40_0, Callee13b36a0, g_unk1388f40_1, a_arg1, a_arg2, a_arg3, Obj1388f40::unk00, Member0_1388f40, Obj1388f40::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1388f40
{
};

extern Member0_1388f40 g_unk1388f40_1;

extern std::uint64_t (*g_unk1388f40_0)(std::uint32_t);
std::uint64_t Callee13b36a0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x13b36a0, declared only

// A partial view of the class that owns the function.
class Obj1388f40
{
public:
    Obj1388f40& Function1388f40(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    Member0_1388f40* unk08;  // 08
};
