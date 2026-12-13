// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11cade0, Obj11cade0::Function11cade0, Member0_11cade0, Callee12441c0, a_arg1, Obj11cade0::unk00, Obj11cade0::unk08, Obj11cade0::unk10, Obj11cade0::unk18, Obj11cade0::unk20, Obj11cade0::unk28, Obj11cade0::unk30, Obj11cade0::unk31, Obj11cade0::unk32, Obj11cade0::unk34, Obj11cade0::unk38, Obj11cade0::unk40, Obj11cade0::unk48, Obj11cade0::unk50, Obj11cade0::unk58, Obj11cade0::unk5C, Obj11cade0::unk60, Obj11cade0::unk68, Obj11cade0::unk70, DataA11cade0, DataA11cade0::Vfunc00, DataA11cade0::Vfunc01, DataA11cade0::Vfunc02, DataA11cade0::Vfunc03, DataA11cade0::Vfunc04, PtrA11cade0, PtrA11cade0::unk00, PtrA11cade0::unk08, PtrA11cade0::unk10, PtrA11cade0::unk18, PtrA11cade0::unk1C, PtrA11cade0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11cade0;
struct PtrA11cade0;

struct Member0_11cade0
{
};

struct DataA11cade0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04

};

struct PtrA11cade0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
};

void Callee12441c0(Member0_11cade0*, DataA11cade0*);  // callee at 0x12441c0, declared only

// A partial view of the class that owns the function.
class Obj11cade0
{
public:
    void Function11cade0(DataA11cade0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_11cade0 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    PtrA11cade0* unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint32_t unk70;  // 70
};
