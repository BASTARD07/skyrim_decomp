// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj109b180, Obj109b180::Function109b180, g_unk109b180_0, Calleeb997a0, a_arg1, Obj109b180::unk00, Obj109b180::unk08, Obj109b180::unk10, Obj109b180::unk18, Obj109b180::unk20, Obj109b180::unk28, Obj109b180::unk30, Obj109b180::unk38, Obj109b180::unk40, Obj109b180::unk48, Obj109b180::unk50, Obj109b180::unk58, Obj109b180::unk60, Obj109b180::unk68, Obj109b180::unk70, Obj109b180::unk78, Obj109b180::unk80, Obj109b180::unk88, Obj109b180::unk90, Obj109b180::unk98, Obj109b180::unkA0, Obj109b180::unkA8, Obj109b180::unkB0, Obj109b180::unkB8, Obj109b180::unkC0, Obj109b180::unkC8, Obj109b180::unkD0, Obj109b180::unkD8, Obj109b180::unkE0, Obj109b180::unkE8, Obj109b180::unkF0, Obj109b180::unkF8, Obj109b180::unk100, Obj109b180::unk108, Obj109b180::unk110, Obj109b180::unk118, Obj109b180::unk120, Obj109b180::unk128, Obj109b180::unk130, Obj109b180::unk138, Obj109b180::unk140, Obj109b180::unk148, Obj109b180::unk150, Obj109b180::unk158, Obj109b180::unk160, Obj109b180::unk168, Obj109b180::unk170, Obj109b180::unk178, Obj109b180::unk180, Obj109b180::unk188, Obj109b180::unk190, Obj109b180::unk198, Obj109b180::unk1A0, Obj109b180::unk1A8, Obj109b180::unk1B0, Obj109b180::unk1B8, Obj109b180::unk1C0, Obj109b180::unk1C8, Obj109b180::unk1D0, Obj109b180::unk1D8, Obj109b180::unk1E0, Obj109b180::unk1E8, Obj109b180::unk1F0, Obj109b180::unk1F8, Obj109b180::unk200, Obj109b180::unk208, Obj109b180::unk210, Obj109b180::unk218, Obj109b180::unk220, Obj109b180::unk228, Obj109b180::unk230, Obj109b180::unk238, Obj109b180::unk240, Obj109b180::unk248, Obj109b180::unk250, Obj109b180::unk258, Obj109b180::unk260, Obj109b180::unk268, Obj109b180::unk270, Obj109b180::unk278, Obj109b180::unk280, Obj109b180::unk288, Obj109b180::unk290, Obj109b180::unk298, Obj109b180::unk2A0, Obj109b180::unk2A8, Obj109b180::unk2B0, Obj109b180::unk2B8, Obj109b180::unk2C0, Obj109b180::unk2C8, Obj109b180::unk2D0, Obj109b180::unk2D8, Obj109b180::unk2E0, Obj109b180::unk2E8, Obj109b180::unk2F0, Obj109b180::unk2F8, Obj109b180::unk300, Obj109b180::unk308, Obj109b180::unk310, Obj109b180::unk318, Obj109b180::unk320, Obj109b180::unk328, Obj109b180::unk330, Obj109b180::unk338, Obj109b180::unk340, Obj109b180::unk348, Obj109b180::unk350, PtrA109b180, Value16_109b180, PtrA109b180::unk00, DataA109b180, DataA109b180::unk00, Value16_109b180::unk00, Value16_109b180::unk04, Value16_109b180::unk08, Value16_109b180::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA109b180;
struct DataA109b180;

struct alignas(16) Value16_109b180
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct PtrA109b180
{
    Value16_109b180 unk00;  // 00
};

struct DataA109b180
{
    Value16_109b180 unk00;  // 00
};

extern Value16_109b180 g_unk109b180_0;

PtrA109b180* Calleeb997a0(void*);  // callee at 0xb997a0, declared only

// A partial view of the class that owns the function.
class Obj109b180
{
public:
    void Function109b180(DataA109b180* a_arg1);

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
    void* unk350;  // 350
};
