// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd63680, Objd63680::Functiond63680, Calleed5b600, Calleee070a0, Calleed35d50, a_arg1, a_arg2, Objd63680::unk00, Objd63680::unk08, Objd63680::unk10, Objd63680::unk18, Objd63680::unk20, Objd63680::unk28, Objd63680::unk30, Objd63680::unk38, Objd63680::unk40, Objd63680::unk48, Objd63680::unk50, Objd63680::unk58, Objd63680::unk60, Objd63680::unk68, Objd63680::unk70, Objd63680::unk78, Objd63680::unk80, Objd63680::unk88, Objd63680::unk90, Objd63680::unk98, Objd63680::unkA0, Objd63680::unkA8, Objd63680::unkB0, Objd63680::unkB8, Objd63680::unkC0, Objd63680::unkC8, Objd63680::unkD0, Objd63680::unkD8, Objd63680::unkE0, Objd63680::unkE8, Objd63680::unkF0, Objd63680::unkF8, Objd63680::unk100, Objd63680::unk108, Objd63680::unk110, Objd63680::unk118, Objd63680::unk120, Objd63680::unk128, Objd63680::unk130, Objd63680::unk138, Objd63680::unk140, Objd63680::unk148, Objd63680::unk150, Objd63680::unk158, Objd63680::unk160, Objd63680::unk168, Objd63680::unk170, Objd63680::unk178, Objd63680::unk180, Objd63680::unk188, Objd63680::unk190, Objd63680::unk198, Objd63680::unk1A0, Objd63680::unk1A8, Objd63680::unk1B0, Objd63680::unk1B8, Objd63680::unk1C0, Objd63680::unk1C8, Objd63680::unk1D0, Objd63680::unk1D8, Objd63680::unk1E0, Objd63680::unk1E8, Objd63680::unk1F0, Objd63680::unk1F8, Objd63680::unk200, Objd63680::unk208, Objd63680::unk210, Objd63680::unk218, Objd63680::unk220, Objd63680::unk228, Objd63680::unk230, Objd63680::unk238, Objd63680::unk240, Objd63680::unk248, Objd63680::unk250, Objd63680::unk258, Objd63680::unk260, Objd63680::unk268, Objd63680::unk270, Objd63680::unk278, Objd63680::unk280, Objd63680::unk288, Objd63680::unk290, Objd63680::unk298, Objd63680::unk2A0, Objd63680::unk2A8, Objd63680::unk2B0, Objd63680::unk2B8, Objd63680::unk2C0, Objd63680::unk2C8, Objd63680::unk2D0, Objd63680::unk2D8, Objd63680::unk2E0, Objd63680::unk2E8, Objd63680::unk2F0, Objd63680::unk2F8, Objd63680::unk300, Objd63680::unk308, Objd63680::unk310, Objd63680::unk318, Objd63680::unk320: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd63680;

void Calleed5b600(Objd63680*, std::uint32_t);  // callee at 0xd5b600, declared only
void Calleee070a0(void*, float, float);  // callee at 0xe070a0, declared only
void Calleed35d50(Objd63680*);  // callee at 0xd35d50, declared only

// A partial view of the class that owns the function.
class Objd63680
{
public:
    void Functiond63680(float a_arg1, float a_arg2);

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
    std::uint64_t unk2A0;  // 2A0
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    void* unk320;  // 320
};
