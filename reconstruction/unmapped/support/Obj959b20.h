// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj959b20, Obj959b20::Function959b20, Callee95b410, g_unk959b20_0, g_unk959b20_1, Member0_959b20, Callee1b47f0, g_unk959b20_2, g_unk959b20_3, Member1_959b20, Calleecc9ee0, g_unk959b20_4, g_unk959b20_5, g_unk959b20_6, g_unk959b20_7, PtrA959b20, PtrA959b20::unk00, PtrA959b20::unk08, PtrA959b20::unk10, PtrA959b20::unk18, PtrA959b20::unk20, PtrA959b20::unk28, PtrA959b20::unk30, PtrA959b20::unk38, PtrA959b20::unk40, PtrA959b20::unk48, PtrA959b20::unk50, PtrA959b20::unk58, PtrA959b20::unk60, PtrA959b20::unk68, PtrA959b20::unk70, PtrA959b20::unk78, PtrA959b20::unk80, PtrA959b20::unk88, PtrA959b20::unk90, PtrA959b20::unk98, PtrA959b20::unkA0, PtrA959b20::unkA8, PtrA959b20::unkB0, PtrA959b20::unkB8, PtrA959b20::unkC0, PtrA959b20::unkC8, PtrA959b20::unkD0, PtrA959b20::unkD8, PtrA959b20::unkE0, PtrA959b20::unkE8, PtrA959b20::unkF0, PtrA959b20::unkF8, PtrA959b20::unk100, PtrA959b20::unk108, PtrA959b20::unk110, PtrA959b20::unk118, PtrA959b20::unk120, PtrA959b20::unk128, PtrA959b20::unk130, PtrA959b20::unk138, PtrA959b20::unk140, PtrA959b20::unk148, PtrA959b20::unk150, PtrA959b20::unk158, PtrA959b20::unk160, PtrA959b20::unk168, PtrA959b20::unk170, PtrA959b20::unk178, PtrA959b20::unk180, PtrA959b20::unk188, PtrA959b20::unk190: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_959b20
{
};

struct Member1_959b20
{
};

struct PtrA959b20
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
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    Member0_959b20 unk190;  // 190
};

extern PtrA959b20* g_unk959b20_1;
extern std::uint64_t g_unk959b20_0;
extern std::uint16_t g_unk959b20_3;
extern Member1_959b20 g_unk959b20_2;
extern std::uint16_t g_unk959b20_5;
extern std::uint16_t g_unk959b20_4;
extern std::uint8_t g_unk959b20_6;
extern std::uint32_t g_unk959b20_7;

std::uint8_t Callee95b410();  // callee at 0x95b410, declared only
void Callee1b47f0(std::uint64_t, Member0_959b20*, std::uint32_t, std::uint32_t);  // callee at 0x1b47f0, declared only
void Calleecc9ee0(Member1_959b20*, std::uint32_t);  // callee at 0xcc9ee0, declared only

// A partial view of the class that owns the function.
class Obj959b20
{
public:
    void Function959b20();
};
