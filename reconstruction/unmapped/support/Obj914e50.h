// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap914e50, Heap914e50::Vfunc00, Heap914e50::Vfunc01, Heap914e50::Vfunc02, Heap914e50::Vfunc03, Heap914e50::Vfunc04, Heap914e50::Vfunc05, Heap914e50::Vfunc06, Heap914e50::Vfunc07, Heap914e50::Vfunc08, Heap914e50::Vfunc09, Heap914e50::Vfunc0A, Heap914e50::Vfunc0B, Heap914e50::Vfunc0C, g_unk914e50_0, Obj914e50, Obj914e50::Obj914e50, Obj914e50::~Obj914e50, Obj914e50::unk08, Obj914e50::unk10, Obj914e50::unk18, Obj914e50::unk20, Obj914e50::unk28, Obj914e50::unk30, Obj914e50::unk38, Obj914e50::unk40, Obj914e50::unk48, Obj914e50::unk50, Obj914e50::unk58, Obj914e50::unk60, Obj914e50::unk68, Obj914e50::unk70, Obj914e50::unk78, Obj914e50::unk80, Obj914e50::unk88, Obj914e50::unk90, Obj914e50::unk98, Obj914e50::unkA0, Obj914e50::unkA8, Obj914e50::unkB0, Obj914e50::unkB8, Base914e50, Base914e50::Base914e50, Base914e50::~Base914e50: GUESS(low) STANDIN; placeholder layout for the 0xc0-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap914e50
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

extern Heap914e50* g_unk914e50_0;

struct Base914e50
{
    Base914e50();
    virtual ~Base914e50();  // callee at 0x90fdd0, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk914e50_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj914e50 : public Base914e50
{
public:
    Obj914e50();
    ~Obj914e50() override = default;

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
};
static_assert(sizeof(Obj914e50) == 0xc0, "Obj914e50 size");
