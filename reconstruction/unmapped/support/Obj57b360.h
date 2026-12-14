// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap57b360, Heap57b360::Vfunc00, Heap57b360::Vfunc01, Heap57b360::Vfunc02, Heap57b360::Vfunc03, Heap57b360::Vfunc04, Heap57b360::Vfunc05, Heap57b360::Vfunc06, Heap57b360::Vfunc07, Heap57b360::Vfunc08, Heap57b360::Vfunc09, Heap57b360::Vfunc0A, Heap57b360::Vfunc0B, Heap57b360::Vfunc0C, g_unk57b360_0, Obj57b360, Obj57b360::Obj57b360, Obj57b360::~Obj57b360, Obj57b360::unk08, Base57b360, Base57b360::Base57b360, Base57b360::~Base57b360: GUESS(low) STANDIN; placeholder layout for the 0x10-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap57b360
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

extern Heap57b360* g_unk57b360_0;

struct Base57b360
{
    Base57b360();
    virtual ~Base57b360();  // callee at 0xcf3100, declared only
    static void operator delete(void* a_ptr)
    {
        g_unk57b360_0->Vfunc0C(a_ptr);
    }
};

// A partial view of the class that owns the scalar deleting destructor.
class Obj57b360 : public Base57b360
{
public:
    Obj57b360();
    ~Obj57b360() override = default;

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Obj57b360) == 0x10, "Obj57b360 size");
