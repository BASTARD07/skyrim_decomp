// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdfeaf0, Objdfeaf0::Functiondfeaf0, g_unkdfeaf0_0, Objdfeaf0::unk00, Objdfeaf0::unk08, PtrAdfeaf0, PtrAdfeaf0::Vfunc00, PtrAdfeaf0::Vfunc01, PtrAdfeaf0::Vfunc02, PtrAdfeaf0::Vfunc03, PtrAdfeaf0::Vfunc04, PtrAdfeaf0::Vfunc05, PtrAdfeaf0::Vfunc06, PtrAdfeaf0::Vfunc07, PtrAdfeaf0::Vfunc08, PtrAdfeaf0::Vfunc09, PtrAdfeaf0::Vfunc0A, PtrAdfeaf0::Vfunc0B, PtrAdfeaf0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAdfeaf0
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

extern PtrAdfeaf0* g_unkdfeaf0_0;

// A partial view of the class that owns the function.
class Objdfeaf0
{
public:
    void Functiondfeaf0();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
