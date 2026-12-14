// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr107b110, MemMgr107b110::unk00, g_unk107b110_0, g_unk107b110_1, Calleecde810, Calleecde6a0, Obj107b110, Obj107b110::Obj107b110, Obj107b110::~Obj107b110, Obj107b110::unk08, Obj107b110::unk10, Obj107b110::unk18, Obj107b110::unk20, Obj107b110::unk28, Obj107b110::unk30, Obj107b110::unk38, Obj107b110::unk40, Obj107b110::unk48, Obj107b110::unk50, Obj107b110::unk58, Obj107b110::unk60, Obj107b110::unk68, Obj107b110::unk70, Obj107b110::unk78, Obj107b110::unk80, Obj107b110::unk88, Obj107b110::unk90, Obj107b110::unk98, Obj107b110::unkA0, Obj107b110::unkA8, Obj107b110::unkB0, Obj107b110::unkB8, Obj107b110::unkC0, Obj107b110::unkC8, Obj107b110::unkD0, Obj107b110::unkD8, Obj107b110::unkE0, Obj107b110::unkE8, Obj107b110::unkF0, Obj107b110::unkF8, Obj107b110::unk100, Obj107b110::unk108, Obj107b110::unk110, Obj107b110::unk118, Obj107b110::unk120, Obj107b110::unk128, Obj107b110::unk130, Obj107b110::unk138, Obj107b110::unk140, Obj107b110::unk148, Obj107b110::unk150, Obj107b110::unk158, Obj107b110::unk160, Obj107b110::unk168, Obj107b110::unk170, Obj107b110::unk178, Obj107b110::unk180, Obj107b110::unk188, Obj107b110::unk190, Obj107b110::unk198, Obj107b110::unk1A0, Obj107b110::unk1A8, Obj107b110::unk1B0, Obj107b110::unk1B8, Obj107b110::unk1C0, Obj107b110::unk1C8, Obj107b110::unk1D0, Obj107b110::unk1D8, Obj107b110::unk1E0, Obj107b110::unk1E8, Obj107b110::unk1F0, Obj107b110::unk1F8, Obj107b110::unk200, Obj107b110::unk208, Obj107b110::unk210, Obj107b110::unk218, Obj107b110::unk220, Obj107b110::unk228, Obj107b110::unk230, Obj107b110::unk238, Obj107b110::unk240, Obj107b110::unk248, Obj107b110::unk250, Obj107b110::unk258, Obj107b110::unk260, Obj107b110::unk268, Obj107b110::unk270, Obj107b110::unk278, Obj107b110::unk280, Obj107b110::unk288, Obj107b110::unk290, Obj107b110::unk298, Obj107b110::unk2A0, Obj107b110::unk2A8, Obj107b110::unk2B0, Obj107b110::unk2B8, Obj107b110::unk2C0, Obj107b110::unk2C8, Obj107b110::unk2D0, Obj107b110::unk2D8, Obj107b110::unk2E0, Obj107b110::unk2E8, Obj107b110::unk2F0, Obj107b110::unk2F8, Obj107b110::unk300, Obj107b110::unk308, Obj107b110::unk310, Obj107b110::unk318, Obj107b110::unk320, Obj107b110::unk328, Obj107b110::unk330, Obj107b110::unk338, Obj107b110::unk340, Obj107b110::unk348, Obj107b110::unk350, Obj107b110::unk358, Obj107b110::unk360, Obj107b110::unk368, Obj107b110::unk370, Obj107b110::unk378, Obj107b110::unk380, Obj107b110::unk388, Obj107b110::unk390, Obj107b110::unk398, Base107b110, Base107b110::Base107b110, Base107b110::~Base107b110: GUESS(low) STANDIN; placeholder layout for the 0x3a0-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr107b110
{
    std::uint64_t unk00;  // 00
};

extern std::uint32_t g_unk107b110_0;
extern MemMgr107b110 g_unk107b110_1;

void Calleecde810(MemMgr107b110*, std::uint32_t*);  // callee at 0xcde810, declared only
void Calleecde6a0(MemMgr107b110*, void*, bool);  // callee at 0xcde6a0, declared only

struct Base107b110
{
    Base107b110();
    virtual ~Base107b110();  // callee at 0x106c670, declared only
    static void operator delete(void* a_ptr)
    {
        if (g_unk107b110_0 != 2)
        {
            Calleecde810(&g_unk107b110_1, &g_unk107b110_0);
        }
        Calleecde6a0(&g_unk107b110_1, a_ptr, true);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj107b110 : public Base107b110
{
public:
    Obj107b110();
    ~Obj107b110() override = default;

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
};
static_assert(sizeof(Obj107b110) == 0x3a0, "Obj107b110 size");
