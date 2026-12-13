// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1400df0, Obj1400df0::Function1400df0, g_unk1400df0_0, g_unk1400df0_1, Member0_1400df0, Callee13edc60, g_unk1400df0_2, Member1_1400df0, Member2_1400df0, Callee13ef5a0, local, a_arg1, a_arg2, a_arg3, Local1400df0, Member3_1400df0, Local1400df0::unk00, Local1400df0::unk08, Local1400df0::unk10, Local1400df0::unk18, DataA1400df0, DataA1400df0::unk00, DataA1400df0::unk08, DataA1400df0::unk10, DataA1400df0::unk18, DataA1400df0::unk20, DataA1400df0::unk28, DataA1400df0::unk30, DataA1400df0::unk38, DataA1400df0::unk40, DataA1400df0::unk48, DataA1400df0::unk50, DataA1400df0::unk58, DataA1400df0::unk60, DataA1400df0::unk68, DataA1400df0::unk70, DataA1400df0::unk78, DataA1400df0::unk80, DataA1400df0::unk88, DataA1400df0::unk90, DataA1400df0::unk98, DataA1400df0::unkA0, DataA1400df0::unkA8, DataA1400df0::unkB0, DataA1400df0::unkB8, DataA1400df0::unkC0, DataA1400df0::unkC8, DataA1400df0::unkD0, DataA1400df0::unkD8, DataA1400df0::unkE0, DataA1400df0::unkE8, DataA1400df0::unkF0, DataA1400df0::unkF8, DataA1400df0::unk100, DataA1400df0::unk108, DataA1400df0::unk110, DataA1400df0::unk118, DataA1400df0::unk120, DataB1400df0, DataB1400df0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1400df0;
struct Local1400df0;
struct DataA1400df0;
struct DataB1400df0;

struct Member0_1400df0
{
};

struct Member1_1400df0
{
};

struct Member2_1400df0
{
};

struct Member3_1400df0
{
};

struct Local1400df0
{
    Member3_1400df0* unk00;  // 00
    Obj1400df0* unk08;  // 08
    DataB1400df0* unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct DataA1400df0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    Member2_1400df0 unk120;  // 120
};

struct DataB1400df0
{
    std::uint64_t unk00;  // 00
};

extern Member3_1400df0 g_unk1400df0_0;
extern Member0_1400df0 g_unk1400df0_1;
extern Member1_1400df0 g_unk1400df0_2;

std::uint8_t Callee13edc60(Local1400df0*, Member0_1400df0*, DataA1400df0*, std::uint32_t, std::uint8_t);  // callee at 0x13edc60, declared only
void Callee13ef5a0(Local1400df0*, Member1_1400df0*, Member2_1400df0*, std::uint32_t, std::uint8_t);  // callee at 0x13ef5a0, declared only

// A partial view of the class that owns the function.
class Obj1400df0
{
public:
    void Function1400df0(DataA1400df0* a_arg1, DataB1400df0* a_arg2, std::uint64_t a_arg3);
};
