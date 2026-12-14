// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator40b460, Allocator40b460::Vfunc00, Allocator40b460::Vfunc01, Allocator40b460::Vfunc02, Router40b460, Router40b460::unk00, Router40b460::unk08, Router40b460::unk10, Router40b460::unk18, Router40b460::unk20, Router40b460::unk28, Router40b460::unk30, Router40b460::unk38, Router40b460::unk40, Router40b460::unk48, Router40b460::unk50, Router40b460::unk58, g_unk40b460_0, Obj40b460, Obj40b460::Obj40b460, Obj40b460::~Obj40b460, Obj40b460::unk08, Obj40b460::unk10, Obj40b460::unk18, Obj40b460::unk20, Obj40b460::unk28, Obj40b460::unk30, Obj40b460::unk38, Obj40b460::unk40, Obj40b460::unk48, Obj40b460::unk50, Obj40b460::unk58, Obj40b460::unk60, Obj40b460::unk68, Obj40b460::unk70, Obj40b460::unk78, Obj40b460::unk80, Obj40b460::unk88, Obj40b460::unk90, Obj40b460::unk98, Obj40b460::unkA0, Obj40b460::unkA8, Obj40b460::unkB0, Obj40b460::unkB8, Obj40b460::unkC0, Obj40b460::unkC8, Obj40b460::unkD0, Obj40b460::unkD8, Obj40b460::unkE0, Obj40b460::unkE8, Obj40b460::unkF0, Obj40b460::unkF8, Obj40b460::unk100, Obj40b460::unk108, Obj40b460::unk110, Obj40b460::unk118, Obj40b460::unk120, Obj40b460::unk128, Obj40b460::unk130, Obj40b460::unk138, Obj40b460::unk140, Obj40b460::unk148, Obj40b460::unk150, Obj40b460::unk158, Obj40b460::unk160, Obj40b460::unk168, Obj40b460::unk170, Obj40b460::unk178, Obj40b460::unk180, Obj40b460::unk188, Obj40b460::unk190, Obj40b460::unk198, Obj40b460::unk1A0, Obj40b460::unk1A8, Obj40b460::unk1B0, Obj40b460::unk1B8, Obj40b460::unk1C0, Obj40b460::unk1C8, Obj40b460::unk1D0, Obj40b460::unk1D8, Obj40b460::unk1E0, Obj40b460::unk1E8, Obj40b460::unk1F0, Obj40b460::unk1F8, Obj40b460::unk200, Obj40b460::unk208, Obj40b460::unk210, Obj40b460::unk218, Base40b460, Base40b460::Base40b460, Base40b460::~Base40b460: GUESS(low) STANDIN; placeholder layout for the 0x220-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator40b460
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::int32_t);  // 02
};

struct Router40b460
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
    Allocator40b460* unk58;  // 58
};

// Win32 TLS lookup from kernel32.dll import table.
extern "C" __declspec(dllimport) Router40b460* TlsGetValue(std::uint32_t);
extern std::uint32_t g_unk40b460_0;

struct Base40b460
{
    Base40b460();
    virtual ~Base40b460();  // callee at 0x40b390, declared only
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        if (a_ptr != nullptr)
        {
            TlsGetValue(g_unk40b460_0)->unk58->Vfunc02(a_ptr, static_cast<std::int32_t>(a_size));
        }
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj40b460 : public Base40b460
{
public:
    Obj40b460();
    ~Obj40b460() override = default;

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
static_assert(sizeof(Obj40b460) == 0x220, "Obj40b460 size");
