// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator1061bd0, Allocator1061bd0::Vfunc00, Allocator1061bd0::Vfunc01, Allocator1061bd0::Vfunc02, Router1061bd0, Router1061bd0::unk00, Router1061bd0::unk08, Router1061bd0::unk10, Router1061bd0::unk18, Router1061bd0::unk20, Router1061bd0::unk28, Router1061bd0::unk30, Router1061bd0::unk38, Router1061bd0::unk40, Router1061bd0::unk48, Router1061bd0::unk50, Router1061bd0::unk58, g_unk1061bd0_0, Obj1061bd0, Obj1061bd0::Obj1061bd0, Obj1061bd0::~Obj1061bd0, Obj1061bd0::unk08, Obj1061bd0::unk10, Obj1061bd0::unk18, Obj1061bd0::unk20, Obj1061bd0::unk28, Obj1061bd0::unk30, Obj1061bd0::unk38, Obj1061bd0::unk40, Obj1061bd0::unk48, Obj1061bd0::unk50, Obj1061bd0::unk58, Obj1061bd0::unk60, Obj1061bd0::unk68, Obj1061bd0::unk70, Obj1061bd0::unk78, Obj1061bd0::unk80, Obj1061bd0::unk88, Obj1061bd0::unk90, Obj1061bd0::unk98, Obj1061bd0::unkA0, Obj1061bd0::unkA8, Obj1061bd0::unkB0, Obj1061bd0::unkB8, Obj1061bd0::unkC0, Obj1061bd0::unkC8, Obj1061bd0::unkD0, Obj1061bd0::unkD8, Obj1061bd0::unkE0, Obj1061bd0::unkE8, Obj1061bd0::unkF0, Obj1061bd0::unkF8, Obj1061bd0::unk100, Obj1061bd0::unk108, Obj1061bd0::unk110, Obj1061bd0::unk118, Obj1061bd0::unk120, Obj1061bd0::unk128, Obj1061bd0::unk130, Obj1061bd0::unk138, Obj1061bd0::unk140, Obj1061bd0::unk148, Obj1061bd0::unk150, Obj1061bd0::unk158, Obj1061bd0::unk160, Obj1061bd0::unk168, Obj1061bd0::unk170, Obj1061bd0::unk178, Obj1061bd0::unk180, Obj1061bd0::unk188, Obj1061bd0::unk190, Obj1061bd0::unk198, Obj1061bd0::unk1A0, Obj1061bd0::unk1A8, Obj1061bd0::unk1B0, Obj1061bd0::unk1B8, Obj1061bd0::unk1C0, Obj1061bd0::unk1C8, Obj1061bd0::unk1D0, Obj1061bd0::unk1D8, Obj1061bd0::unk1E0, Obj1061bd0::unk1E8, Obj1061bd0::unk1F0, Obj1061bd0::unk1F8, Obj1061bd0::unk200, Obj1061bd0::unk208, Obj1061bd0::unk210, Obj1061bd0::unk218, Obj1061bd0::unk220, Obj1061bd0::unk228, Obj1061bd0::unk230, Obj1061bd0::unk238, Obj1061bd0::unk240, Obj1061bd0::unk248, Obj1061bd0::unk250, Obj1061bd0::unk258, Obj1061bd0::unk260, Obj1061bd0::unk268, Obj1061bd0::unk270, Obj1061bd0::unk278, Obj1061bd0::unk280, Obj1061bd0::unk288, Obj1061bd0::unk290, Obj1061bd0::unk298, Obj1061bd0::unk2A0, Obj1061bd0::unk2A8, Obj1061bd0::unk2B0, Obj1061bd0::unk2B8, Obj1061bd0::unk2C0, Obj1061bd0::unk2C8, Obj1061bd0::unk2D0, Obj1061bd0::unk2D8, Obj1061bd0::unk2E0, Obj1061bd0::unk2E8, Obj1061bd0::unk2F0, Obj1061bd0::unk2F8, Obj1061bd0::unk300, Obj1061bd0::unk308, Obj1061bd0::unk310, Obj1061bd0::unk318, Base1061bd0, Base1061bd0::Base1061bd0, Base1061bd0::~Base1061bd0: GUESS(low) STANDIN; placeholder layout for the 0x320-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator1061bd0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::int32_t);  // 02
};

struct Router1061bd0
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
    Allocator1061bd0* unk58;  // 58
};

// Win32 TLS lookup from kernel32.dll import table.
extern "C" __declspec(dllimport) Router1061bd0* TlsGetValue(std::uint32_t);
extern std::uint32_t g_unk1061bd0_0;

struct Base1061bd0
{
    Base1061bd0();
    virtual ~Base1061bd0();  // callee at 0x1061760, declared only
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        if (a_ptr != nullptr)
        {
            TlsGetValue(g_unk1061bd0_0)->unk58->Vfunc02(a_ptr, static_cast<std::int32_t>(a_size));
        }
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj1061bd0 : public Base1061bd0
{
public:
    Obj1061bd0();
    ~Obj1061bd0() override = default;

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
};
static_assert(sizeof(Obj1061bd0) == 0x320, "Obj1061bd0 size");
