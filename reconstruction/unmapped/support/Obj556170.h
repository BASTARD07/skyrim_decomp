// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj556170, Obj556170::Function556170, a_arg1, Obj556170::unk00, Obj556170::unk04, PtrA556170, PtrA556170::Vfunc00, PtrA556170::Vfunc01, PtrA556170::Vfunc02, PtrA556170::Vfunc03, PtrA556170::Vfunc04, PtrA556170::Vfunc05, PtrA556170::Vfunc06, PtrA556170::Vfunc07, PtrA556170::Vfunc08, PtrA556170::Vfunc09, PtrA556170::Vfunc0A, PtrA556170::Vfunc0B, DataA556170, DataA556170::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA556170;
struct DataA556170;

struct PtrA556170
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
    virtual void Vfunc0B(float);  // 0B

};

struct DataA556170
{
    PtrA556170* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj556170
{
public:
    std::uint32_t Function556170(DataA556170* a_arg1);

    float unk00;  // 00
    std::uint8_t unk04;  // 04
};
