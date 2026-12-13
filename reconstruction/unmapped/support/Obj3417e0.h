// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3417e0, Obj3417e0::~Obj3417e0, Member0_3417e0, Callee4a6d90, Callee1e36b0, Member1_3417e0, Calleeeb1100, Callee4a6810, Callee1e3350, Obj3417e0::unk08, Obj3417e0::unk10, Obj3417e0::unk18, Obj3417e0::unk20, Obj3417e0::unk21, Obj3417e0::unk22, Obj3417e0::unk24, Obj3417e0::unk28, Obj3417e0::unk30, Obj3417e0::unk31, Obj3417e0::unk32, Obj3417e0::unk34, PtrA3417e0, PtrA3417e0::unk00, PtrA3417e0::unk08, PtrA3417e0::unk10, PtrA3417e0::unk18, PtrA3417e0::unk20, Member2_3417e0, PtrA3417e0::unk28, Obj3417e0::Obj3417e0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj3417e0;
struct PtrA3417e0;

struct Member0_3417e0
{
};

struct Member1_3417e0
{
};

struct Member2_3417e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct PtrA3417e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member2_3417e0 unk28;  // 28
};

void Callee4a6d90(Member0_3417e0*);  // callee at 0x4a6d90, declared only
void Callee1e36b0(Obj3417e0*);  // callee at 0x1e36b0, declared only
void Calleeeb1100(Member1_3417e0*);  // callee at 0xeb1100, declared only
void Callee4a6810(Member0_3417e0*);  // callee at 0x4a6810, declared only
void Callee1e3350(Obj3417e0*);  // callee at 0x1e3350, declared only

// A partial view of the class that owns the destructor.
class Obj3417e0
{
public:
    Obj3417e0();
    virtual ~Obj3417e0()
    {
        Callee4a6d90(&unk20);
        if (unk28 != nullptr)
        {
            unk28->unk28.Vfunc02();
        }
        Callee1e36b0(this);
        Calleeeb1100(&unk30);
        Callee4a6810(&unk20);
        Callee1e3350(this);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_3417e0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    PtrA3417e0* unk28;  // 28
    Member1_3417e0 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
};
