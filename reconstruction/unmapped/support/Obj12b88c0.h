// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12b88c0, Obj12b88c0::Function12b88c0, g_unk12b88c0_0, Member0_12b88c0, Callee12b8440, Member1_12b88c0, Obj12b88c0::unk00, Obj12b88c0::unk08, Obj12b88c0::unk10, Obj12b88c0::unk18, Obj12b88c0::unk19, Obj12b88c0::unk1A, Obj12b88c0::unk1C, Obj12b88c0::unk20, Obj12b88c0::unk28, Obj12b88c0::unk2C, Obj12b88c0::unk30, Obj12b88c0::unk38, Obj12b88c0::unk40, Obj12b88c0::unk48, Obj12b88c0::unk50, Obj12b88c0::unk58, Obj12b88c0::unk60, Obj12b88c0::unk68, Obj12b88c0::unk70, Obj12b88c0::unk78, Obj12b88c0::unk80, PtrA12b88c0, PtrA12b88c0::Vfunc00, PtrA12b88c0::Vfunc01, PtrA12b88c0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12b88c0;
struct PtrA12b88c0;

struct Member0_12b88c0
{
};

struct Member1_12b88c0
{
};

struct PtrA12b88c0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Member1_12b88c0*);  // 02

};

extern Member0_12b88c0 g_unk12b88c0_0;

void Callee12b8440(Obj12b88c0*, Member0_12b88c0*);  // callee at 0x12b8440, declared only

// A partial view of the class that owns the function.
class Obj12b88c0
{
public:
    void Function12b88c0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_12b88c0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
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
    PtrA12b88c0* unk80;  // 80
};
