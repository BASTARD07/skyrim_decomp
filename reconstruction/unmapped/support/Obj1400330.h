// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1400330, Obj1400330::Function1400330, g_unk1400330_0, g_unk1400330_1, g_unk1400330_2, Member0_1400330, Member1_1400330, Callee13ecab0, local, a_arg1, a_arg2, a_arg3, Local1400330, Member2_1400330, Local1400330::unk00, Local1400330::unk08, Local1400330::unk10, Local1400330::unk18, DataB1400330, DataB1400330::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1400330;
struct Local1400330;
struct DataB1400330;

struct Member0_1400330
{
};

struct Member1_1400330
{
};

struct Member2_1400330
{
};

struct Local1400330
{
    Member2_1400330* unk00;  // 00
    Obj1400330* unk08;  // 08
    DataB1400330* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB1400330
{
    std::uint64_t unk00;  // 00
};

extern Member2_1400330 g_unk1400330_0;
extern Member0_1400330 g_unk1400330_1;
extern Member1_1400330 g_unk1400330_2;

void Callee13ecab0(Local1400330*, Member0_1400330*, Member1_1400330*, std::uint64_t, std::uint8_t);  // callee at 0x13ecab0, declared only

// A partial view of the class that owns the function.
class Obj1400330
{
public:
    void Function1400330(std::uint64_t a_arg1, DataB1400330* a_arg2, std::uint64_t a_arg3);
};
