// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11cae50, Obj11cae50::Function11cae50, Member0_11cae50, Callee1244240, Member1_11cae50, value, Member2_11cae50, local, a_arg1, Obj11cae50::unk00, Obj11cae50::unk08, Obj11cae50::unk10, Obj11cae50::unk18, Obj11cae50::unk20, Obj11cae50::unk28, Obj11cae50::unk30, Obj11cae50::unk31, Obj11cae50::unk32, Obj11cae50::unk34, Obj11cae50::unk38, Obj11cae50::unk40, Obj11cae50::unk48, Obj11cae50::unk50, Obj11cae50::unk58, Obj11cae50::unk5C, Obj11cae50::unk60, Obj11cae50::unk68, Obj11cae50::unk70, DataA11cae50, DataA11cae50::Vfunc00, DataA11cae50::Vfunc01, DataA11cae50::Vfunc02, DataA11cae50::Vfunc03, DataA11cae50::Vfunc04, DataA11cae50::Vfunc05, DataA11cae50::Vfunc06, DataA11cae50::Vfunc07, DataA11cae50::Vfunc08, DataA11cae50::Vfunc09, DataA11cae50::Vfunc0A, DataA11cae50::Vfunc0B, DataA11cae50::Vfunc0C, DataA11cae50::Vfunc0D, DataA11cae50::Vfunc0E, DataA11cae50::Vfunc0F, DataA11cae50::Vfunc10, DataA11cae50::Vfunc11, DataA11cae50::Vfunc12, DataA11cae50::Vfunc13, Local11cae50, Local11cae50::unk00, PtrA11cae50, PtrA11cae50::unk00, PtrA11cae50::unk08, PtrA11cae50::unk10, PtrA11cae50::unk18, PtrA11cae50::unk1C, PtrA11cae50::unk1D, PtrA11cae50::unk1E, PtrA11cae50::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11cae50;
struct Local11cae50;
struct PtrA11cae50;

struct Member0_11cae50
{
};

struct Member1_11cae50
{
};

struct Member2_11cae50
{
};

struct DataA11cae50
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(Local11cae50*);  // 04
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
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual std::uint32_t Vfunc13();  // 13

};

struct Local11cae50
{
    std::uint32_t unk00;  // 00
};

struct PtrA11cae50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    Member1_11cae50 unk1C;  // 1C
    std::uint8_t unk1D;  // 1D
    std::uint16_t unk1E;  // 1E
    Member2_11cae50 unk20;  // 20
};

void Callee1244240(Member0_11cae50*, DataA11cae50*);  // callee at 0x1244240, declared only

// A partial view of the class that owns the function.
class Obj11cae50
{
public:
    std::uint32_t Function11cae50(DataA11cae50* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_11cae50 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    PtrA11cae50* unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint32_t unk70;  // 70
};
