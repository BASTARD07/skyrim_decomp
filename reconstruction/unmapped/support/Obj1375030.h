// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1375030, Obj1375030::Function1375030, g_unk1375030_0, g_unk1375030_1, g_unk1375030_2, g_unk1375030_3, Member0_1375030, Callee13434a0, Callee137a730, Member1_1375030, Obj1375030::unk00, Obj1375030::unk08, Obj1375030::unk10, Member2_1375030, Obj1375030::unk18, Obj1375030::unk20, Obj1375030::unk28, Obj1375030::unk30, Obj1375030::unk38, Obj1375030::unk40, Obj1375030::unk48, Obj1375030::unk50, Obj1375030::unk58, Obj1375030::unk60, Obj1375030::unk68, Obj1375030::unk70, Obj1375030::unk78, Obj1375030::unk80, Obj1375030::unk88, Obj1375030::unk90, Obj1375030::unk98, Obj1375030::unkA0, Obj1375030::unkA8, Obj1375030::unkB0, Obj1375030::unkB8, Obj1375030::unkC0, Obj1375030::unkC8, Obj1375030::unkD0, Obj1375030::unkD8, Obj1375030::unkE0, Obj1375030::unkE8, Obj1375030::unkF0, Obj1375030::unkF8, Obj1375030::unk100, Obj1375030::unk108, Obj1375030::unk110, Obj1375030::unk118, Member3_1375030, Obj1375030::unk120, Obj1375030::unk128, Obj1375030::unk130, Obj1375030::unk138, Obj1375030::unk140, Member4_1375030, Obj1375030::unk148, Obj1375030::unk150, Obj1375030::unk158, Obj1375030::unk160, Obj1375030::unk168, Obj1375030::unk170, Obj1375030::unk178, Obj1375030::unk180, Obj1375030::unk188, Obj1375030::unk190, Obj1375030::unk198, Obj1375030::unk1A0, Obj1375030::unk1A8, Obj1375030::unk1B0, Obj1375030::unk1B8, Obj1375030::unk1C0, Obj1375030::unk1C8, Obj1375030::unk1D0, Obj1375030::unk1D8, Obj1375030::unk1E0, Obj1375030::unk1E8, Obj1375030::unk1F0, Obj1375030::unk1F8, Obj1375030::unk200, Obj1375030::unk208, Obj1375030::unk210, Obj1375030::unk218, Obj1375030::unk220, Obj1375030::unk228: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1375030;

struct Member0_1375030
{
};

struct Member1_1375030
{
};

struct Member2_1375030
{
};

struct Member3_1375030
{
};

struct Member4_1375030
{
};

extern Member1_1375030 g_unk1375030_0;
extern Member2_1375030 g_unk1375030_1;
extern Member3_1375030 g_unk1375030_2;
extern Member4_1375030 g_unk1375030_3;

void Callee13434a0(Member0_1375030*);  // callee at 0x13434a0, declared only
void Callee137a730(Obj1375030*);  // callee at 0x137a730, declared only

// A partial view of the class that owns the function.
class Obj1375030
{
public:
    void Function1375030();

    Member1_1375030* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member2_1375030* unk18;  // 18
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
    Member3_1375030* unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    Member4_1375030* unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    Member0_1375030 unk228;  // 228
};
