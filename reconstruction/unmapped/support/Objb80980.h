// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb80980, Objb80980::Functionb80980, Calleeb4aff0, a_arg1, a_arg2, Objb80980::unk00, Objb80980::unk08, Objb80980::unk10, Objb80980::unk18, Objb80980::unk20, Objb80980::unk28, Objb80980::unk30, Objb80980::unk38, Objb80980::unk40, Objb80980::unk48, Objb80980::unk50, Objb80980::unk58, Objb80980::unk60, Objb80980::unk68, Objb80980::unk70, Objb80980::unk78, Objb80980::unk80, Objb80980::unk88, Objb80980::unk90, Objb80980::unk98, Objb80980::unkA0, Objb80980::unkA8, Objb80980::unkB0, Objb80980::unkB8, Objb80980::unkC0, Objb80980::unkC8, Objb80980::unkD0, Objb80980::unkD8, Objb80980::unkE0, Objb80980::unkE8, Objb80980::unkF0, Objb80980::unkF8, Objb80980::unk100, Objb80980::unk108, Objb80980::unk110, Objb80980::unk118, Objb80980::unk120, Objb80980::unk128, Objb80980::unk130, Objb80980::unk138, Objb80980::unk140, Objb80980::unk148, Member0_b80980, Objb80980::unk150: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb80980;

struct Member0_b80980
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
    virtual void Vfunc14(std::uint64_t, std::uint64_t);  // 14

};

void Calleeb4aff0(Objb80980*);  // callee at 0xb4aff0, declared only

// A partial view of the class that owns the function.
class Objb80980
{
public:
    void Functionb80980(std::uint64_t a_arg1, std::uint64_t a_arg2);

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
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    Member0_b80980 unk150;  // 150
};
