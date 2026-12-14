// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13a6760, Obj13a6760::Function13a6760, g_unk13a6760_0, Callee14242a0, g_unk13a6760_1, a_arg1, a_arg2, a_arg3, Obj13a6760::unk00, Member0_13a6760, Obj13a6760::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_13a6760
{
};

extern Member0_13a6760 g_unk13a6760_1;

extern std::uint64_t (*g_unk13a6760_0)(std::uint32_t);
std::uint64_t Callee14242a0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x14242a0, declared only

// A partial view of the class that owns the function.
class Obj13a6760
{
public:
    Obj13a6760& Function13a6760(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    Member0_13a6760* unk08;  // 08
};
