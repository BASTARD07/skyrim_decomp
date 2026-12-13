// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabe4d0, Objabe4d0::Functionabe4d0, Member0_abe4d0, Calleeabba70, Member1_abe4d0, Calleeabe6d0, Member2_abe4d0, Calleeab5710, Member3_abe4d0, Objabe4d0::unk00, Objabe4d0::unk08, Objabe4d0::unk10, Objabe4d0::unk18, Objabe4d0::unk20, Objabe4d0::unk28, Objabe4d0::unk30, Objabe4d0::unk38, Objabe4d0::unk40, Objabe4d0::unk48, Objabe4d0::unk50, Objabe4d0::unk58, Objabe4d0::unk60, Objabe4d0::unk68, Objabe4d0::unk70, Objabe4d0::unk78, Objabe4d0::unk80, Objabe4d0::unk88, Objabe4d0::unk90, Objabe4d0::unk98, Objabe4d0::unkA0, Objabe4d0::unkA8, Objabe4d0::unkB0, Objabe4d0::unkB8, Objabe4d0::unkB9, Objabe4d0::unkBA, Objabe4d0::unkBC, Objabe4d0::unkC0, Objabe4d0::unkC8, Objabe4d0::unkD0, Objabe4d0::unkD8, Objabe4d0::unkE0, Objabe4d0::unkE8, Objabe4d0::unkF0, Objabe4d0::unkF8, Objabe4d0::unk100, Objabe4d0::unk108, Objabe4d0::unk110, Objabe4d0::unk118, Objabe4d0::unk120, Objabe4d0::unk128, Objabe4d0::unk129, Objabe4d0::unk12A, Objabe4d0::unk12C, Objabe4d0::unk130, Objabe4d0::unk138, Objabe4d0::unk140, Objabe4d0::unk141, Objabe4d0::unk142, Objabe4d0::unk144, Objabe4d0::unk148, Objabe4d0::unk150, Objabe4d0::unk158: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_abe4d0
{
};

struct Member1_abe4d0
{
};

struct Member2_abe4d0
{
};

struct Member3_abe4d0
{
};

void Calleeabba70(Member0_abe4d0*);  // callee at 0xabba70, declared only
void Calleeabe6d0(Member1_abe4d0*);  // callee at 0xabe6d0, declared only
void Calleeab5710(void*);  // callee at 0xab5710, declared only

// A partial view of the class that owns the function.
class Objabe4d0
{
public:
    void Functionabe4d0();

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
    Member0_abe4d0 unkB8;  // B8
    std::uint8_t unkB9;  // B9
    std::uint16_t unkBA;  // BA
    std::uint32_t unkBC;  // BC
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
    Member1_abe4d0 unk128;  // 128
    std::uint8_t unk129;  // 129
    std::uint16_t unk12A;  // 12A
    std::uint32_t unk12C;  // 12C
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    Member3_abe4d0 unk140;  // 140
    std::uint8_t unk141;  // 141
    std::uint16_t unk142;  // 142
    std::uint32_t unk144;  // 144
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    Member2_abe4d0 unk158;  // 158
};
