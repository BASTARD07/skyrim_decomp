// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap90f650, Heap90f650::Vfunc00, Heap90f650::Vfunc01, Heap90f650::Vfunc02, Heap90f650::Vfunc03, Heap90f650::Vfunc04, Heap90f650::Vfunc05, Heap90f650::Vfunc06, Heap90f650::Vfunc07, Heap90f650::Vfunc08, Heap90f650::Vfunc09, Heap90f650::Vfunc0A, Heap90f650::Vfunc0B, Heap90f650::Vfunc0C, g_unk90f650_0, Obj90f650, Obj90f650::Obj90f650, Obj90f650::~Obj90f650, Obj90f650::unk08, Obj90f650::unk10, Obj90f650::unk18, Obj90f650::unk20, Obj90f650::unk28, Obj90f650::unk30, Base90f650, Base90f650::Base90f650, Base90f650::~Base90f650: GUESS(low) STANDIN; placeholder layout for the 0x38-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap90f650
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

extern Heap90f650* g_unk90f650_0;

struct Base90f650
{
    Base90f650();
    virtual ~Base90f650();  // callee at 0x116ed80, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk90f650_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj90f650 : public Base90f650
{
public:
    Obj90f650();
    ~Obj90f650() override {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Obj90f650) == 0x38, "Obj90f650 size");
