// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj144b590, Obj144b590::Function144b590, g_unk144b590_0, g_unk144b590_1, Member0_144b590, Callee13ee900, local, a_arg1, a_arg2, a_arg3, Local144b590, Member1_144b590, Local144b590::unk00, Local144b590::unk08, Local144b590::unk10, Local144b590::unk18, DataB144b590, DataB144b590::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj144b590;
struct Local144b590;
struct DataB144b590;

struct Member0_144b590
{
};

struct Member1_144b590
{
};

struct Local144b590
{
    Member1_144b590* unk00;  // 00
    Obj144b590* unk08;  // 08
    DataB144b590* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB144b590
{
    std::uint64_t unk00;  // 00
};

extern Member1_144b590 g_unk144b590_0;
extern Member0_144b590 g_unk144b590_1;

void Callee13ee900(Local144b590*, Member0_144b590*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x13ee900, declared only

// A partial view of the class that owns the function.
class Obj144b590
{
public:
    void Function144b590(std::uint64_t a_arg1, DataB144b590* a_arg2, std::uint64_t a_arg3);
};
