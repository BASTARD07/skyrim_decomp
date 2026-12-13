// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4cf20, Objb4cf20::Functionb4cf20, Calleeb4dcd0, Objb4cf20::unk00, Objb4cf20::unk08, Objb4cf20::unk10, Objb4cf20::unk18, Objb4cf20::unk20, Objb4cf20::unk28, Objb4cf20::unk30, Objb4cf20::unk38, Objb4cf20::unk40, Objb4cf20::unk48, Objb4cf20::unk50, Objb4cf20::unk58, Objb4cf20::unk60, Objb4cf20::unk68, Objb4cf20::unk70, Objb4cf20::unk78, Objb4cf20::unk80, Objb4cf20::unk88, Objb4cf20::unk90, Objb4cf20::unk98, Objb4cf20::unkA0, Objb4cf20::unkA8, Objb4cf20::unkB0, Objb4cf20::unkB8, Objb4cf20::unkC0, Objb4cf20::unkC8, Objb4cf20::unkD0, Objb4cf20::unkD8, Objb4cf20::unkE0, Objb4cf20::unkE8, Objb4cf20::unkF0, Objb4cf20::unkF8, Objb4cf20::unk100, Objb4cf20::unk108, Objb4cf20::unk110, Objb4cf20::unk118, Objb4cf20::unk120, Objb4cf20::unk128, Objb4cf20::unk130, Objb4cf20::unk138, Objb4cf20::unk140, Objb4cf20::unk148, Member0_b4cf20, Objb4cf20::unk150: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb4cf20;

struct Member0_b4cf20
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
    virtual void Vfunc0F(const void*);  // 0F

};

void Calleeb4dcd0(Objb4cf20*);  // callee at 0xb4dcd0, declared only

// A partial view of the class that owns the function.
class Objb4cf20
{
public:
    void Functionb4cf20(const void* a_arg1);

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
    Member0_b4cf20 unk150;  // 150
};
