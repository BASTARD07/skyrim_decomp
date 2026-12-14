// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1198e90, Obj1198e90::Function1198e90, g_unk1198e90_0, Member0_1198e90, Callee11a16f0, Callee11a01a0, Callee11ab750, a_arg1, Obj1198e90::unk00, Obj1198e90::unk08, Obj1198e90::unk10, Obj1198e90::unk18, Obj1198e90::unk20, Obj1198e90::unk28, Obj1198e90::unk30, Obj1198e90::unk38, Obj1198e90::unk40, Obj1198e90::unk48, Obj1198e90::unk50, Obj1198e90::unk58, Obj1198e90::unk60, Obj1198e90::unk68, Obj1198e90::unk70, Obj1198e90::unk78, Obj1198e90::unk80, Obj1198e90::unk88, Obj1198e90::unk90, Obj1198e90::unk98, Obj1198e90::unkA0, Obj1198e90::unkA8, Obj1198e90::unkB0, Obj1198e90::unkB8, Obj1198e90::unkC0, Obj1198e90::unkC8, Obj1198e90::unkD0, Obj1198e90::unkD8, Obj1198e90::unkE0, Obj1198e90::unkE8, Obj1198e90::unkF0, Obj1198e90::unkF8, Obj1198e90::unk100, Obj1198e90::unk108, Obj1198e90::unk110, Obj1198e90::unk118, Obj1198e90::unk120, Obj1198e90::unk128, Obj1198e90::unk130, Obj1198e90::unk138, Obj1198e90::unk140, Obj1198e90::unk148, Obj1198e90::unk150, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1198e90;

struct Member0_1198e90
{
};

extern Member0_1198e90 g_unk1198e90_0;

void Callee11a16f0(Obj1198e90*, Member0_1198e90*);  // callee at 0x11a16f0, declared only
void Callee11a01a0(Obj1198e90*, std::uint64_t);  // callee at 0x11a01a0, declared only
void Callee11ab750(Obj1198e90*);  // callee at 0x11ab750, declared only

// A partial view of the class that owns the function.
class Obj1198e90
{
public:
    static void Function1198e90(Obj1198e90* a_arg0, std::uint64_t a_arg1);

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
    std::uint8_t unk150;  // 150
};
