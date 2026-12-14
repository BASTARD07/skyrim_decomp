// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap974af0, Heap974af0::Vfunc00, Heap974af0::Vfunc01, Heap974af0::Vfunc02, Heap974af0::Vfunc03, Heap974af0::Vfunc04, Heap974af0::Vfunc05, Heap974af0::Vfunc06, Heap974af0::Vfunc07, Heap974af0::Vfunc08, Heap974af0::Vfunc09, Heap974af0::Vfunc0A, Heap974af0::Vfunc0B, Heap974af0::Vfunc0C, g_unk974af0_0, Obj974af0, Obj974af0::Obj974af0, Obj974af0::~Obj974af0, Obj974af0::unk08, Obj974af0::unk10, Obj974af0::unk18, Obj974af0::unk20, Obj974af0::unk28, Base974af0, Base974af0::Base974af0, Base974af0::~Base974af0: GUESS(low) STANDIN; placeholder layout for the 0x30-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap974af0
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

extern Heap974af0* g_unk974af0_0;

struct Base974af0
{
    Base974af0();
    virtual ~Base974af0();  // callee at 0x116ed80, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk974af0_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj974af0 : public Base974af0
{
public:
    Obj974af0();
    ~Obj974af0() override {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Obj974af0) == 0x30, "Obj974af0 size");
