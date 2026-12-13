// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfa3b10, Objfa3b10::Functionfa3b10, Calleeedca00, a_arg1, Objfa3b10::unk00, Objfa3b10::unk08, Objfa3b10::unk10, Objfa3b10::unk18, Objfa3b10::unk20, Objfa3b10::unk28, Objfa3b10::unk30, Objfa3b10::unk38, Objfa3b10::unk40, Objfa3b10::unk48, Objfa3b10::unk50, Objfa3b10::unk58, Objfa3b10::unk60, Objfa3b10::unk68, Objfa3b10::unk70, Objfa3b10::unk78, Objfa3b10::unk80, Objfa3b10::unk88, Objfa3b10::unk90, Objfa3b10::unk98, Objfa3b10::unkA0, Objfa3b10::unkA8, PtrAfa3b10, PtrAfa3b10::Vfunc00, PtrAfa3b10::Vfunc01, PtrAfa3b10::Vfunc02, PtrAfa3b10::Vfunc03, PtrAfa3b10::Vfunc04, PtrAfa3b10::Vfunc05, PtrAfa3b10::Vfunc06, PtrAfa3b10::Vfunc07, PtrAfa3b10::Vfunc08, PtrAfa3b10::Vfunc09, PtrAfa3b10::Vfunc0A, PtrAfa3b10::Vfunc0B, PtrAfa3b10::Vfunc0C, PtrAfa3b10::Vfunc0D, PtrAfa3b10::Vfunc0E, PtrAfa3b10::Vfunc0F, PtrAfa3b10::Vfunc10, PtrAfa3b10::Vfunc11, PtrAfa3b10::Vfunc12, PtrAfa3b10::Vfunc13, PtrAfa3b10::Vfunc14, PtrAfa3b10::Vfunc15, PtrAfa3b10::Vfunc16, PtrAfa3b10::Vfunc17, PtrAfa3b10::Vfunc18, PtrAfa3b10::Vfunc19, PtrAfa3b10::Vfunc1A, PtrAfa3b10::Vfunc1B, PtrAfa3b10::Vfunc1C, PtrAfa3b10::Vfunc1D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAfa3b10;

struct PtrAfa3b10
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

void Calleeedca00();  // callee at 0xedca00, declared only

// A partial view of the class that owns the function.
class Objfa3b10
{
public:
    void Functionfa3b10(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    PtrAfa3b10* unkA8;  // A8
};
