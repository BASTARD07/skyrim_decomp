// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1203ee0, Obj1203ee0::Function1203ee0, Callee11b8320, a_arg1, Obj1203ee0::unk00, Obj1203ee0::unk08, Obj1203ee0::unk10, Obj1203ee0::unk18, Obj1203ee0::unk20, Obj1203ee0::unk28, Obj1203ee0::unk30, Obj1203ee0::unk38, Obj1203ee0::unk3C, Obj1203ee0::unk40, DataA1203ee0, DataA1203ee0::Vfunc00, DataA1203ee0::Vfunc01, DataA1203ee0::Vfunc02, DataA1203ee0::Vfunc03, DataA1203ee0::Vfunc04, PtrA1203ee0, PtrA1203ee0::Vfunc00, PtrA1203ee0::Vfunc01, PtrA1203ee0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1203ee0;
struct DataA1203ee0;
struct PtrA1203ee0;

struct DataA1203ee0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04

};

struct PtrA1203ee0
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01
    virtual void Vfunc02(DataA1203ee0*);  // 02

};

void Callee11b8320(Obj1203ee0*, DataA1203ee0*);  // callee at 0x11b8320, declared only

// A partial view of the class that owns the function.
class Obj1203ee0
{
public:
    void Function1203ee0(DataA1203ee0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrA1203ee0* unk30;  // 30
    float unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
};
