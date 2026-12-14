// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1453f80, Obj1453f80::Function1453f80, g_unk1453f80_0, g_unk1453f80_1, Member0_1453f80, Callee14066f0, local, a_arg1, a_arg2, a_arg3, Local1453f80, Member1_1453f80, Local1453f80::unk00, Local1453f80::unk08, Local1453f80::unk10, Local1453f80::unk18, DataB1453f80, DataB1453f80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1453f80;
struct Local1453f80;
struct DataB1453f80;

struct Member0_1453f80
{
};

struct Member1_1453f80
{
};

struct Local1453f80
{
    Member1_1453f80* unk00;  // 00
    Obj1453f80* unk08;  // 08
    DataB1453f80* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB1453f80
{
    std::uint64_t unk00;  // 00
};

extern Member1_1453f80 g_unk1453f80_0;
extern Member0_1453f80 g_unk1453f80_1;

void Callee14066f0(Local1453f80*, Member0_1453f80*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x14066f0, declared only

// A partial view of the class that owns the function.
class Obj1453f80
{
public:
    void Function1453f80(std::uint64_t a_arg1, DataB1453f80* a_arg2, std::uint64_t a_arg3);
};
