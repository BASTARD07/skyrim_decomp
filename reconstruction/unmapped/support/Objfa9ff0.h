// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfa9ff0, Objfa9ff0::Functionfa9ff0, Calleefa11d0, a_arg1, Objfa9ff0::unk00, Objfa9ff0::unk08, Objfa9ff0::unk10, Objfa9ff0::unk18, Objfa9ff0::unk20, Objfa9ff0::unk28, Objfa9ff0::unk30, PtrAfa9ff0, PtrAfa9ff0::Vfunc00, PtrAfa9ff0::Vfunc01, PtrAfa9ff0::Vfunc02, PtrAfa9ff0::Vfunc03, PtrAfa9ff0::Vfunc04, PtrAfa9ff0::Vfunc05, PtrAfa9ff0::Vfunc06, PtrAfa9ff0::Vfunc07, PtrAfa9ff0::Vfunc08, PtrAfa9ff0::Vfunc09, PtrAfa9ff0::Vfunc0A, PtrAfa9ff0::Vfunc0B, PtrAfa9ff0::Vfunc0C, PtrAfa9ff0::Vfunc0D, PtrAfa9ff0::Vfunc0E, PtrAfa9ff0::Vfunc0F, PtrAfa9ff0::Vfunc10, PtrAfa9ff0::Vfunc11, PtrAfa9ff0::Vfunc12, PtrAfa9ff0::Vfunc13, PtrAfa9ff0::Vfunc14, PtrAfa9ff0::Vfunc15, PtrAfa9ff0::Vfunc16, PtrAfa9ff0::Vfunc17, PtrAfa9ff0::Vfunc18, PtrAfa9ff0::Vfunc19, PtrAfa9ff0::Vfunc1A, PtrAfa9ff0::Vfunc1B, PtrAfa9ff0::Vfunc1C, PtrAfa9ff0::Vfunc1D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAfa9ff0;

struct PtrAfa9ff0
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

};

void Calleefa11d0();  // callee at 0xfa11d0, declared only

// A partial view of the class that owns the function.
class Objfa9ff0
{
public:
    void Functionfa9ff0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAfa9ff0* unk30;  // 30
};
