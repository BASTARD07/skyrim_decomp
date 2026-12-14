// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15a0930, Obj15a0930::Function15a0930, g_unk15a0930_0, Member0_15a0930, Callee10cbc0, Callee159f770, local, a_arg1, Obj15a0930::Vfunc00, Obj15a0930::Vfunc01, Obj15a0930::Vfunc02, Obj15a0930::Vfunc03, Obj15a0930::Vfunc04, Obj15a0930::Vfunc05, Obj15a0930::Vfunc06, Obj15a0930::Vfunc07, Obj15a0930::Vfunc08, Obj15a0930::Vfunc09, Obj15a0930::Vfunc0A, Obj15a0930::unk08, Obj15a0930::unk09, Obj15a0930::unk0A, Obj15a0930::unk0C, Obj15a0930::unk10, Obj15a0930::unk18, Obj15a0930::unk20, Obj15a0930::unk28, Obj15a0930::unk30, Obj15a0930::unk38, Obj15a0930::unk40, Obj15a0930::unk48, Local15a0930, Local15a0930::unk00, Local15a0930::unk08, Local15a0930::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local15a0930;

struct Member0_15a0930
{
};

struct Local15a0930
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};

extern std::uint32_t (*g_unk15a0930_0)(void*, std::uint64_t, std::uint32_t);
std::uint64_t Callee10cbc0(Local15a0930*, Member0_15a0930*);  // callee at 0x10cbc0, declared only
void Callee159f770(std::uint32_t, std::uint64_t);  // callee at 0x159f770, declared only

// A partial view of the class that owns the function.
class Obj15a0930
{
public:
    bool Function15a0930(std::uint64_t a_arg1);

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

    Member0_15a0930 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    void* unk48;  // 48
};
