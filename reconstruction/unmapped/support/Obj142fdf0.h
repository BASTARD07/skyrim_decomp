// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj142fdf0, Obj142fdf0::Function142fdf0, g_unk142fdf0_0, g_unk142fdf0_1, Member0_142fdf0, Member1_142fdf0, Callee142c380, local, a_arg1, a_arg2, a_arg3, Local142fdf0, Member2_142fdf0, Local142fdf0::unk00, Local142fdf0::unk08, Local142fdf0::unk10, Local142fdf0::unk18, DataA142fdf0, DataA142fdf0::unk00, DataA142fdf0::unk08, DataA142fdf0::unk10, DataB142fdf0, DataB142fdf0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj142fdf0;
struct Local142fdf0;
struct DataA142fdf0;
struct DataB142fdf0;

struct Member0_142fdf0
{
};

struct Member1_142fdf0
{
};

struct Member2_142fdf0
{
};

struct Local142fdf0
{
    Member2_142fdf0* unk00;  // 00
    Obj142fdf0* unk08;  // 08
    DataB142fdf0* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataA142fdf0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_142fdf0 unk10;  // 10
};

struct DataB142fdf0
{
    std::uint64_t unk00;  // 00
};

extern Member2_142fdf0 g_unk142fdf0_0;
extern Member0_142fdf0 g_unk142fdf0_1;

void Callee142c380(Local142fdf0*, Member0_142fdf0*, Member1_142fdf0*, std::uint8_t, std::uint8_t);  // callee at 0x142c380, declared only

// A partial view of the class that owns the function.
class Obj142fdf0
{
public:
    void Function142fdf0(DataA142fdf0* a_arg1, DataB142fdf0* a_arg2, std::uint64_t a_arg3);
};
