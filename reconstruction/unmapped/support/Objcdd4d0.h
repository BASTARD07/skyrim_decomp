// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcdd4d0, Objcdd4d0::Functioncdd4d0, Calleece5420, a_arg1, Objcdd4d0::unk00, Objcdd4d0::unk08, Objcdd4d0::unk10, Objcdd4d0::unk18, Objcdd4d0::unk20, Objcdd4d0::unk28, Objcdd4d0::unk30, Objcdd4d0::unk38, Objcdd4d0::unk40, Objcdd4d0::unk48, Objcdd4d0::unk50, Objcdd4d0::unk58, Objcdd4d0::unk60, Objcdd4d0::unk68, Objcdd4d0::unk70, Objcdd4d0::unk78, Objcdd4d0::unk80, Objcdd4d0::unk88, Objcdd4d0::unk90, Objcdd4d0::unk98, Objcdd4d0::unkA0, Objcdd4d0::unkA8, Objcdd4d0::unkB0, Objcdd4d0::unkB8, Objcdd4d0::unkC0, Objcdd4d0::unkC8, Objcdd4d0::unkD0, Objcdd4d0::unkD8, Objcdd4d0::unkE0, Objcdd4d0::unkE8, Objcdd4d0::unkF0, Objcdd4d0::unkF8, Objcdd4d0::unk100, Objcdd4d0::unk108, Objcdd4d0::unk110, Objcdd4d0::unk118, Objcdd4d0::unk120, Objcdd4d0::unk128, Objcdd4d0::unk130, Objcdd4d0::unk138, Objcdd4d0::unk140, Objcdd4d0::unk148, Objcdd4d0::unk150, Objcdd4d0::unk158, Objcdd4d0::unk160, Objcdd4d0::unk168, Objcdd4d0::unk170, Objcdd4d0::unk178, Objcdd4d0::unk180, Objcdd4d0::unk188, Objcdd4d0::unk190, Objcdd4d0::unk198, Objcdd4d0::unk1A0, Objcdd4d0::unk1A8, Objcdd4d0::unk1B0, Objcdd4d0::unk1B8, Objcdd4d0::unk1C0, Objcdd4d0::unk1C8, Objcdd4d0::unk1D0, Objcdd4d0::unk1D8, Objcdd4d0::unk1E0, Objcdd4d0::unk1E8, Objcdd4d0::unk1F0, Objcdd4d0::unk1F8, Objcdd4d0::unk200, Objcdd4d0::unk208, Objcdd4d0::unk210, Objcdd4d0::unk218, Objcdd4d0::unk220, Objcdd4d0::unk228, Objcdd4d0::unk230, Objcdd4d0::unk238, Objcdd4d0::unk240, Objcdd4d0::unk248, Objcdd4d0::unk250, Objcdd4d0::unk258, Objcdd4d0::unk260, Objcdd4d0::unk268, Objcdd4d0::unk270, Objcdd4d0::unk278, Objcdd4d0::unk280, Objcdd4d0::unk288, Objcdd4d0::unk290, Objcdd4d0::unk298, Objcdd4d0::unk2A0, Objcdd4d0::unk2A8, Objcdd4d0::unk2B0, Objcdd4d0::unk2B8, Objcdd4d0::unk2C0, Objcdd4d0::unk2C8, Objcdd4d0::unk2D0, Objcdd4d0::unk2D8, Objcdd4d0::unk2E0, Objcdd4d0::unk2E8, Objcdd4d0::unk2F0, Objcdd4d0::unk2F8, Objcdd4d0::unk300, Objcdd4d0::unk308, Objcdd4d0::unk310, Objcdd4d0::unk318, Objcdd4d0::unk320, Objcdd4d0::unk328, Objcdd4d0::unk330, Objcdd4d0::unk338, Objcdd4d0::unk340, Objcdd4d0::unk348, Objcdd4d0::unk350, Objcdd4d0::unk358, Objcdd4d0::unk360, Objcdd4d0::unk368, Objcdd4d0::unk370, Objcdd4d0::unk378, Objcdd4d0::unk380, Objcdd4d0::unk388, Objcdd4d0::unk390, Objcdd4d0::unk398, Objcdd4d0::unk3A0, Objcdd4d0::unk3A8, Objcdd4d0::unk3B0, Objcdd4d0::unk3B8, Objcdd4d0::unk3C0, Objcdd4d0::unk3C8, Objcdd4d0::unk3D0, Objcdd4d0::unk3D8, Objcdd4d0::unk3E0, Objcdd4d0::unk3E8, Objcdd4d0::unk3F0, Objcdd4d0::unk3F8, Objcdd4d0::unk400, Objcdd4d0::unk408, Objcdd4d0::unk410, Objcdd4d0::unk418, Objcdd4d0::unk420, Objcdd4d0::unk428, Objcdd4d0::unk430, Objcdd4d0::unk438: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleece5420(void*, std::uint32_t, std::uint32_t, std::uint64_t);  // callee at 0xce5420, declared only

// A partial view of the class that owns the function.
class Objcdd4d0
{
public:
    void Functioncdd4d0(std::uint64_t a_arg1);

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
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
    std::uint64_t unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint64_t unk380;  // 380
    std::uint64_t unk388;  // 388
    std::uint64_t unk390;  // 390
    std::uint64_t unk398;  // 398
    std::uint64_t unk3A0;  // 3A0
    std::uint64_t unk3A8;  // 3A8
    std::uint64_t unk3B0;  // 3B0
    std::uint64_t unk3B8;  // 3B8
    std::uint64_t unk3C0;  // 3C0
    std::uint64_t unk3C8;  // 3C8
    std::uint64_t unk3D0;  // 3D0
    std::uint64_t unk3D8;  // 3D8
    std::uint64_t unk3E0;  // 3E0
    std::uint64_t unk3E8;  // 3E8
    std::uint64_t unk3F0;  // 3F0
    std::uint64_t unk3F8;  // 3F8
    std::uint64_t unk400;  // 400
    std::uint64_t unk408;  // 408
    std::uint64_t unk410;  // 410
    std::uint64_t unk418;  // 418
    std::uint64_t unk420;  // 420
    std::uint64_t unk428;  // 428
    std::uint64_t unk430;  // 430
    void* unk438;  // 438
};
