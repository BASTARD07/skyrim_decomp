// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj142fe60, Obj142fe60::Function142fe60, g_unk142fe60_0, g_unk142fe60_1, Member0_142fe60, Callee142cd50, local, a_arg1, a_arg2, a_arg3, Local142fe60, Member1_142fe60, Local142fe60::unk00, Local142fe60::unk08, Local142fe60::unk10, Local142fe60::unk18, DataB142fe60, DataB142fe60::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj142fe60;
struct Local142fe60;
struct DataB142fe60;

struct Member0_142fe60
{
};

struct Member1_142fe60
{
};

struct Local142fe60
{
    Member1_142fe60* unk00;  // 00
    Obj142fe60* unk08;  // 08
    DataB142fe60* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB142fe60
{
    std::uint64_t unk00;  // 00
};

extern Member1_142fe60 g_unk142fe60_0;
extern Member0_142fe60 g_unk142fe60_1;

void Callee142cd50(Local142fe60*, Member0_142fe60*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x142cd50, declared only

// A partial view of the class that owns the function.
class Obj142fe60
{
public:
    void Function142fe60(std::uint64_t a_arg1, DataB142fe60* a_arg2, std::uint64_t a_arg3);
};
