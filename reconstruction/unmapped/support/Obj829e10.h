// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj829e10, Obj829e10::Function829e10, Callee829f30, local, a_arg1, Obj829e10::unk00, Obj829e10::unk08, Obj829e10::unk10, Obj829e10::unk18, Obj829e10::unk20, Obj829e10::unk28, Obj829e10::unk30, Obj829e10::unk34, Local829e10, Local829e10::unk00, Local829e10::unk04, PtrA829e10, PtrA829e10::unk00, PtrA829e10::unk08, PtrA829e10::unk0C, DataA829e10, DataA829e10::Vfunc00, DataA829e10::Vfunc01, DataA829e10::Vfunc02, DataA829e10::Vfunc03, DataA829e10::Vfunc04, DataA829e10::Vfunc05, DataA829e10::Vfunc06, DataA829e10::Vfunc07, DataA829e10::Vfunc08, DataA829e10::Vfunc09, DataA829e10::Vfunc0A, DataA829e10::Vfunc0B, DataA829e10::Vfunc0C, DataA829e10::Vfunc0D, DataA829e10::Vfunc0E, DataA829e10::Vfunc0F, DataA829e10::Vfunc10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj829e10;
struct Local829e10;
struct PtrA829e10;
struct DataA829e10;

struct Local829e10
{
    std::uint32_t unk00;  // 00
    float unk04;  // 04
};

struct PtrA829e10
{
    std::uint64_t unk00;  // 00
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA829e10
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
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual std::uint8_t Vfunc10(Local829e10*);  // 10

};

PtrA829e10* Callee829f30(Obj829e10*, DataA829e10*, std::uint32_t);  // callee at 0x829f30, declared only

// A partial view of the class that owns the function.
class Obj829e10
{
public:
    bool Function829e10(DataA829e10* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    float unk30;  // 30
    float unk34;  // 34
};
