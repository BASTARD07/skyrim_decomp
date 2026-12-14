// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap91d420, Heap91d420::Vfunc00, Heap91d420::Vfunc01, Heap91d420::Vfunc02, Heap91d420::Vfunc03, Heap91d420::Vfunc04, Heap91d420::Vfunc05, Heap91d420::Vfunc06, Heap91d420::Vfunc07, Heap91d420::Vfunc08, Heap91d420::Vfunc09, Heap91d420::Vfunc0A, Heap91d420::Vfunc0B, Heap91d420::Vfunc0C, g_unk91d420_0, Obj91d420, Obj91d420::Obj91d420, Obj91d420::~Obj91d420, Obj91d420::unk08, Obj91d420::unk10, Obj91d420::unk18, Obj91d420::unk20, Obj91d420::unk28, Obj91d420::unk30, Obj91d420::unk38, Obj91d420::unk40, Obj91d420::unk48, Obj91d420::unk50, Obj91d420::unk58, Obj91d420::unk60, Obj91d420::unk68, Obj91d420::unk70, Obj91d420::unk78, Obj91d420::unk80, Obj91d420::unk88, Obj91d420::unk90, Obj91d420::unk98, Obj91d420::unkA0, Obj91d420::unkA8, Obj91d420::unkB0, Obj91d420::unkB8, Obj91d420::unkC0, Obj91d420::unkC8, Obj91d420::unkD0, Obj91d420::unkD8, Obj91d420::unkE0, Obj91d420::unkE8, Obj91d420::unkF0, Obj91d420::unkF8, Base91d420, Base91d420::Base91d420, Base91d420::~Base91d420: GUESS(low) STANDIN; placeholder layout for the 0x100-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap91d420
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

extern Heap91d420* g_unk91d420_0;

struct Base91d420
{
    Base91d420();
    virtual ~Base91d420();  // callee at 0x91c1f0, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk91d420_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj91d420 : public Base91d420
{
public:
    Obj91d420();
    ~Obj91d420() override = default;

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
};
static_assert(sizeof(Obj91d420) == 0x100, "Obj91d420 size");
