// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6ae380, Obj6ae380::Function6ae380, Callee3e64a0, Callee6ae3e0, a_arg1, a_arg2, Obj6ae380::unk00, Obj6ae380::unk08, Obj6ae380::unk10, Obj6ae380::unk18, Obj6ae380::unk20, Obj6ae380::unk28, Obj6ae380::unk30, Obj6ae380::unk38, Obj6ae380::unk40, Obj6ae380::unk48, Obj6ae380::unk50, Obj6ae380::unk58, Obj6ae380::unk60, Obj6ae380::unk68, Obj6ae380::unk70, Obj6ae380::unk78, Obj6ae380::unk80, Obj6ae380::unk88, Obj6ae380::unk90, Obj6ae380::unk98, Obj6ae380::unkA0, Obj6ae380::unkA8, Obj6ae380::unkB0, Obj6ae380::unkB8, Obj6ae380::unkC0, Obj6ae380::unkC8, Obj6ae380::unkD0, Obj6ae380::unkD8, Obj6ae380::unkE0, Obj6ae380::unkE8, Obj6ae380::unkF0, Obj6ae380::unkF8, Obj6ae380::unk100, Obj6ae380::unk108, Obj6ae380::unk110, Obj6ae380::unk118, Obj6ae380::unk120, Obj6ae380::unk128, Obj6ae380::unk130, Obj6ae380::unk138, Obj6ae380::unk140, Obj6ae380::unk148, Obj6ae380::unk150, Obj6ae380::unk158, Obj6ae380::unk160, Obj6ae380::unk168, Obj6ae380::unk170, Obj6ae380::unk178, Obj6ae380::unk180, Obj6ae380::unk188, Obj6ae380::unk190, Obj6ae380::unk198, Obj6ae380::unk1A0, Obj6ae380::unk1A8, Obj6ae380::unk1B0, Obj6ae380::unk1B8, Obj6ae380::unk1C0, Obj6ae380::unk1C8, Obj6ae380::unk1D0, Obj6ae380::unk1D8, Obj6ae380::unk1E0, Obj6ae380::unk1E8, Obj6ae380::unk1F0, Obj6ae380::unk1F8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6ae380;

std::uint64_t Callee3e64a0(void*, std::uint64_t);  // callee at 0x3e64a0, declared only
std::uint8_t Callee6ae3e0(Obj6ae380*, std::uint64_t, std::uint64_t);  // callee at 0x6ae3e0, declared only

// A partial view of the class that owns the function.
class Obj6ae380
{
public:
    bool Function6ae380(std::uint64_t a_arg1, std::uint64_t a_arg2);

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
    void* unk1F8;  // 1F8
};
