// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14a4910, Obj14a4910::Function14a4910, Member0_14a4910, Callee14aa500, g_unk14a4910_0, Member1_14a4910, Callee1499f20, Obj14a4910::unk00, Obj14a4910::unk08, Obj14a4910::unk10, Obj14a4910::unk18, PtrA14a4910, PtrA14a4910::Vfunc00, PtrA14a4910::Vfunc01, PtrA14a4910::Vfunc02, PtrA14a4910::Vfunc03, PtrA14a4910::Vfunc04, PtrA14a4910::Vfunc05, PtrA14a4910::Vfunc06, PtrA14a4910::Vfunc07, PtrA14a4910::Vfunc08, PtrB14a4910, PtrB14a4910::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA14a4910;
struct PtrB14a4910;

struct Member0_14a4910
{
};

struct Member1_14a4910
{
};

struct PtrA14a4910
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual PtrB14a4910* Vfunc08();  // 08

};

struct PtrB14a4910
{
    void* unk00;  // 00
};

extern Member1_14a4910 g_unk14a4910_0;

std::uint8_t Callee14aa500(Member0_14a4910*, PtrA14a4910*, std::uint32_t);  // callee at 0x14aa500, declared only
void Callee1499f20(void*, void*, Member1_14a4910*, std::uint32_t);  // callee at 0x1499f20, declared only

// A partial view of the class that owns the function.
class Obj14a4910
{
public:
    std::uint32_t Function14a4910();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    PtrA14a4910* unk10;  // 10
    Member0_14a4910 unk18;  // 18
};
