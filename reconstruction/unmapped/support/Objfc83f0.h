// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfc83f0, Objfc83f0::Functionfc83f0, Member0_fc83f0, Calleeecd410, Calleefc7ca0, Calleeecd430, a_arg1, a_arg2, Objfc83f0::Vfunc00, Objfc83f0::Vfunc01, Objfc83f0::Vfunc02, Objfc83f0::Vfunc03, Objfc83f0::Vfunc04, Objfc83f0::Vfunc05, Objfc83f0::Vfunc06, Objfc83f0::Vfunc07, Objfc83f0::Vfunc08, Objfc83f0::Vfunc09, Objfc83f0::Vfunc0A, Objfc83f0::Vfunc0B, Objfc83f0::Vfunc0C, Objfc83f0::Vfunc0D, Objfc83f0::Vfunc0E, Objfc83f0::Vfunc0F, Objfc83f0::Vfunc10, Objfc83f0::unk08, Objfc83f0::unk10, Objfc83f0::unk18, Objfc83f0::unk20, Objfc83f0::unk28, Objfc83f0::unk30, Objfc83f0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfc83f0;

struct Member0_fc83f0
{
};

std::uint8_t Calleeecd410(Member0_fc83f0*);  // callee at 0xecd410, declared only
void Calleefc7ca0(Objfc83f0*, std::uint32_t, std::uint64_t);  // callee at 0xfc7ca0, declared only
void Calleeecd430(Member0_fc83f0*);  // callee at 0xecd430, declared only

// A partial view of the class that owns the function.
class Objfc83f0
{
public:
    void Functionfc83f0(std::uint32_t a_arg1, std::uint64_t a_arg2);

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
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_fc83f0 unk38;  // 38
};
