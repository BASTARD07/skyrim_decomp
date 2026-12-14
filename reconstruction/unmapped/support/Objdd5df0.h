// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdd5df0, Objdd5df0::Functiondd5df0, Calleed51e10, Calleedd5140, a_arg1, Objdd5df0::Vfunc00, Objdd5df0::Vfunc01, Objdd5df0::Vfunc02, Objdd5df0::Vfunc03, Objdd5df0::Vfunc04, Objdd5df0::Vfunc05, Objdd5df0::Vfunc06, Objdd5df0::Vfunc07, Objdd5df0::Vfunc08, Objdd5df0::Vfunc09, Objdd5df0::Vfunc0A, Objdd5df0::Vfunc0B, Objdd5df0::Vfunc0C, Objdd5df0::Vfunc0D, Objdd5df0::Vfunc0E, Objdd5df0::Vfunc0F, Objdd5df0::Vfunc10, Objdd5df0::Vfunc11, Objdd5df0::Vfunc12, Objdd5df0::Vfunc13, Objdd5df0::Vfunc14, Objdd5df0::Vfunc15, Objdd5df0::Vfunc16, Objdd5df0::Vfunc17, Objdd5df0::Vfunc18, Objdd5df0::Vfunc19, Objdd5df0::Vfunc1A, Objdd5df0::Vfunc1B, Objdd5df0::Vfunc1C, Objdd5df0::Vfunc1D, Objdd5df0::unk08, Objdd5df0::unk10, Objdd5df0::unk18, PtrAdd5df0, PtrAdd5df0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdd5df0;
struct PtrAdd5df0;

struct PtrAdd5df0
{
    void* unk00;  // 00
};

void Calleed51e10(void*);  // callee at 0xd51e10, declared only
std::uint8_t Calleedd5140(Objdd5df0*);  // callee at 0xdd5140, declared only

// A partial view of the class that owns the function.
class Objdd5df0
{
public:
    bool Functiondd5df0(std::uint64_t a_arg1);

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
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14();  // 14
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual void Vfunc17();  // 17
    virtual void Vfunc18();  // 18
    virtual void Vfunc19();  // 19
    virtual void Vfunc1A();  // 1A
    virtual void Vfunc1B();  // 1B
    virtual void Vfunc1C();  // 1C
    virtual void Vfunc1D(std::uint64_t);  // 1D

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAdd5df0* unk18;  // 18
};
