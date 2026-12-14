// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5b74a0, Obj5b74a0::Function5b74a0, g_unk5b74a0_0, g_unk5b74a0_1, g_unk5b74a0_2, g_unk5b74a0_3, Member0_5b74a0, Calleecf6160, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5b74a0
{
};

extern std::uint32_t g_unk5b74a0_3;
extern Member0_5b74a0 g_unk5b74a0_2;
extern std::uint64_t g_unk5b74a0_1;
extern std::uint64_t g_unk5b74a0_0;

void Calleecf6160(std::uint64_t, std::uint64_t, std::uint32_t, Member0_5b74a0*, std::uint64_t, std::uint64_t, std::uint8_t);  // callee at 0xcf6160, declared only

// A partial view of the class that owns the function.
class Obj5b74a0
{
public:
    void Function5b74a0(std::uint8_t a_arg1);
};
