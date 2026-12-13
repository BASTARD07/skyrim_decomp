// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5561a0, Obj5561a0::Function5561a0, a_arg1, Obj5561a0::unk00, Obj5561a0::unk01, PtrA5561a0, PtrA5561a0::Vfunc00, PtrA5561a0::Vfunc01, PtrA5561a0::Vfunc02, PtrA5561a0::Vfunc03, PtrA5561a0::Vfunc04, PtrA5561a0::Vfunc05, PtrA5561a0::Vfunc06, PtrA5561a0::Vfunc07, PtrA5561a0::Vfunc08, PtrA5561a0::Vfunc09, PtrA5561a0::Vfunc0A, PtrA5561a0::Vfunc0B, PtrA5561a0::Vfunc0C, DataA5561a0, DataA5561a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA5561a0;
struct DataA5561a0;

struct PtrA5561a0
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
    virtual void Vfunc0C(std::uint32_t);  // 0C

};

struct DataA5561a0
{
    PtrA5561a0* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj5561a0
{
public:
    std::uint32_t Function5561a0(DataA5561a0* a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
};
