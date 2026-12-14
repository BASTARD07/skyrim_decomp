// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator6d08d0, Allocator6d08d0::Vfunc00, Allocator6d08d0::Vfunc01, Allocator6d08d0::Vfunc02, Router6d08d0, Router6d08d0::unk00, Router6d08d0::unk08, Router6d08d0::unk10, Router6d08d0::unk18, Router6d08d0::unk20, Router6d08d0::unk28, Router6d08d0::unk30, Router6d08d0::unk38, Router6d08d0::unk40, Router6d08d0::unk48, Router6d08d0::unk50, Router6d08d0::unk58, g_unk6d08d0_0, Obj6d08d0, Obj6d08d0::Obj6d08d0, Obj6d08d0::~Obj6d08d0, Obj6d08d0::unk08, Obj6d08d0::unk10, Obj6d08d0::unk18, Obj6d08d0::unk20, Obj6d08d0::unk28, Obj6d08d0::unk30, Obj6d08d0::unk38, Obj6d08d0::unk40, Obj6d08d0::unk48, Obj6d08d0::unk50, Obj6d08d0::unk58, Obj6d08d0::unk60, Obj6d08d0::unk68, Obj6d08d0::unk70, Obj6d08d0::unk78, Obj6d08d0::unk80, Obj6d08d0::unk88, Obj6d08d0::unk90, Obj6d08d0::unk98, Obj6d08d0::unkA0, Obj6d08d0::unkA8, Obj6d08d0::unkB0, Obj6d08d0::unkB8, Obj6d08d0::unkC0, Obj6d08d0::unkC8, Obj6d08d0::unkD0, Obj6d08d0::unkD8, Obj6d08d0::unkE0, Obj6d08d0::unkE8, Obj6d08d0::unkF0, Obj6d08d0::unkF8, Obj6d08d0::unk100, Obj6d08d0::unk108, Obj6d08d0::unk110, Obj6d08d0::unk118, Obj6d08d0::unk120, Obj6d08d0::unk128, Obj6d08d0::unk130, Obj6d08d0::unk138, Obj6d08d0::unk140, Obj6d08d0::unk148, Obj6d08d0::unk150, Obj6d08d0::unk158, Obj6d08d0::unk160, Obj6d08d0::unk168, Obj6d08d0::unk170, Obj6d08d0::unk178, Obj6d08d0::unk180, Obj6d08d0::unk188, Obj6d08d0::unk190, Obj6d08d0::unk198, Obj6d08d0::unk1A0, Obj6d08d0::unk1A8, Obj6d08d0::unk1B0, Obj6d08d0::unk1B8, Obj6d08d0::unk1C0, Obj6d08d0::unk1C8, Obj6d08d0::unk1D0, Obj6d08d0::unk1D8, Obj6d08d0::unk1E0, Obj6d08d0::unk1E8, Obj6d08d0::unk1F0, Obj6d08d0::unk1F8, Obj6d08d0::unk200, Obj6d08d0::unk208, Obj6d08d0::unk210, Obj6d08d0::unk218, Base6d08d0, Base6d08d0::Base6d08d0, Base6d08d0::~Base6d08d0: GUESS(low) STANDIN; placeholder layout for the 0x220-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator6d08d0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::int32_t);  // 02
};

struct Router6d08d0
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
    Allocator6d08d0* unk58;  // 58
};

// Win32 TLS lookup from kernel32.dll import table.
extern "C" __declspec(dllimport) Router6d08d0* TlsGetValue(std::uint32_t);
extern std::uint32_t g_unk6d08d0_0;

struct Base6d08d0
{
    Base6d08d0();
    virtual ~Base6d08d0();  // callee at 0x6d0620, declared only
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        if (a_ptr != nullptr)
        {
            TlsGetValue(g_unk6d08d0_0)->unk58->Vfunc02(a_ptr, static_cast<std::int32_t>(a_size));
        }
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj6d08d0 : public Base6d08d0
{
public:
    Obj6d08d0();
    ~Obj6d08d0() override = default;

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
};
static_assert(sizeof(Obj6d08d0) == 0x220, "Obj6d08d0 size");
