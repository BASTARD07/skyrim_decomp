// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap91d110, Heap91d110::Vfunc00, Heap91d110::Vfunc01, Heap91d110::Vfunc02, Heap91d110::Vfunc03, Heap91d110::Vfunc04, Heap91d110::Vfunc05, Heap91d110::Vfunc06, Heap91d110::Vfunc07, Heap91d110::Vfunc08, Heap91d110::Vfunc09, Heap91d110::Vfunc0A, Heap91d110::Vfunc0B, Heap91d110::Vfunc0C, g_unk91d110_0, Obj91d110, Obj91d110::Obj91d110, Obj91d110::~Obj91d110, Obj91d110::unk08, Base91d110, Base91d110::Base91d110, Base91d110::~Base91d110: GUESS(low) STANDIN; placeholder layout for the 0x10-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap91d110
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

extern Heap91d110* g_unk91d110_0;

struct Base91d110
{
    Base91d110();
    virtual ~Base91d110();  // callee at 0xcf3100, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk91d110_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj91d110 : public Base91d110
{
public:
    Obj91d110();
    ~Obj91d110() override = default;

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Obj91d110) == 0x10, "Obj91d110 size");
