// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap582410, Heap582410::Vfunc00, Heap582410::Vfunc01, Heap582410::Vfunc02, Heap582410::Vfunc03, Heap582410::Vfunc04, Heap582410::Vfunc05, Heap582410::Vfunc06, Heap582410::Vfunc07, Heap582410::Vfunc08, Heap582410::Vfunc09, Heap582410::Vfunc0A, Heap582410::Vfunc0B, Heap582410::Vfunc0C, g_unk582410_0, Obj582410, Obj582410::Obj582410, Obj582410::~Obj582410, Obj582410::unk08, Obj582410::unk10, Obj582410::unk18, Obj582410::unk20, Obj582410::unk28, Obj582410::unk30, Obj582410::unk38, Obj582410::unk40, Obj582410::unk48, Obj582410::unk50, Base582410, Base582410::Base582410, Base582410::~Base582410: GUESS(low) STANDIN; placeholder layout for the 0x58-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap582410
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

extern Heap582410* g_unk582410_0;

struct Base582410
{
    Base582410();
    virtual ~Base582410();  // callee at 0x57f050, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk582410_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj582410 : public Base582410
{
public:
    Obj582410();
    ~Obj582410() override = default;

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
};
static_assert(sizeof(Obj582410) == 0x58, "Obj582410 size");
