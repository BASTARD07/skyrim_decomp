// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj44e790, Obj44e790::Function44e790, Callee44d640, a_arg1, Obj44e790::Vfunc00, Obj44e790::Vfunc01, Obj44e790::Vfunc02, Obj44e790::Vfunc03, Obj44e790::Vfunc04, Obj44e790::Vfunc05, Obj44e790::Vfunc06, Obj44e790::Vfunc07, Obj44e790::Vfunc08, Obj44e790::Vfunc09, Obj44e790::Vfunc0A, Obj44e790::Vfunc0B, Obj44e790::Vfunc0C, Obj44e790::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee44d640();  // callee at 0x44d640, declared only

// A partial view of the class that owns the function.
class Obj44e790
{
public:
    void Function44e790(std::uint64_t a_arg1);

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
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D(std::uint64_t);  // 0D

};
