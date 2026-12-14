// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdac630, Objdac630::Functiondac630, g_unkdac630_0, g_unkdac630_1, Calleed07fb0, Calleed116d0, Callee1177a80, g_unkdac630_2, a_arg1, Member0_dac630, Objdac630::unk00, Objdac630::unk08, Objdac630::unk10, Objdac630::unk18, Member1_dac630, Objdac630::unk20, Objdac630::unk28, Objdac630::unk30, Objdac630::unk38, Objdac630::unk40, Objdac630::unk48, Objdac630::unk50, Objdac630::unk58, Objdac630::unk60, Objdac630::unk68, Objdac630::unk70, PtrAdac630, PtrAdac630::Vfunc00, PtrAdac630::Vfunc01, PtrAdac630::Vfunc02, PtrAdac630::Vfunc03, PtrAdac630::Vfunc04, PtrAdac630::Vfunc05, PtrAdac630::Vfunc06, PtrAdac630::Vfunc07, PtrAdac630::Vfunc08, PtrAdac630::Vfunc09, PtrAdac630::Vfunc0A, PtrAdac630::Vfunc0B, PtrAdac630::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdac630;
struct PtrAdac630;

struct Member0_dac630
{
};

struct Member1_dac630
{
};

struct PtrAdac630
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
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C(Objdac630*);  // 0C

};

extern Member0_dac630 g_unkdac630_0;
extern Member1_dac630 g_unkdac630_1;
extern PtrAdac630* g_unkdac630_2;

void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only
void Calleed116d0(Objdac630*);  // callee at 0xd116d0, declared only
void Callee1177a80(Objdac630*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objdac630
{
public:
    Objdac630& Functiondac630(std::uint32_t a_arg1);

    Member0_dac630* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_dac630* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    void* unk68;  // 68
    void* unk70;  // 70
};
