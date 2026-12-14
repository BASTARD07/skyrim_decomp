// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1401520, Obj1401520::Function1401520, g_unk1401520_0, g_unk1401520_1, Member0_1401520, Callee13ef3c0, local, a_arg1, a_arg2, a_arg3, Local1401520, Member1_1401520, Local1401520::unk00, Local1401520::unk08, Local1401520::unk10, Local1401520::unk18, DataB1401520, DataB1401520::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1401520;
struct Local1401520;
struct DataB1401520;

struct Member0_1401520
{
};

struct Member1_1401520
{
};

struct Local1401520
{
    Member1_1401520* unk00;  // 00
    Obj1401520* unk08;  // 08
    DataB1401520* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataB1401520
{
    std::uint64_t unk00;  // 00
};

extern Member1_1401520 g_unk1401520_0;
extern Member0_1401520 g_unk1401520_1;

void Callee13ef3c0(Local1401520*, Member0_1401520*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x13ef3c0, declared only

// A partial view of the class that owns the function.
class Obj1401520
{
public:
    void Function1401520(std::uint64_t a_arg1, DataB1401520* a_arg2, std::uint64_t a_arg3);
};
