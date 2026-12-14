// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator202850, Allocator202850::Vfunc00, Allocator202850::Vfunc01, Allocator202850::Vfunc02, Router202850, Router202850::unk00, Router202850::unk08, Router202850::unk10, Router202850::unk18, Router202850::unk20, Router202850::unk28, Router202850::unk30, Router202850::unk38, Router202850::unk40, Router202850::unk48, Router202850::unk50, Router202850::unk58, g_unk202850_0, Obj202850, Obj202850::Obj202850, Obj202850::~Obj202850, Obj202850::unk08, Obj202850::unk10, Obj202850::unk18, Obj202850::unk20, Obj202850::unk28, Obj202850::unk30, Obj202850::unk38, Obj202850::unk40, Obj202850::unk48, Obj202850::unk50, Obj202850::unk58, Obj202850::unk60, Obj202850::unk68, Obj202850::unk70, Obj202850::unk78, Obj202850::unk80, Obj202850::unk88, Obj202850::unk90, Obj202850::unk98, Obj202850::unkA0, Obj202850::unkA8, Obj202850::unkB0, Obj202850::unkB8, Obj202850::unkC0, Obj202850::unkC8, Obj202850::unkD0, Obj202850::unkD8, Obj202850::unkE0, Obj202850::unkE8, Obj202850::unkF0, Obj202850::unkF8, Obj202850::unk100, Obj202850::unk108, Obj202850::unk110, Obj202850::unk118, Obj202850::unk120, Obj202850::unk128, Obj202850::unk130, Obj202850::unk138, Obj202850::unk140, Obj202850::unk148, Obj202850::unk150, Obj202850::unk158, Obj202850::unk160, Obj202850::unk168, Obj202850::unk170, Obj202850::unk178, Obj202850::unk180, Obj202850::unk188, Obj202850::unk190, Obj202850::unk198, Obj202850::unk1A0, Obj202850::unk1A8, Obj202850::unk1B0, Obj202850::unk1B8, Obj202850::unk1C0, Obj202850::unk1C8, Obj202850::unk1D0, Obj202850::unk1D8, Obj202850::unk1E0, Obj202850::unk1E8, Obj202850::unk1F0, Obj202850::unk1F8, Obj202850::unk200, Obj202850::unk208, Obj202850::unk210, Obj202850::unk218, Obj202850::unk220, Obj202850::unk228, Obj202850::unk230, Obj202850::unk238, Obj202850::unk240, Obj202850::unk248, Obj202850::unk250, Obj202850::unk258, Obj202850::unk260, Obj202850::unk268, Obj202850::unk270, Obj202850::unk278, Obj202850::unk280, Obj202850::unk288, Obj202850::unk290, Obj202850::unk298, Obj202850::unk2A0, Obj202850::unk2A8, Obj202850::unk2B0, Obj202850::unk2B8, Obj202850::unk2C0, Obj202850::unk2C8, Obj202850::unk2D0, Obj202850::unk2D8, Obj202850::unk2E0, Obj202850::unk2E8, Obj202850::unk2F0, Obj202850::unk2F8, Obj202850::unk300, Obj202850::unk308, Obj202850::unk310, Obj202850::unk318, Base202850, Base202850::Base202850, Base202850::~Base202850: GUESS(low) STANDIN; placeholder layout for the 0x320-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator202850
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::int32_t);  // 02
};

struct Router202850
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
    Allocator202850* unk58;  // 58
};

// Win32 TLS lookup from kernel32.dll import table.
extern "C" __declspec(dllimport) Router202850* TlsGetValue(std::uint32_t);
extern std::uint32_t g_unk202850_0;

struct Base202850
{
    Base202850();
    virtual ~Base202850();  // callee at 0x202480, declared only
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        if (a_ptr != nullptr)
        {
            TlsGetValue(g_unk202850_0)->unk58->Vfunc02(a_ptr, static_cast<std::int32_t>(a_size));
        }
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj202850 : public Base202850
{
public:
    Obj202850();
    ~Obj202850() override = default;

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
static_assert(sizeof(Obj202850) == 0x320, "Obj202850 size");
