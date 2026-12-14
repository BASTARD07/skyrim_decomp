// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13750a0, Obj13750a0::Function13750a0, g_unk13750a0_0, g_unk13750a0_1, g_unk13750a0_2, g_unk13750a0_3, Member0_13750a0, Callee13434a0, Callee137a730, Callee15a743c, a_arg1, Member1_13750a0, Obj13750a0::unk00, Obj13750a0::unk08, Obj13750a0::unk10, Member2_13750a0, Obj13750a0::unk18, Obj13750a0::unk20, Obj13750a0::unk28, Obj13750a0::unk30, Obj13750a0::unk38, Obj13750a0::unk40, Obj13750a0::unk48, Obj13750a0::unk50, Obj13750a0::unk58, Obj13750a0::unk60, Obj13750a0::unk68, Obj13750a0::unk70, Obj13750a0::unk78, Obj13750a0::unk80, Obj13750a0::unk88, Obj13750a0::unk90, Obj13750a0::unk98, Obj13750a0::unkA0, Obj13750a0::unkA8, Obj13750a0::unkB0, Obj13750a0::unkB8, Obj13750a0::unkC0, Obj13750a0::unkC8, Obj13750a0::unkD0, Obj13750a0::unkD8, Obj13750a0::unkE0, Obj13750a0::unkE8, Obj13750a0::unkF0, Obj13750a0::unkF8, Obj13750a0::unk100, Obj13750a0::unk108, Obj13750a0::unk110, Obj13750a0::unk118, Member3_13750a0, Obj13750a0::unk120, Obj13750a0::unk128, Obj13750a0::unk130, Obj13750a0::unk138, Obj13750a0::unk140, Member4_13750a0, Obj13750a0::unk148, Obj13750a0::unk150, Obj13750a0::unk158, Obj13750a0::unk160, Obj13750a0::unk168, Obj13750a0::unk170, Obj13750a0::unk178, Obj13750a0::unk180, Obj13750a0::unk188, Obj13750a0::unk190, Obj13750a0::unk198, Obj13750a0::unk1A0, Obj13750a0::unk1A8, Obj13750a0::unk1B0, Obj13750a0::unk1B8, Obj13750a0::unk1C0, Obj13750a0::unk1C8, Obj13750a0::unk1D0, Obj13750a0::unk1D8, Obj13750a0::unk1E0, Obj13750a0::unk1E8, Obj13750a0::unk1F0, Obj13750a0::unk1F8, Obj13750a0::unk200, Obj13750a0::unk208, Obj13750a0::unk210, Obj13750a0::unk218, Obj13750a0::unk220, Obj13750a0::unk228: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13750a0;

struct Member0_13750a0
{
};

struct Member1_13750a0
{
};

struct Member2_13750a0
{
};

struct Member3_13750a0
{
};

struct Member4_13750a0
{
};

extern Member1_13750a0 g_unk13750a0_0;
extern Member2_13750a0 g_unk13750a0_1;
extern Member3_13750a0 g_unk13750a0_2;
extern Member4_13750a0 g_unk13750a0_3;

void Callee13434a0(Member0_13750a0*);  // callee at 0x13434a0, declared only
void Callee137a730(Obj13750a0*);  // callee at 0x137a730, declared only
void Callee15a743c(Obj13750a0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj13750a0
{
public:
    Obj13750a0& Function13750a0(std::uint32_t a_arg1);

    Member1_13750a0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member2_13750a0* unk18;  // 18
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
    Member3_13750a0* unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    Member4_13750a0* unk148;  // 148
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
    Member0_13750a0 unk228;  // 228
};
