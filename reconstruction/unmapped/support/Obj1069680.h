// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr1069680, MemMgr1069680::unk00, g_unk1069680_0, g_unk1069680_1, Calleecde810, Calleecde6a0, Obj1069680, Obj1069680::Obj1069680, Obj1069680::~Obj1069680, Obj1069680::unk08, Obj1069680::unk10, Obj1069680::unk18, Obj1069680::unk20, Obj1069680::unk28, Obj1069680::unk30, Obj1069680::unk38, Obj1069680::unk40, Obj1069680::unk48, Obj1069680::unk50, Obj1069680::unk58, Obj1069680::unk60, Obj1069680::unk68, Obj1069680::unk70, Obj1069680::unk78, Obj1069680::unk80, Obj1069680::unk88, Obj1069680::unk90, Obj1069680::unk98, Obj1069680::unkA0, Obj1069680::unkA8, Obj1069680::unkB0, Obj1069680::unkB8, Obj1069680::unkC0, Obj1069680::unkC8, Obj1069680::unkD0, Obj1069680::unkD8, Obj1069680::unkE0, Obj1069680::unkE8, Obj1069680::unkF0, Obj1069680::unkF8, Obj1069680::unk100, Obj1069680::unk108, Obj1069680::unk110, Obj1069680::unk118, Obj1069680::unk120, Obj1069680::unk128, Obj1069680::unk130, Obj1069680::unk138, Obj1069680::unk140, Obj1069680::unk148, Obj1069680::unk150, Obj1069680::unk158, Obj1069680::unk160, Obj1069680::unk168, Obj1069680::unk170, Obj1069680::unk178, Obj1069680::unk180, Obj1069680::unk188, Obj1069680::unk190, Obj1069680::unk198, Obj1069680::unk1A0, Obj1069680::unk1A8, Obj1069680::unk1B0, Obj1069680::unk1B8, Obj1069680::unk1C0, Obj1069680::unk1C8, Obj1069680::unk1D0, Obj1069680::unk1D8, Obj1069680::unk1E0, Obj1069680::unk1E8, Obj1069680::unk1F0, Obj1069680::unk1F8, Obj1069680::unk200, Obj1069680::unk208, Obj1069680::unk210, Obj1069680::unk218, Obj1069680::unk220, Obj1069680::unk228, Obj1069680::unk230, Obj1069680::unk238, Obj1069680::unk240, Obj1069680::unk248, Obj1069680::unk250, Obj1069680::unk258, Obj1069680::unk260, Obj1069680::unk268, Obj1069680::unk270, Obj1069680::unk278, Obj1069680::unk280, Obj1069680::unk288, Obj1069680::unk290, Obj1069680::unk298, Obj1069680::unk2A0, Obj1069680::unk2A8, Obj1069680::unk2B0, Obj1069680::unk2B8, Obj1069680::unk2C0, Obj1069680::unk2C8, Obj1069680::unk2D0, Obj1069680::unk2D8, Obj1069680::unk2E0, Obj1069680::unk2E8, Obj1069680::unk2F0, Obj1069680::unk2F8, Obj1069680::unk300, Obj1069680::unk308, Obj1069680::unk310, Obj1069680::unk318, Obj1069680::unk320, Obj1069680::unk328, Base1069680, Base1069680::Base1069680, Base1069680::~Base1069680: GUESS(low) STANDIN; placeholder layout for the 0x330-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr1069680
{
    std::uint64_t unk00;  // 00
};

extern std::uint32_t g_unk1069680_0;
extern MemMgr1069680 g_unk1069680_1;

void Calleecde810(MemMgr1069680*, std::uint32_t*);  // callee at 0xcde810, declared only
void Calleecde6a0(MemMgr1069680*, void*, bool);  // callee at 0xcde6a0, declared only

struct Base1069680
{
    Base1069680();
    virtual ~Base1069680();  // callee at 0x1063c10, declared only
    static void operator delete(void* a_ptr)
    {
        if (g_unk1069680_0 != 2)
        {
            Calleecde810(&g_unk1069680_1, &g_unk1069680_0);
        }
        Calleecde6a0(&g_unk1069680_1, a_ptr, true);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj1069680 : public Base1069680
{
public:
    Obj1069680();
    ~Obj1069680() override = default;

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
};
static_assert(sizeof(Obj1069680) == 0x330, "Obj1069680 size");
