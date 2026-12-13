// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1244890, Obj1244890::Function1244890, a_arg1, Obj1244890::unk00, Obj1244890::unk04, Obj1244890::unk08, Obj1244890::unk10, DataA1244890, DataA1244890::Vfunc00, DataA1244890::Vfunc01, DataA1244890::Vfunc02, DataA1244890::Vfunc03, DataA1244890::Vfunc04, DataA1244890::Vfunc05, DataA1244890::Vfunc06, DataA1244890::Vfunc07, DataA1244890::Vfunc08, DataA1244890::Vfunc09, DataA1244890::Vfunc0A, DataA1244890::Vfunc0B, PtrA1244890, PtrA1244890::Vfunc00, PtrA1244890::Vfunc01, PtrA1244890::Vfunc02, PtrA1244890::Vfunc03, PtrA1244890::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1244890;
struct PtrA1244890;

struct DataA1244890
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B(std::uint32_t);  // 0B

};

struct PtrA1244890
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(DataA1244890*);  // 04

};

// A partial view of the class that owns the function.
class Obj1244890
{
public:
    void Function1244890(DataA1244890* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    PtrA1244890* unk08;  // 08
    std::uint32_t unk10;  // 10
};
