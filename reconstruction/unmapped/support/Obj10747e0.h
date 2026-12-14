// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10747e0, Obj10747e0::Function10747e0, Callee107b650, Obj10747e0::unk00, Obj10747e0::unk08, Obj10747e0::unk10, Obj10747e0::unk18, Obj10747e0::unk20, Obj10747e0::unk28, Obj10747e0::unk30, Obj10747e0::unk38, Obj10747e0::unk40, Obj10747e0::unk48, Obj10747e0::unk50, Obj10747e0::unk58, Obj10747e0::unk60, Obj10747e0::unk68, Obj10747e0::unk70, Obj10747e0::unk78, Obj10747e0::unk80, Obj10747e0::unk88, Obj10747e0::unk90, Obj10747e0::unk98, Obj10747e0::unkA0, Obj10747e0::unkA8, Obj10747e0::unkB0, Obj10747e0::unkB8, Obj10747e0::unkC0, Obj10747e0::unkC8, Obj10747e0::unkD0, Obj10747e0::unkD8, Obj10747e0::unkE0, Obj10747e0::unkE8, Obj10747e0::unkF0, Obj10747e0::unkF8, Obj10747e0::unk100, Obj10747e0::unk108, Obj10747e0::unk110, Obj10747e0::unk118, Obj10747e0::unk120, Obj10747e0::unk128, Obj10747e0::unk130, Obj10747e0::unk138, Obj10747e0::unk140, Obj10747e0::unk148, Obj10747e0::unk150, Obj10747e0::unk158, Obj10747e0::unk160, Obj10747e0::unk168, Obj10747e0::unk170, Obj10747e0::unk178, Obj10747e0::unk180, Obj10747e0::unk188, Obj10747e0::unk190, Obj10747e0::unk198, Obj10747e0::unk1A0, Obj10747e0::unk1A8, Obj10747e0::unk1B0, Obj10747e0::unk1B8, Obj10747e0::unk1C0, Obj10747e0::unk1C8, Obj10747e0::unk1D0, Obj10747e0::unk1D8, Obj10747e0::unk1E0, Obj10747e0::unk1E8, Obj10747e0::unk1F0, Obj10747e0::unk1F8, Obj10747e0::unk200, Obj10747e0::unk208, Obj10747e0::unk210, Obj10747e0::unk218, Obj10747e0::unk220, Obj10747e0::unk228, Obj10747e0::unk230, Obj10747e0::unk238, Obj10747e0::unk240, Obj10747e0::unk248, Obj10747e0::unk250, Obj10747e0::unk258, Obj10747e0::unk260, Obj10747e0::unk268, Obj10747e0::unk270, Obj10747e0::unk278, Obj10747e0::unk280, Obj10747e0::unk288, Obj10747e0::unk290, Obj10747e0::unk298, Obj10747e0::unk2A0, Obj10747e0::unk2A8, Obj10747e0::unk2B0, Obj10747e0::unk2B8, Obj10747e0::unk2C0, Obj10747e0::unk2C8, Obj10747e0::unk2D0, Obj10747e0::unk2D8, Obj10747e0::unk2E0, Obj10747e0::unk2E8, Obj10747e0::unk2F0, Obj10747e0::unk2F8, Obj10747e0::unk300, Obj10747e0::unk308, Obj10747e0::unk310, Obj10747e0::unk318, Obj10747e0::unk320, Obj10747e0::unk328, Obj10747e0::unk330, Obj10747e0::unk338, Obj10747e0::unk340, Obj10747e0::unk348, Obj10747e0::unk350, Obj10747e0::unk358, PtrA10747e0, PtrA10747e0::unk00, PtrA10747e0::unk08, PtrA10747e0::unk10, PtrA10747e0::unk18, PtrA10747e0::unk20, PtrA10747e0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10747e0;

struct PtrA10747e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
};

std::uint8_t Callee107b650(void*, void*);  // callee at 0x107b650, declared only

// A partial view of the class that owns the function.
class Obj10747e0
{
public:
    bool Function10747e0();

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
    void* unk50;  // 50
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
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    PtrA10747e0* unk358;  // 358
};
