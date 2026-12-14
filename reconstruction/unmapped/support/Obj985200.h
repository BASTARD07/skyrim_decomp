// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap985200, Heap985200::Vfunc00, Heap985200::Vfunc01, Heap985200::Vfunc02, Heap985200::Vfunc03, Heap985200::Vfunc04, Heap985200::Vfunc05, Heap985200::Vfunc06, Heap985200::Vfunc07, Heap985200::Vfunc08, Heap985200::Vfunc09, Heap985200::Vfunc0A, Heap985200::Vfunc0B, Heap985200::Vfunc0C, g_unk985200_0, Obj985200, Obj985200::Obj985200, Obj985200::~Obj985200, Obj985200::unk08, Obj985200::unk10, Obj985200::unk18, Obj985200::unk20, Obj985200::unk28, Base985200, Base985200::Base985200, Base985200::~Base985200: GUESS(low) STANDIN; placeholder layout for the 0x30-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap985200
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

extern Heap985200* g_unk985200_0;

struct Base985200
{
    Base985200();
    virtual ~Base985200();  // callee at 0x116ed80, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk985200_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj985200 : public Base985200
{
public:
    Obj985200();
    ~Obj985200() override {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Obj985200) == 0x30, "Obj985200 size");
