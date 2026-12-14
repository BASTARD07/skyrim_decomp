// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj922270, Obj922270::Function922270, g_unk922270_0, Calleecefd60, Callee928890, Member0_922270, Callee10d710, Callee926150, a_arg1, Obj922270::unk00, Obj922270::unk08, Obj922270::unk10, Obj922270::unk18, Obj922270::unk20, Obj922270::unk28, Obj922270::unk30, Obj922270::unk38, Obj922270::unk40, Obj922270::unk48, Obj922270::unk50, Obj922270::unk58, Obj922270::unk60, Obj922270::unk68, Obj922270::unk70, Obj922270::unk78, Obj922270::unk80, Obj922270::unk88, Obj922270::unk90, Obj922270::unk98, Obj922270::unkA0, Obj922270::unkA8, Obj922270::unkB0, Obj922270::unkB8, Obj922270::unkC0, Obj922270::unkC8, Obj922270::unkD0, Obj922270::unkD8, Obj922270::unkE0, Obj922270::unkE8, Obj922270::unkF0, Obj922270::unkF8, Obj922270::unk100, Obj922270::unk108, Obj922270::unk110, Obj922270::unk118, Obj922270::unk120, Obj922270::unk128, Obj922270::unk130, Obj922270::unk131, Obj922270::unk132, Obj922270::unk134, Obj922270::unk138, Obj922270::unk140, Obj922270::unk148, Obj922270::unk150, Obj922270::unk158, Obj922270::unk160, Obj922270::unk168, Obj922270::unk170, Obj922270::unk178, Obj922270::unk180, Obj922270::unk188, Obj922270::unk190, Obj922270::unk198, Obj922270::unk1A0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj922270;

struct Member0_922270
{
};

extern std::uint64_t g_unk922270_0;

void Calleecefd60(std::uint64_t, std::uint32_t);  // callee at 0xcefd60, declared only
void Callee928890(Obj922270*);  // callee at 0x928890, declared only
void Callee10d710(Member0_922270*, std::uint64_t, std::uint32_t);  // callee at 0x10d710, declared only
void Callee926150(Obj922270*, void*, std::uint32_t, std::uint64_t);  // callee at 0x926150, declared only

// A partial view of the class that owns the function.
class Obj922270
{
public:
    void Function922270(std::uint64_t a_arg1);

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
    Member0_922270 unk130;  // 130
    std::uint8_t unk131;  // 131
    std::uint16_t unk132;  // 132
    std::uint32_t unk134;  // 134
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
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    void* unk1A0;  // 1A0
};
