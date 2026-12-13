// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11cbce0, Obj11cbce0::Function11cbce0, Member0_11cbce0, Callee1244820, Member1_11cbce0, Callee11cb460, Member2_11cbce0, Callee1244990, Member3_11cbce0, Callee1244c40, Member4_11cbce0, Callee1244890, Member5_11cbce0, Callee12450e0, a_arg1, Obj11cbce0::unk00, Obj11cbce0::unk08, Obj11cbce0::unk10, Obj11cbce0::unk11, Obj11cbce0::unk12, Obj11cbce0::unk14, Obj11cbce0::unk18, Obj11cbce0::unk20, Obj11cbce0::unk28, Obj11cbce0::unk30, Obj11cbce0::unk38, Obj11cbce0::unk40, Obj11cbce0::unk48, Obj11cbce0::unk49, Obj11cbce0::unk4A, Obj11cbce0::unk4C, Obj11cbce0::unk50, Obj11cbce0::unk58, Obj11cbce0::unk60, Obj11cbce0::unk68, Obj11cbce0::unk70, Obj11cbce0::unk78, Obj11cbce0::unk80, Obj11cbce0::unk88, Obj11cbce0::unk90, Obj11cbce0::unk98, Obj11cbce0::unk99, Obj11cbce0::unk9A, Obj11cbce0::unk9C, Obj11cbce0::unkA0, Obj11cbce0::unkA8, Obj11cbce0::unkB0, Obj11cbce0::unkB1, Obj11cbce0::unkB2, Obj11cbce0::unkB4, Obj11cbce0::unkB8, Obj11cbce0::unkC0, Obj11cbce0::unkC1, Obj11cbce0::unkC2, Obj11cbce0::unkC4, Obj11cbce0::unkC8, Obj11cbce0::unkD0, Obj11cbce0::unkD8, Obj11cbce0::unkD9, Obj11cbce0::unkDA, Obj11cbce0::unkDC, Obj11cbce0::unkE0, Obj11cbce0::unkE8, Obj11cbce0::unkF0, Obj11cbce0::unkF8, DataA11cbce0, DataA11cbce0::Vfunc00, DataA11cbce0::Vfunc01, DataA11cbce0::Vfunc02, DataA11cbce0::Vfunc03, DataA11cbce0::Vfunc04, PtrA11cbce0, PtrA11cbce0::Vfunc00, PtrA11cbce0::Vfunc01, PtrA11cbce0::Vfunc02, PtrA11cbce0::Vfunc03, PtrA11cbce0::Vfunc04, PtrA11cbce0::Vfunc05, PtrA11cbce0::Vfunc06, PtrA11cbce0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11cbce0;
struct PtrA11cbce0;

struct Member0_11cbce0
{
};

struct Member1_11cbce0
{
};

struct Member2_11cbce0
{
};

struct Member3_11cbce0
{
};

struct Member4_11cbce0
{
};

struct Member5_11cbce0
{
};

struct DataA11cbce0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04

};

struct PtrA11cbce0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual std::uint32_t Vfunc06();  // 06
    virtual void Vfunc07(DataA11cbce0*);  // 07

};

void Callee1244820(Member0_11cbce0*, DataA11cbce0*);  // callee at 0x1244820, declared only
void Callee11cb460(Member1_11cbce0*, DataA11cbce0*);  // callee at 0x11cb460, declared only
void Callee1244990(Member2_11cbce0*, DataA11cbce0*);  // callee at 0x1244990, declared only
void Callee1244c40(Member3_11cbce0*, DataA11cbce0*);  // callee at 0x1244c40, declared only
void Callee1244890(Member4_11cbce0*, DataA11cbce0*);  // callee at 0x1244890, declared only
void Callee12450e0(Member5_11cbce0*, DataA11cbce0*);  // callee at 0x12450e0, declared only

// A partial view of the class that owns the function.
class Obj11cbce0
{
public:
    void Function11cbce0(DataA11cbce0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_11cbce0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member1_11cbce0 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    Member2_11cbce0 unk98;  // 98
    std::uint8_t unk99;  // 99
    std::uint16_t unk9A;  // 9A
    std::uint32_t unk9C;  // 9C
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    Member3_11cbce0 unkB0;  // B0
    std::uint8_t unkB1;  // B1
    std::uint16_t unkB2;  // B2
    std::uint32_t unkB4;  // B4
    std::uint64_t unkB8;  // B8
    Member4_11cbce0 unkC0;  // C0
    std::uint8_t unkC1;  // C1
    std::uint16_t unkC2;  // C2
    std::uint32_t unkC4;  // C4
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    Member5_11cbce0 unkD8;  // D8
    std::uint8_t unkD9;  // D9
    std::uint16_t unkDA;  // DA
    std::uint32_t unkDC;  // DC
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    PtrA11cbce0* unkF8;  // F8
};
