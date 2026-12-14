// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap94aeb0, Heap94aeb0::Vfunc00, Heap94aeb0::Vfunc01, Heap94aeb0::Vfunc02, Heap94aeb0::Vfunc03, Heap94aeb0::Vfunc04, Heap94aeb0::Vfunc05, Heap94aeb0::Vfunc06, Heap94aeb0::Vfunc07, Heap94aeb0::Vfunc08, Heap94aeb0::Vfunc09, Heap94aeb0::Vfunc0A, Heap94aeb0::Vfunc0B, Heap94aeb0::Vfunc0C, g_unk94aeb0_0, Obj94aeb0, Obj94aeb0::Obj94aeb0, Obj94aeb0::~Obj94aeb0, Obj94aeb0::unk08, Obj94aeb0::unk10, Obj94aeb0::unk18, Obj94aeb0::unk20, Obj94aeb0::unk28, Obj94aeb0::unk30, Base94aeb0, Base94aeb0::Base94aeb0, Base94aeb0::~Base94aeb0: GUESS(low) STANDIN; placeholder layout for the 0x38-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap94aeb0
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

extern Heap94aeb0* g_unk94aeb0_0;

struct Base94aeb0
{
    Base94aeb0();
    virtual ~Base94aeb0();  // callee at 0x116ed80, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk94aeb0_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj94aeb0 : public Base94aeb0
{
public:
    Obj94aeb0();
    ~Obj94aeb0() override = default;

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Obj94aeb0) == 0x38, "Obj94aeb0 size");
