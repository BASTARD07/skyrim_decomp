// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap983800, Heap983800::Vfunc00, Heap983800::Vfunc01, Heap983800::Vfunc02, Heap983800::Vfunc03, Heap983800::Vfunc04, Heap983800::Vfunc05, Heap983800::Vfunc06, Heap983800::Vfunc07, Heap983800::Vfunc08, Heap983800::Vfunc09, Heap983800::Vfunc0A, Heap983800::Vfunc0B, Heap983800::Vfunc0C, g_unk983800_0, Obj983800, Obj983800::Obj983800, Obj983800::~Obj983800, Obj983800::unk08, Obj983800::unk10, Obj983800::unk18, Obj983800::unk20, Obj983800::unk28, Obj983800::unk30, Obj983800::unk38, Obj983800::unk40, Obj983800::unk48, Obj983800::unk50, Obj983800::unk58, Obj983800::unk60, Obj983800::unk68, Obj983800::unk70, Obj983800::unk78, Obj983800::unk80, Obj983800::unk88, Obj983800::unk90, Obj983800::unk98, Obj983800::unkA0, Obj983800::unkA8, Obj983800::unkB0, Obj983800::unkB8, Obj983800::unkC0, Obj983800::unkC8, Obj983800::unkD0, Obj983800::unkD8, Obj983800::unkE0, Obj983800::unkE8, Obj983800::unkF0, Obj983800::unkF8, Obj983800::unk100, Obj983800::unk108, Obj983800::unk110, Obj983800::unk118, Obj983800::unk120, Obj983800::unk128, Obj983800::unk130, Obj983800::unk138, Obj983800::unk140, Obj983800::unk148, Obj983800::unk150, Obj983800::unk158, Obj983800::unk160, Obj983800::unk168, Obj983800::unk170, Obj983800::unk178, Obj983800::unk180, Obj983800::unk188, Obj983800::unk190, Obj983800::unk198, Obj983800::unk1A0, Obj983800::unk1A8, Obj983800::unk1B0, Obj983800::unk1B8, Obj983800::unk1C0, Obj983800::unk1C8, Obj983800::unk1D0, Obj983800::unk1D8, Obj983800::unk1E0, Obj983800::unk1E8, Obj983800::unk1F0, Obj983800::unk1F8, Obj983800::unk200, Obj983800::unk208, Obj983800::unk210, Obj983800::unk218, Obj983800::unk220, Obj983800::unk228, Obj983800::unk230, Obj983800::unk238, Obj983800::unk240, Obj983800::unk248, Obj983800::unk250, Obj983800::unk258, Obj983800::unk260, Obj983800::unk268, Obj983800::unk270, Obj983800::unk278, Obj983800::unk280, Obj983800::unk288, Obj983800::unk290, Obj983800::unk298, Obj983800::unk2A0, Obj983800::unk2A8, Obj983800::unk2B0, Obj983800::unk2B8, Obj983800::unk2C0, Obj983800::unk2C8, Obj983800::unk2D0, Obj983800::unk2D8, Obj983800::unk2E0, Obj983800::unk2E8, Obj983800::unk2F0, Obj983800::unk2F8, Obj983800::unk300, Obj983800::unk308, Obj983800::unk310, Obj983800::unk318, Obj983800::unk320, Base983800, Base983800::Base983800, Base983800::~Base983800: GUESS(low) STANDIN; placeholder layout for the 0x328-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap983800
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C(void*);  // 0C
};

extern Heap983800* g_unk983800_0;

struct Base983800
{
    Base983800();
    virtual ~Base983800();  // callee at 0x9765b0, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk983800_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj983800 : public Base983800
{
public:
    Obj983800();
    ~Obj983800() override = default;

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
};
static_assert(sizeof(Obj983800) == 0x328, "Obj983800 size");
