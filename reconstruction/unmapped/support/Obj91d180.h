// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap91d180, Heap91d180::Vfunc00, Heap91d180::Vfunc01, Heap91d180::Vfunc02, Heap91d180::Vfunc03, Heap91d180::Vfunc04, Heap91d180::Vfunc05, Heap91d180::Vfunc06, Heap91d180::Vfunc07, Heap91d180::Vfunc08, Heap91d180::Vfunc09, Heap91d180::Vfunc0A, Heap91d180::Vfunc0B, Heap91d180::Vfunc0C, g_unk91d180_0, Obj91d180, Obj91d180::Obj91d180, Obj91d180::~Obj91d180, Obj91d180::unk08, Obj91d180::unk10, Obj91d180::unk18, Obj91d180::unk20, Obj91d180::unk28, Obj91d180::unk30, Obj91d180::unk38, Obj91d180::unk40, Obj91d180::unk48, Obj91d180::unk50, Obj91d180::unk58, Obj91d180::unk60, Obj91d180::unk68, Obj91d180::unk70, Obj91d180::unk78, Obj91d180::unk80, Obj91d180::unk88, Obj91d180::unk90, Obj91d180::unk98, Obj91d180::unkA0, Obj91d180::unkA8, Obj91d180::unkB0, Obj91d180::unkB8, Obj91d180::unkC0, Obj91d180::unkC8, Obj91d180::unkD0, Obj91d180::unkD8, Obj91d180::unkE0, Obj91d180::unkE8, Obj91d180::unkF0, Obj91d180::unkF8, Obj91d180::unk100, Obj91d180::unk108, Obj91d180::unk110, Obj91d180::unk118, Obj91d180::unk120, Obj91d180::unk128, Obj91d180::unk130, Obj91d180::unk138, Obj91d180::unk140, Obj91d180::unk148, Obj91d180::unk150, Obj91d180::unk158, Obj91d180::unk160, Obj91d180::unk168, Obj91d180::unk170, Obj91d180::unk178, Obj91d180::unk180, Obj91d180::unk188, Obj91d180::unk190, Obj91d180::unk198, Base91d180, Base91d180::Base91d180, Base91d180::~Base91d180: GUESS(low) STANDIN; placeholder layout for the 0x1a0-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap91d180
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

extern Heap91d180* g_unk91d180_0;

struct Base91d180
{
    Base91d180();
    virtual ~Base91d180();  // callee at 0x91c000, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk91d180_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj91d180 : public Base91d180
{
public:
    Obj91d180();
    ~Obj91d180() override = default;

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
};
static_assert(sizeof(Obj91d180) == 0x1a0, "Obj91d180 size");
