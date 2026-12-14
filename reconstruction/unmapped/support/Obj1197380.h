// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1197380, Obj1197380::Function1197380, g_unk1197380_0, Member0_1197380, Callee11a14b0, a_arg1, Obj1197380::unk00, Obj1197380::unk08, Obj1197380::unk10, Obj1197380::unk18, Obj1197380::unk20, Obj1197380::unk28, Obj1197380::unk30, Obj1197380::unk38, Obj1197380::unk40, Obj1197380::unk48, Obj1197380::unk50, Obj1197380::unk58, Obj1197380::unk60, Obj1197380::unk68, Obj1197380::unk70, Obj1197380::unk78, Obj1197380::unk80, Obj1197380::unk88, Obj1197380::unk90, Obj1197380::unk98, Obj1197380::unkA0, Obj1197380::unkA8, Obj1197380::unkB0, Obj1197380::unkB8, Obj1197380::unkC0, Obj1197380::unkC8, Obj1197380::unkD0, Obj1197380::unkD8, Obj1197380::unkE0, Obj1197380::unkE8, Obj1197380::unkF0, Obj1197380::unkF8, Obj1197380::unk100, Obj1197380::unk108, Obj1197380::unk110, Obj1197380::unk118, Obj1197380::unk120, Obj1197380::unk128, Obj1197380::unk130, Obj1197380::unk138, Obj1197380::unk140, Obj1197380::unk148, Obj1197380::unk150, Obj1197380::unk158, Obj1197380::unk160, Obj1197380::unk168, Obj1197380::unk170, Obj1197380::unk178, Obj1197380::unk180, Obj1197380::unk188, Obj1197380::unk190, Obj1197380::unk198, Obj1197380::unk1A0, Obj1197380::unk1A8, Obj1197380::unk1B0, Obj1197380::unk1B8, Obj1197380::unk1C0, Obj1197380::unk1C8, Obj1197380::unk1D0, Obj1197380::unk1D8, Obj1197380::unk1E0, Obj1197380::unk1E8, Obj1197380::unk1F0, Obj1197380::unk1F8, Obj1197380::unk200, Obj1197380::unk208, Obj1197380::unk210, Obj1197380::unk218, Obj1197380::unk220, Obj1197380::unk228, Obj1197380::unk230, Obj1197380::unk238, Obj1197380::unk240, Obj1197380::unk248, Obj1197380::unk250, Obj1197380::unk258, Obj1197380::unk25C, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1197380;

struct Member0_1197380
{
};

extern Member0_1197380 g_unk1197380_0;

void Callee11a14b0(Obj1197380*, Member0_1197380*);  // callee at 0x11a14b0, declared only

// A partial view of the class that owns the function.
class Obj1197380
{
public:
    static void Function1197380(Obj1197380* a_arg0, std::int32_t a_arg1);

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
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint32_t unk258;  // 258
    std::uint8_t unk25C;  // 25C
};
