// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabe960, Objabe960::Functionabe960, Member0_abe960, g_unkabe960_0, g_unkabe960_1, Member1_abe960, Calleeabf570, a_arg1, Objabe960::Vfunc00, Objabe960::Vfunc01, Objabe960::Vfunc02, Objabe960::Vfunc03, Objabe960::Vfunc04, Objabe960::Vfunc05, Objabe960::unk08, Objabe960::unk10, Objabe960::unk18, Objabe960::unk20, Objabe960::unk28, Objabe960::unk30, Objabe960::unk38, Objabe960::unk40, Objabe960::unk48, Objabe960::unk50, Objabe960::unk58, Objabe960::unk60, Objabe960::unk68, Objabe960::unk70, Objabe960::unk78, Objabe960::unk80, Objabe960::unk88, Objabe960::unk90, Objabe960::unk98, Objabe960::unkA0, Objabe960::unkA8, Objabe960::unkB0, Objabe960::unkB1, Objabe960::unkB2, Objabe960::unkB4, Objabe960::unkB8, Objabe960::unkC0, Objabe960::unkC8, Objabe960::unkD0, DataAabe960, DataAabe960::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAabe960;

struct Member0_abe960
{
};

struct Member1_abe960
{
};

struct DataAabe960
{
    void* unk00;  // 00
};

extern void (*g_unkabe960_0)(Member0_abe960*);
extern void (*g_unkabe960_1)(Member0_abe960*);
void Calleeabf570(Member1_abe960*, void*, DataAabe960*);  // callee at 0xabf570, declared only

// A partial view of the class that owns the function.
class Objabe960
{
public:
    void Functionabe960(DataAabe960* a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual std::uint64_t Vfunc05(void*);  // 05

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
    Member1_abe960 unkB0;  // B0
    std::uint8_t unkB1;  // B1
    std::uint16_t unkB2;  // B2
    std::uint32_t unkB4;  // B4
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    Member0_abe960 unkD0;  // D0
};
