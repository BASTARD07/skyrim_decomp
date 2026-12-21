// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1402900 (unmapped/support/Obj1402900): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obj13e4fb0, Obj13e4fb0::Function13e4fb0, Callee1361130, Callee12f9f40, DataA13e4fb0, DataA13e4fb0::unk00, DataA13e4fb0::unk08, DataA13e4fb0::unk10, DataA13e4fb0::unk18, DataA13e4fb0::unk20, DataA13e4fb0::unk28, DataA13e4fb0::unk30, DataA13e4fb0::unk38, DataA13e4fb0::unk40, DataA13e4fb0::unk48, DataA13e4fb0::unk50, DataA13e4fb0::unk58, DataA13e4fb0::unk60, DataA13e4fb0::unk68, DataA13e4fb0::unk70, DataA13e4fb0::unk78, DataA13e4fb0::unk80, DataA13e4fb0::unk88, DataA13e4fb0::unk90, DataA13e4fb0::unk98, DataA13e4fb0::unkA0, DataA13e4fb0::unkA8, DataA13e4fb0::unkB0, DataA13e4fb0::unkB8, DataA13e4fb0::unkC0, DataA13e4fb0::unkC8, DataA13e4fb0::unkD0, DataA13e4fb0::unkD8, DataA13e4fb0::unkE0, DataA13e4fb0::unkE8, DataA13e4fb0::unkF0, DataA13e4fb0::unkF8, DataA13e4fb0::unk100, DataA13e4fb0::unk108, DataA13e4fb0::unk110, DataA13e4fb0::unk118, DataA13e4fb0::unk120, DataA13e4fb0::unk128, DataA13e4fb0::unk130, DataA13e4fb0::unk138, DataA13e4fb0::unk140, DataA13e4fb0::unk148, DataA13e4fb0::unk150, DataA13e4fb0::unk158, DataA13e4fb0::unk160, DataA13e4fb0::unk168, DataA13e4fb0::unk170, DataA13e4fb0::unk178, DataA13e4fb0::unk180, DataA13e4fb0::unk188, DataA13e4fb0::unk190, DataA13e4fb0::unk198, DataA13e4fb0::unk1A0, DataA13e4fb0::unk1A8, DataA13e4fb0::unk1B0, DataA13e4fb0::unk1B8, DataA13e4fb0::unk1C0, DataA13e4fb0::unk1C8, DataA13e4fb0::unk1D0, DataA13e4fb0::unk1D8, DataA13e4fb0::unk1E0, DataA13e4fb0::unk1E8, DataA13e4fb0::unk1F0, DataA13e4fb0::unk1F8, DataA13e4fb0::unk200, DataA13e4fb0::unk208, DataA13e4fb0::unk210, DataA13e4fb0::unk218, DataA13e4fb0::unk220, DataA13e4fb0::unk228, DataA13e4fb0::unk230, DataA13e4fb0::unk238, DataA13e4fb0::unk240, DataA13e4fb0::unk248, DataA13e4fb0::unk250, DataA13e4fb0::unk258, DataA13e4fb0::unk260, DataA13e4fb0::unk268, DataA13e4fb0::unk270, DataA13e4fb0::unk278, DataA13e4fb0::unk280, DataA13e4fb0::unk288, DataA13e4fb0::unk290, DataA13e4fb0::unk298, DataA13e4fb0::unk2A0, DataA13e4fb0::unk2A8, DataA13e4fb0::unk2B0, DataA13e4fb0::unk2B8, DataA13e4fb0::unk2C0, DataA13e4fb0::unk2C8, DataA13e4fb0::unk2D0, DataA13e4fb0::unk2D8, DataA13e4fb0::unk2E0, DataA13e4fb0::unk2E8, DataA13e4fb0::unk2F0, DataA13e4fb0::unk2F8, DataA13e4fb0::unk300, DataA13e4fb0::unk308, DataA13e4fb0::unk310, DataA13e4fb0::unk318, DataA13e4fb0::unk320, DataA13e4fb0::unk328, DataA13e4fb0::unk330, DataA13e4fb0::unk338, DataA13e4fb0::unk340, DataA13e4fb0::unk348, DataA13e4fb0::unk350, DataA13e4fb0::unk358, DataA13e4fb0::unk360, DataA13e4fb0::unk368, DataA13e4fb0::unk370, DataA13e4fb0::unk378, DataA13e4fb0::unk380, DataA13e4fb0::unk388, DataA13e4fb0::unk390, DataA13e4fb0::unk398, DataA13e4fb0::unk3A0, DataA13e4fb0::unk3A8, DataA13e4fb0::unk3B0, DataA13e4fb0::unk3B8, DataA13e4fb0::unk3C0, DataA13e4fb0::unk3C8, DataA13e4fb0::unk3D0, DataA13e4fb0::unk3D8, DataA13e4fb0::unk3E0, DataA13e4fb0::unk3E8, DataA13e4fb0::unk3F0, DataA13e4fb0::unk3F8, DataA13e4fb0::unk400, DataA13e4fb0::unk408, DataA13e4fb0::unk410, DataA13e4fb0::unk418, DataA13e4fb0::unk420, DataA13e4fb0::unk428, DataA13e4fb0::unk430, DataA13e4fb0::unk438, DataA13e4fb0::unk440, Member1_13e4fb0, DataA13e4fb0::unk448, DataA13e4fb0::unk449, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct DataA13e4fb0;

struct Member1_13e4fb0
{
};

struct DataA13e4fb0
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
    std::uint64_t unk438;  // 438
    std::uint64_t unk440;  // 440
    Member1_13e4fb0 unk448;  // 448
    std::uint8_t unk449[567];  // 449
};
static_assert(sizeof(DataA13e4fb0) == 0x680, "DataA13e4fb0 size");

// Called but not reconstructed here.
void Callee1361130(void*);
// Called but not reconstructed here.
void Callee12f9f40(void*);

// The class that owns the function is not identified; this one has a placeholder name.
class Obj13e4fb0
{
public:
    void Function13e4fb0(DataA13e4fb0* a_arg1, DataA13e4fb0* a_arg2);
};
