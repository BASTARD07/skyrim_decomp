// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbd9100, Objbd9100::Functionbd9100, Member0_bd9100, Calleebd7a60, Member1_bd9100, Calleebd7b70, Member2_bd9100, Calleebd7bf0, Member3_bd9100, Calleebd7c70, Member4_bd9100, Calleebd79d0, Member5_bd9100, Calleebd7950, Member6_bd9100, Member7_bd9100, Calleebd7d50, Member8_bd9100, Member9_bd9100, Member10_bd9100, Calleebd7ae0, Objbd9100::unk00, Objbd9100::unk08, Objbd9100::unk10, Objbd9100::unk18, Objbd9100::unk20, Objbd9100::unk21, Objbd9100::unk22, Objbd9100::unk24, Objbd9100::unk28, Objbd9100::unk30, Objbd9100::unk38, Objbd9100::unk40, Objbd9100::unk41, Objbd9100::unk42, Objbd9100::unk44, Objbd9100::unk48, Objbd9100::unk50, Objbd9100::unk58, Objbd9100::unk60, Objbd9100::unk61, Objbd9100::unk62, Objbd9100::unk64, Objbd9100::unk68, Objbd9100::unk70, Objbd9100::unk78, Objbd9100::unk80, Objbd9100::unk81, Objbd9100::unk82, Objbd9100::unk84, Objbd9100::unk88, Objbd9100::unk90, Objbd9100::unk98, Objbd9100::unkA0, Objbd9100::unkA1, Objbd9100::unkA2, Objbd9100::unkA4, Objbd9100::unkA8, Objbd9100::unkB0, Objbd9100::unkB8, Objbd9100::unkC0, Objbd9100::unkC1, Objbd9100::unkC2, Objbd9100::unkC4, Objbd9100::unkC8, Objbd9100::unkD0, Objbd9100::unkD8, Objbd9100::unkE0, Objbd9100::unkE1, Objbd9100::unkE2, Objbd9100::unkE4, Objbd9100::unkE8, Objbd9100::unkF0, Objbd9100::unkF8, Objbd9100::unk100, Objbd9100::unk101, Objbd9100::unk102, Objbd9100::unk104, Objbd9100::unk108, Objbd9100::unk110, Objbd9100::unk118, Objbd9100::unk120, Objbd9100::unk121, Objbd9100::unk122, Objbd9100::unk124, Objbd9100::unk128, Objbd9100::unk130, Objbd9100::unk138, Objbd9100::unk140, Objbd9100::unk141, Objbd9100::unk142, Objbd9100::unk144, Objbd9100::unk148, Objbd9100::unk150, Objbd9100::unk158, Objbd9100::unk160: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbd9100;

struct Member0_bd9100
{
};

struct Member1_bd9100
{
};

struct Member2_bd9100
{
};

struct Member3_bd9100
{
};

struct Member4_bd9100
{
};

struct Member5_bd9100
{
};

struct Member6_bd9100
{
};

struct Member7_bd9100
{
};

struct Member8_bd9100
{
};

struct Member9_bd9100
{
};

struct Member10_bd9100
{
};

void Calleebd7a60(Member0_bd9100*);  // callee at 0xbd7a60, declared only
void Calleebd7b70(Member1_bd9100*);  // callee at 0xbd7b70, declared only
void Calleebd7bf0(Member2_bd9100*);  // callee at 0xbd7bf0, declared only
void Calleebd7c70(void*);  // callee at 0xbd7c70, declared only
void Calleebd79d0(Member4_bd9100*);  // callee at 0xbd79d0, declared only
void Calleebd7950(void*);  // callee at 0xbd7950, declared only
void Calleebd7d50(Member7_bd9100*);  // callee at 0xbd7d50, declared only
void Calleebd7ae0(Objbd9100*);  // callee at 0xbd7ae0, declared only

// A partial view of the class that owns the function.
class Objbd9100
{
public:
    void Functionbd9100();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member10_bd9100 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member9_bd9100 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member8_bd9100 unk60;  // 60
    std::uint8_t unk61;  // 61
    std::uint16_t unk62;  // 62
    std::uint32_t unk64;  // 64
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    Member7_bd9100 unk80;  // 80
    std::uint8_t unk81;  // 81
    std::uint16_t unk82;  // 82
    std::uint32_t unk84;  // 84
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    Member6_bd9100 unkA0;  // A0
    std::uint8_t unkA1;  // A1
    std::uint16_t unkA2;  // A2
    std::uint32_t unkA4;  // A4
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    Member5_bd9100 unkC0;  // C0
    std::uint8_t unkC1;  // C1
    std::uint16_t unkC2;  // C2
    std::uint32_t unkC4;  // C4
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    Member4_bd9100 unkE0;  // E0
    std::uint8_t unkE1;  // E1
    std::uint16_t unkE2;  // E2
    std::uint32_t unkE4;  // E4
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    Member3_bd9100 unk100;  // 100
    std::uint8_t unk101;  // 101
    std::uint16_t unk102;  // 102
    std::uint32_t unk104;  // 104
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    Member2_bd9100 unk120;  // 120
    std::uint8_t unk121;  // 121
    std::uint16_t unk122;  // 122
    std::uint32_t unk124;  // 124
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    Member1_bd9100 unk140;  // 140
    std::uint8_t unk141;  // 141
    std::uint16_t unk142;  // 142
    std::uint32_t unk144;  // 144
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    Member0_bd9100 unk160;  // 160
};
