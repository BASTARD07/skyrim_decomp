// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8385f0, Obj8385f0::Function8385f0, Callee1489c0, a_arg1, a_arg2, a_arg3, Obj8385f0::unk00, Obj8385f0::unk08, Obj8385f0::unk10, Obj8385f0::unk18, Obj8385f0::unk20, Obj8385f0::unk28, DataA8385f0, DataA8385f0::unk00, DataA8385f0::unk08, DataA8385f0::unk10, PtrA8385f0, PtrA8385f0::unk00, PtrA8385f0::unk08, PtrA8385f0::unk10, PtrA8385f0::unk18, PtrA8385f0::unk20, PtrA8385f0::unk28, PtrA8385f0::unk30, PtrA8385f0::unk38, PtrA8385f0::unk40, PtrA8385f0::unk48, PtrA8385f0::unk50, PtrA8385f0::unk58, PtrA8385f0::unk60, PtrA8385f0::unk68, PtrA8385f0::unk70, PtrA8385f0::unk78, PtrA8385f0::unk80, PtrA8385f0::unk88, PtrA8385f0::unk90, PtrA8385f0::unk98, Member0_8385f0, PtrA8385f0::unkA0, PtrB8385f0, PtrB8385f0::unk00, PtrB8385f0::unk08, PtrB8385f0::unk10, PtrB8385f0::unk18, PtrB8385f0::unk20, PtrB8385f0::unk28, PtrB8385f0::unk30, PtrB8385f0::unk38, PtrB8385f0::unk40, PtrB8385f0::unk48, PtrB8385f0::unk50, PtrB8385f0::unk58, PtrB8385f0::unk60, PtrB8385f0::unk68, PtrB8385f0::unk70, PtrB8385f0::unk78, PtrB8385f0::unk7C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA8385f0;
struct PtrA8385f0;
struct PtrB8385f0;

struct Member0_8385f0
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
    virtual float Vfunc0A(void*, DataA8385f0*, std::uint32_t);  // 0A

};

struct DataA8385f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB8385f0* unk10;  // 10
};

struct PtrA8385f0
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
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    Member0_8385f0 unkA0;  // A0
};

struct PtrB8385f0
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
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint32_t unk78;  // 78
    std::uint32_t unk7C;  // 7C
};

std::uint8_t Callee1489c0(DataA8385f0*);  // callee at 0x1489c0, declared only

// A partial view of the class that owns the function.
class Obj8385f0
{
public:
    float Function8385f0(DataA8385f0* a_arg1, void* a_arg2, float a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrA8385f0* unk28;  // 28
};
