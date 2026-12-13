// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj450250, Obj450250::Function450250, Callee4a5800, Callee1cdd10, a_arg1, Obj450250::unk00, Obj450250::unk08, Obj450250::unk10, Obj450250::unk18, Obj450250::unk20, Obj450250::unk28, Obj450250::unk30, Obj450250::unk38, Obj450250::unk40, Obj450250::unk48, Obj450250::unk50, Obj450250::unk58, Obj450250::unk60, Obj450250::unk68, Obj450250::unk70, Obj450250::unk78, Obj450250::unk80, Obj450250::unk88, Obj450250::unk90, Obj450250::unk98, Obj450250::unkA0, Obj450250::unkA8, Obj450250::unkB0, Obj450250::unkB8, Obj450250::unkC0, Obj450250::unkC8, Obj450250::unkD0, Obj450250::unkD8, Obj450250::unkE0, Obj450250::unkE8, Obj450250::unkF0, Obj450250::unkF8, Obj450250::unk100, Obj450250::unk108, Obj450250::unk110, Obj450250::unk118, Obj450250::unk120, Obj450250::unk128, Obj450250::unk130, Obj450250::unk138, Obj450250::unk140, Obj450250::unk148, Obj450250::unk150, Obj450250::unk158, Obj450250::unk160, Obj450250::unk168, Obj450250::unk170, Obj450250::unk178, Obj450250::unk180, Obj450250::unk188, Obj450250::unk190, Obj450250::unk198, Obj450250::unk1A0, Obj450250::unk1A8, Obj450250::unk1B0, Obj450250::unk1B8, Obj450250::unk1C0, Obj450250::unk1C8, Obj450250::unk1D0, Obj450250::unk1D8, Obj450250::unk1E0, Obj450250::unk1E8, Obj450250::unk1F0, Obj450250::unk1F8, Obj450250::unk200, Obj450250::unk208, Obj450250::unk210, Obj450250::unk218, Obj450250::unk220, Obj450250::unk228, Obj450250::unk230, Obj450250::unk238, Obj450250::unk240, Obj450250::unk248, Obj450250::unk250, Obj450250::unk258, Obj450250::unk260, Obj450250::unk268, Obj450250::unk270, Obj450250::unk278, Obj450250::unk280, Obj450250::unk288, Obj450250::unk290, Obj450250::unk298, Obj450250::unk2A0, Obj450250::unk2A4, Obj450250::unk2A8, Obj450250::unk2B0, Obj450250::unk2B8, Obj450250::unk2C0, Obj450250::unk2C8, Obj450250::unk2D0, Obj450250::unk2D8, Obj450250::unk2E0, Obj450250::unk2E8, Obj450250::unk2E9: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj450250;

void Callee4a5800(std::uint64_t);  // callee at 0x4a5800, declared only
std::uint8_t Callee1cdd10(Obj450250*, std::uint64_t, std::uint32_t);  // callee at 0x1cdd10, declared only

// A partial view of the class that owns the function.
class Obj450250
{
public:
    std::uint32_t Function450250(std::uint64_t a_arg1);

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
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint64_t unk298;  // 298
    std::uint32_t unk2A0;  // 2A0
    std::uint32_t unk2A4;  // 2A4
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint8_t unk2E8;  // 2E8
    std::uint8_t unk2E9;  // 2E9
};
