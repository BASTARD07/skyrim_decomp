// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121bae0, Obj121bae0::Function121bae0, Member0_121bae0, Member1_121bae0, value, a_arg1, Obj121bae0::unk00, Obj121bae0::unk08, Obj121bae0::unk10, Obj121bae0::unk18, Obj121bae0::unk20, Obj121bae0::unk24, Obj121bae0::unk28, Obj121bae0::unk2C, Obj121bae0::unk30, Obj121bae0::unk34, Obj121bae0::unk38, Obj121bae0::unk3C, Obj121bae0::unk3D, Obj121bae0::unk3E, Obj121bae0::unk40, Obj121bae0::unk48, Obj121bae0::unk49, Obj121bae0::unk4A, Obj121bae0::unk4C, Obj121bae0::unk50, Obj121bae0::unk54, DataA121bae0, DataA121bae0::unk00, DataA121bae0::unk08, DataA121bae0::unk10, DataA121bae0::unk18, DataA121bae0::unk20, DataA121bae0::unk28, DataA121bae0::unk30, DataA121bae0::unk38, DataA121bae0::unk40, DataA121bae0::unk48, DataA121bae0::unk50, DataA121bae0::unk58, DataA121bae0::unk60, DataA121bae0::unk68, DataA121bae0::unk70, DataA121bae0::unk78, DataA121bae0::unk80, DataA121bae0::unk88, DataA121bae0::unk90, DataA121bae0::unk98, DataA121bae0::unkA0, DataA121bae0::unkA8, DataA121bae0::unkB0, DataA121bae0::unkB4, DataA121bae0::unkB8, DataA121bae0::unkBC, DataA121bae0::unkC0, DataA121bae0::unkC4, DataA121bae0::unkC8, DataA121bae0::unkCC, DataA121bae0::unkD0, PtrA121bae0, PtrA121bae0::Vfunc00, PtrA121bae0::Vfunc01, PtrA121bae0::Vfunc02, PtrA121bae0::Vfunc03, PtrA121bae0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA121bae0;
struct PtrA121bae0;

struct Member0_121bae0
{
};

struct Member1_121bae0
{
};

struct DataA121bae0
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
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint32_t unkB0;  // B0
    std::uint32_t unkB4;  // B4
    std::uint32_t unkB8;  // B8
    std::uint32_t unkBC;  // BC
    std::uint32_t unkC0;  // C0
    std::uint32_t unkC4;  // C4
    std::uint32_t unkC8;  // C8
    std::uint32_t unkCC;  // CC
    std::uint32_t unkD0;  // D0
};

struct PtrA121bae0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(Member0_121bae0*);  // 03
    virtual void Vfunc04(Member1_121bae0*);  // 04

};

// A partial view of the class that owns the function.
class Obj121bae0
{
public:
    std::uint32_t Function121bae0(DataA121bae0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA121bae0* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    Member0_121bae0 unk3C;  // 3C
    std::uint8_t unk3D;  // 3D
    std::uint16_t unk3E;  // 3E
    std::uint64_t unk40;  // 40
    Member1_121bae0 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
};
