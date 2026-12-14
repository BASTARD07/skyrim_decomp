// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator527ac0, Allocator527ac0::Vfunc00, Allocator527ac0::Vfunc01, Allocator527ac0::Vfunc02, Router527ac0, Router527ac0::unk00, Router527ac0::unk08, Router527ac0::unk10, Router527ac0::unk18, Router527ac0::unk20, Router527ac0::unk28, Router527ac0::unk30, Router527ac0::unk38, Router527ac0::unk40, Router527ac0::unk48, Router527ac0::unk50, Router527ac0::unk58, g_unk527ac0_0, Obj527ac0, Obj527ac0::Obj527ac0, Obj527ac0::~Obj527ac0, Obj527ac0::unk10, Obj527ac0::unk18, Obj527ac0::unk20, Obj527ac0::unk28, Obj527ac0::unk30, Obj527ac0::unk38, Obj527ac0::unk40, Obj527ac0::unk48, Obj527ac0::unk50, Obj527ac0::unk58, Obj527ac0::unk60, Obj527ac0::unk68, Obj527ac0::unk70, Obj527ac0::unk78, Obj527ac0::unk80, Obj527ac0::unk88, Obj527ac0::unk90, Obj527ac0::unk98, Obj527ac0::unkA0, Obj527ac0::unkA8, Obj527ac0::unkB0, Obj527ac0::unkB8, Obj527ac0::unkC0, Obj527ac0::unkC8, Obj527ac0::unkD0, Obj527ac0::unkD8, Obj527ac0::unkE0, Obj527ac0::unkE8, Obj527ac0::unkF0, Obj527ac0::unkF8, Obj527ac0::unk100, Obj527ac0::unk108, Obj527ac0::unk110, Obj527ac0::unk118, Obj527ac0::unk120, Obj527ac0::unk128, Obj527ac0::unk130, Member0_527ac0, Member0_527ac0::~Member0_527ac0, Member0_527ac0::unk00, Member0_527ac0::unk08, Member0_527ac0::unk10, Member0_527ac0::unk18, Member0_527ac0::unk20, Member0_527ac0::unk28, Member0_527ac0::unk30, Member0_527ac0::unk38, Base527ac0, Base527ac0::Base527ac0, Base527ac0::~Base527ac0, Base527ac0::unk08, Base527ac0::unk0A, Base527ac0::unk0C: GUESS(low) STANDIN; placeholder layout for the 0x170-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator527ac0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::int32_t);  // 02
};

struct Router527ac0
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
    Allocator527ac0* unk58;  // 58
};

// Win32 TLS lookup from kernel32.dll import table.
extern "C" __declspec(dllimport) void* TlsGetValue(std::uint32_t);
extern std::uint32_t g_unk527ac0_0;

struct Member0_527ac0
{
    ~Member0_527ac0();  // callee at 0x524ee0, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

struct Base527ac0
{
    Base527ac0();
    virtual ~Base527ac0();  // callee at 0xb4e440, declared only
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        const auto memSize = static_cast<Base527ac0*>(a_ptr)->unk08;
        const std::int32_t sz = (memSize == 0xFFFF) ? static_cast<std::int32_t>(a_size) : memSize;
        static_cast<Router527ac0*>(TlsGetValue(g_unk527ac0_0))->unk58->Vfunc02(a_ptr, sz);
    }

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj527ac0 : public Base527ac0
{
public:
    Obj527ac0();
    ~Obj527ac0() override = default;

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
    Member0_527ac0 unk130;  // 130
};
static_assert(sizeof(Obj527ac0) == 0x170, "Obj527ac0 size");
