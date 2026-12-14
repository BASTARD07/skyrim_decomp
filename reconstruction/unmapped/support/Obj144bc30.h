// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj144bc30, Obj144bc30::Function144bc30, g_unk144bc30_0, g_unk144bc30_1, g_unk144bc30_2, Member0_144bc30, Member1_144bc30, Callee1449100, local, a_arg1, a_arg2, a_arg3, Local144bc30, Member2_144bc30, Local144bc30::unk00, Local144bc30::unk08, Local144bc30::unk10, Local144bc30::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj144bc30;
struct Local144bc30;

struct Member0_144bc30
{
};

struct Member1_144bc30
{
};

struct Member2_144bc30
{
};

struct Local144bc30
{
    Member2_144bc30* unk00;  // 00
    Obj144bc30* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern Member2_144bc30 g_unk144bc30_0;
extern Member0_144bc30 g_unk144bc30_1;
extern Member1_144bc30 g_unk144bc30_2;

void Callee1449100(Local144bc30*, Member0_144bc30*, Member1_144bc30*, std::uint64_t, std::uint8_t, std::uint8_t);  // callee at 0x1449100, declared only

// A partial view of the class that owns the function.
class Obj144bc30
{
public:
    void Function144bc30(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
