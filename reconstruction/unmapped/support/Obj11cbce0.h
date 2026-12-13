// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11cbce0, Obj11cbce0::Function11cbce0, a_arg1, Callee1244820, Callee11cb460, Callee1244990, Callee1244c40, Callee1244890, Callee12450e0, Obj11cbce0::unk00, Obj11cbce0::unk08, Obj11cbce0::unk10, Obj11cbce0::unk48, Obj11cbce0::unk98, Obj11cbce0::unkB0, Obj11cbce0::unkC0, Obj11cbce0::unkD8, Obj11cbce0::unkF8, DataA11cbce0, DataA11cbce0::Vfunc00, DataA11cbce0::Vfunc01, DataA11cbce0::Vfunc02, DataA11cbce0::Vfunc03, DataA11cbce0::Vfunc04, PtrA11cbce0, PtrA11cbce0::Vfunc00, PtrA11cbce0::Vfunc01, PtrA11cbce0::Vfunc02, PtrA11cbce0::Vfunc03, PtrA11cbce0::Vfunc04, PtrA11cbce0::Vfunc05, PtrA11cbce0::Vfunc06, PtrA11cbce0::Vfunc07, Member0_11cbce0, Member0_11cbce0::unk00, Member0_11cbce0::unk08, Member0_11cbce0::unk10, Member0_11cbce0::unk18, Member0_11cbce0::unk20, Member0_11cbce0::unk28, Member0_11cbce0::unk30, Member1_11cbce0, Member1_11cbce0::unk00, Member1_11cbce0::unk08, Member1_11cbce0::unk10, Member1_11cbce0::unk18, Member1_11cbce0::unk20, Member1_11cbce0::unk28, Member1_11cbce0::unk30, Member1_11cbce0::unk38, Member1_11cbce0::unk40, Member1_11cbce0::unk48, Member2_11cbce0, Member2_11cbce0::unk00, Member2_11cbce0::unk08, Member2_11cbce0::unk10, Member3_11cbce0, Member3_11cbce0::unk00, Member3_11cbce0::unk08, Member4_11cbce0, Member4_11cbce0::unk00, Member4_11cbce0::unk08, Member4_11cbce0::unk10, Member5_11cbce0, Member5_11cbce0::unk00, Member5_11cbce0::unk08, Member5_11cbce0::unk10, Member5_11cbce0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11cbce0;
struct PtrA11cbce0;

struct Member0_11cbce0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

struct Member1_11cbce0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};

struct Member2_11cbce0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Member3_11cbce0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Member4_11cbce0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Member5_11cbce0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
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
    Member1_11cbce0 unk48;  // 48
    Member2_11cbce0 unk98;  // 98
    Member3_11cbce0 unkB0;  // B0
    Member4_11cbce0 unkC0;  // C0
    Member5_11cbce0 unkD8;  // D8
    PtrA11cbce0* unkF8;  // F8
};
