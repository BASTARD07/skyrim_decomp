// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5cd2f0, Obj5cd2f0::Function5cd2f0, Member0_5cd2f0, Calleecc96a0, Member1_5cd2f0, Member2_5cd2f0, Callee5cd6b0, Obj5cd2f0::Vfunc00, Obj5cd2f0::Vfunc01, Obj5cd2f0::Vfunc02, Obj5cd2f0::Vfunc03, Obj5cd2f0::Vfunc04, Obj5cd2f0::Vfunc05, Obj5cd2f0::Vfunc06, Obj5cd2f0::Vfunc07, Obj5cd2f0::Vfunc08, Obj5cd2f0::Vfunc09, Obj5cd2f0::Vfunc0A, Obj5cd2f0::Vfunc0B, Obj5cd2f0::Vfunc0C, Obj5cd2f0::Vfunc0D, Obj5cd2f0::Vfunc0E, Obj5cd2f0::Vfunc0F, Obj5cd2f0::Vfunc10, Obj5cd2f0::Vfunc11, Obj5cd2f0::Vfunc12, Obj5cd2f0::unk08, Obj5cd2f0::unk10, Obj5cd2f0::unk18, Obj5cd2f0::unk20, Obj5cd2f0::unk28, Obj5cd2f0::unk30, PtrA5cd2f0, PtrA5cd2f0::unk00, PtrA5cd2f0::unk08, PtrA5cd2f0::unk0C, PtrA5cd2f0::unk0D, PtrA5cd2f0::unk0E, PtrA5cd2f0::unk10, PtrA5cd2f0::unk18, PtrA5cd2f0::unk19, PtrA5cd2f0::unk1A, PtrA5cd2f0::unk1C, PtrA5cd2f0::unk20, PtrA5cd2f0::unk28, PtrA5cd2f0::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5cd2f0;
struct PtrA5cd2f0;

struct Member0_5cd2f0
{
};

struct Member1_5cd2f0
{
};

struct Member2_5cd2f0
{
};

struct PtrA5cd2f0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    Member0_5cd2f0 unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint16_t unk0E;  // 0E
    std::uint64_t unk10;  // 10
    Member1_5cd2f0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member2_5cd2f0 unk30;  // 30
};

void Calleecc96a0(void*);  // callee at 0xcc96a0, declared only
void Callee5cd6b0(Obj5cd2f0*);  // callee at 0x5cd6b0, declared only

// A partial view of the class that owns the function.
class Obj5cd2f0
{
public:
    void Function5cd2f0();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08(std::uint8_t);  // 08
    virtual void Vfunc09(std::uint32_t, std::uint32_t, std::uint32_t);  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12

    PtrA5cd2f0* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};
