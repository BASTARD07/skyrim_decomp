// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1eb520, Obj1eb520::Function1eb520, g_unk1eb520_0, Member0_1eb520, g_unk1eb520_1, g_unk1eb520_2, Callee43d250, local, Obj1eb520::Vfunc00, Obj1eb520::Vfunc01, Obj1eb520::Vfunc02, Obj1eb520::Vfunc03, Obj1eb520::Vfunc04, Local1eb520, Local1eb520::unk00, Local1eb520::unk08, Local1eb520::unk10, Local1eb520::unk18, Local1eb520::unk20, Local1eb520::unk28, Local1eb520::unk30, Local1eb520::unk38, Local1eb520::unk40, Local1eb520::unk48, Local1eb520::unk50, Local1eb520::unk58, Local1eb520::unk60, Local1eb520::unk68, Local1eb520::unk70, Local1eb520::unk78, Local1eb520::unk80, Local1eb520::unk88, Local1eb520::unk90, Local1eb520::unk98, Local1eb520::unkA0, Local1eb520::unkA8, Local1eb520::unkB0, Local1eb520::unkB8, Local1eb520::unkC0, Local1eb520::unkC8, Local1eb520::unkD0, Local1eb520::unkD8, Local1eb520::unkE0, Local1eb520::unkE8, Local1eb520::unkF0, Local1eb520::unkF8, Local1eb520::unk100: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1eb520;

struct Member0_1eb520
{
};

struct Local1eb520
{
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
    std::uint8_t unk100;  // 100
};

extern Member0_1eb520 g_unk1eb520_0;

extern void (*g_unk1eb520_1)(Local1eb520*, std::uint32_t, Member0_1eb520*);
extern void (*g_unk1eb520_2)(Local1eb520*, std::uint32_t, std::uint64_t);
void Callee43d250(Local1eb520*, std::uint8_t);  // callee at 0x43d250, declared only

// A partial view of the class that owns the function.
class Obj1eb520
{
public:
    void Function1eb520();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04();  // 04

};
