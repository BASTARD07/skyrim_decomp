// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121e9a0, Obj121e9a0::Function121e9a0, Member0_121e9a0, Member1_121e9a0, Callee121fcb0, Member2_121e9a0, Callee121ffe0, value, local, a_arg1, Obj121e9a0::unk00, Obj121e9a0::unk08, Obj121e9a0::unk10, Obj121e9a0::unk18, Obj121e9a0::unk20, Obj121e9a0::unk28, Obj121e9a0::unk30, Obj121e9a0::unk38, Obj121e9a0::unk40, Obj121e9a0::unk48, Obj121e9a0::unk60, Obj121e9a0::unk68, DataA121e9a0, DataA121e9a0::Vfunc00, DataA121e9a0::Vfunc01, DataA121e9a0::Vfunc02, DataA121e9a0::Vfunc03, DataA121e9a0::Vfunc04, DataA121e9a0::Vfunc05, DataA121e9a0::Vfunc06, DataA121e9a0::Vfunc07, DataA121e9a0::Vfunc08, DataA121e9a0::Vfunc09, DataA121e9a0::Vfunc0A, DataA121e9a0::Vfunc0B, DataA121e9a0::Vfunc0C, DataA121e9a0::Vfunc0D, Local121e9a0, Local121e9a0::unk00, Member0_121e9a0::unk00, Member1_121e9a0::unk00, Member1_121e9a0::unk08, Member1_121e9a0::unk10, Member2_121e9a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA121e9a0;
struct Local121e9a0;

struct Member0_121e9a0
{
    std::uint64_t unk00;  // 00
};

struct Member1_121e9a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Member2_121e9a0
{
    std::uint64_t unk00;  // 00
};

struct DataA121e9a0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(Local121e9a0*);  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D(Member0_121e9a0*);  // 0D

};

struct Local121e9a0
{
    std::uint32_t unk00;  // 00
};

void Callee121fcb0(DataA121e9a0*, Member1_121e9a0*);  // callee at 0x121fcb0, declared only
void Callee121ffe0(Member2_121e9a0*, DataA121e9a0*);  // callee at 0x121ffe0, declared only

// A partial view of the class that owns the function.
class Obj121e9a0
{
public:
    std::uint32_t Function121e9a0(DataA121e9a0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_121e9a0 unk40;  // 40
    Member1_121e9a0 unk48;  // 48
    Member2_121e9a0 unk60;  // 60
    std::uint32_t unk68;  // 68
};
