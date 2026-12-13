// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4cef0, Objb4cef0::Functionb4cef0, Calleeb4dcd0, Objb4cef0::unk00, Objb4cef0::unk08, Objb4cef0::unk10, Objb4cef0::unk18, Objb4cef0::unk20, Objb4cef0::unk28, Objb4cef0::unk30, Objb4cef0::unk38, Objb4cef0::unk40, Objb4cef0::unk48, Objb4cef0::unk50, Objb4cef0::unk58, Objb4cef0::unk60, Objb4cef0::unk68, Objb4cef0::unk70, Objb4cef0::unk78, Objb4cef0::unk80, Objb4cef0::unk88, Objb4cef0::unk90, Objb4cef0::unk98, Objb4cef0::unkA0, Objb4cef0::unkA8, Objb4cef0::unkB0, Objb4cef0::unkB8, Objb4cef0::unkC0, Objb4cef0::unkC8, Objb4cef0::unkD0, Objb4cef0::unkD8, Objb4cef0::unkE0, Objb4cef0::unkE8, Objb4cef0::unkF0, Objb4cef0::unkF8, Objb4cef0::unk100, Objb4cef0::unk108, Objb4cef0::unk110, Objb4cef0::unk118, Objb4cef0::unk120, Objb4cef0::unk128, Objb4cef0::unk130, Objb4cef0::unk138, Objb4cef0::unk140, Objb4cef0::unk148, Member0_b4cef0, Objb4cef0::unk150: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb4cef0;

struct Member0_b4cef0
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
    virtual void Vfunc0E(const void*, const void*);  // 0E

};

void Calleeb4dcd0(Objb4cef0*);  // callee at 0xb4dcd0, declared only

// A partial view of the class that owns the function.
class Objb4cef0
{
public:
    void Functionb4cef0(const void* a_arg1, const void* a_arg2);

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
    Member0_b4cef0 unk150;  // 150
};
