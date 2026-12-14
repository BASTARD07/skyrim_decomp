// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdd4a80, Objdd4a80::Functiondd4a80, Calleedd5140, Calleed48580, a_arg1, Objdd4a80::Vfunc00, Objdd4a80::Vfunc01, Objdd4a80::Vfunc02, Objdd4a80::Vfunc03, Objdd4a80::Vfunc04, Objdd4a80::Vfunc05, Objdd4a80::Vfunc06, Objdd4a80::Vfunc07, Objdd4a80::Vfunc08, Objdd4a80::Vfunc09, Objdd4a80::Vfunc0A, Objdd4a80::Vfunc0B, Objdd4a80::Vfunc0C, Objdd4a80::Vfunc0D, Objdd4a80::Vfunc0E, Objdd4a80::Vfunc0F, Objdd4a80::Vfunc10, Objdd4a80::Vfunc11, Objdd4a80::Vfunc12, Objdd4a80::Vfunc13, Objdd4a80::Vfunc14, Objdd4a80::Vfunc15, Objdd4a80::Vfunc16, Objdd4a80::Vfunc17, Objdd4a80::Vfunc18, Objdd4a80::Vfunc19, Objdd4a80::Vfunc1A, Objdd4a80::Vfunc1B, Objdd4a80::Vfunc1C, Objdd4a80::Vfunc1D, Objdd4a80::Vfunc1E, Objdd4a80::unk08, Objdd4a80::unk10, Objdd4a80::unk18, PtrAdd4a80, PtrAdd4a80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdd4a80;
struct PtrAdd4a80;

struct PtrAdd4a80
{
    void* unk00;  // 00
};

std::uint8_t Calleedd5140(Objdd4a80*);  // callee at 0xdd5140, declared only
void Calleed48580(void*, std::uint64_t);  // callee at 0xd48580, declared only

// A partial view of the class that owns the function.
class Objdd4a80
{
public:
    bool Functiondd4a80(std::uint64_t a_arg1);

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
    virtual void Vfunc1D();  // 1D
    virtual void Vfunc1E(std::uint64_t);  // 1E

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAdd4a80* unk18;  // 18
};
