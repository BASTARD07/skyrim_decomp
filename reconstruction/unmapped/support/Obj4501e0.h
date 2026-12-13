// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4501e0, Obj4501e0::Function4501e0, Callee4a57e0, Callee1cdd10, a_arg1, Obj4501e0::unk00, Obj4501e0::unk08, Obj4501e0::unk10, Obj4501e0::unk18, Obj4501e0::unk20, Obj4501e0::unk28, Obj4501e0::unk30, Obj4501e0::unk38, Obj4501e0::unk40, Obj4501e0::unk48, Obj4501e0::unk50, Obj4501e0::unk58, Obj4501e0::unk60, Obj4501e0::unk68, Obj4501e0::unk70, Obj4501e0::unk78, Obj4501e0::unk80, Obj4501e0::unk88, Obj4501e0::unk90, Obj4501e0::unk98, Obj4501e0::unkA0, Obj4501e0::unkA8, Obj4501e0::unkB0, Obj4501e0::unkB8, Obj4501e0::unkC0, Obj4501e0::unkC8, Obj4501e0::unkD0, Obj4501e0::unkD8, Obj4501e0::unkE0, Obj4501e0::unkE8, Obj4501e0::unkF0, Obj4501e0::unkF8, Obj4501e0::unk100, Obj4501e0::unk108, Obj4501e0::unk110, Obj4501e0::unk118, Obj4501e0::unk120, Obj4501e0::unk128, Obj4501e0::unk130, Obj4501e0::unk138, Obj4501e0::unk140, Obj4501e0::unk148, Obj4501e0::unk150, Obj4501e0::unk158, Obj4501e0::unk160, Obj4501e0::unk168, Obj4501e0::unk170, Obj4501e0::unk178, Obj4501e0::unk180, Obj4501e0::unk188, Obj4501e0::unk190, Obj4501e0::unk198, Obj4501e0::unk1A0, Obj4501e0::unk1A8, Obj4501e0::unk1B0, Obj4501e0::unk1B8, Obj4501e0::unk1C0, Obj4501e0::unk1C8, Obj4501e0::unk1D0, Obj4501e0::unk1D8, Obj4501e0::unk1E0, Obj4501e0::unk1E8, Obj4501e0::unk1F0, Obj4501e0::unk1F8, Obj4501e0::unk200, Obj4501e0::unk208, Obj4501e0::unk210, Obj4501e0::unk218, Obj4501e0::unk220, Obj4501e0::unk228, Obj4501e0::unk230, Obj4501e0::unk238, Obj4501e0::unk240, Obj4501e0::unk248, Obj4501e0::unk250, Obj4501e0::unk258, Obj4501e0::unk260, Obj4501e0::unk268, Obj4501e0::unk270, Obj4501e0::unk278, Obj4501e0::unk280, Obj4501e0::unk288, Obj4501e0::unk290, Obj4501e0::unk298, Obj4501e0::unk2A0, Obj4501e0::unk2A4, Obj4501e0::unk2A8, Obj4501e0::unk2B0, Obj4501e0::unk2B8, Obj4501e0::unk2C0, Obj4501e0::unk2C8, Obj4501e0::unk2D0, Obj4501e0::unk2D8, Obj4501e0::unk2E0, Obj4501e0::unk2E8, Obj4501e0::unk2E9: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4501e0;

void Callee4a57e0(std::uint64_t);  // callee at 0x4a57e0, declared only
std::uint8_t Callee1cdd10(Obj4501e0*, std::uint64_t, std::uint32_t);  // callee at 0x1cdd10, declared only

// A partial view of the class that owns the function.
class Obj4501e0
{
public:
    std::uint32_t Function4501e0(std::uint64_t a_arg1);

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
