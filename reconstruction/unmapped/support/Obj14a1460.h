// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14a1460, Obj14a1460::Function14a1460, Member0_14a1460, Callee14d7400, Member1_14a1460, Callee3ba870, Member2_14a1460, Member3_14a1460, Member4_14a1460, Member5_14a1460, Calleeeb1100, Obj14a1460::unk00, Obj14a1460::unk08, Obj14a1460::unk09, Obj14a1460::unk0A, Obj14a1460::unk0C, Obj14a1460::unk10, Obj14a1460::unk18, Obj14a1460::unk20, Obj14a1460::unk21, Obj14a1460::unk22, Obj14a1460::unk24, Obj14a1460::unk28, Obj14a1460::unk30, Obj14a1460::unk38, Obj14a1460::unk40, Obj14a1460::unk41, Obj14a1460::unk42, Obj14a1460::unk44, Obj14a1460::unk48, Obj14a1460::unk50, Obj14a1460::unk58, Obj14a1460::unk60, Obj14a1460::unk61, Obj14a1460::unk62, Obj14a1460::unk64, Obj14a1460::unk68, Obj14a1460::unk70, Obj14a1460::unk78, Obj14a1460::unk80, Obj14a1460::unk81, Obj14a1460::unk82, Obj14a1460::unk84, Obj14a1460::unk88, Obj14a1460::unk90, Obj14a1460::unk98, Obj14a1460::unkA0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_14a1460
{
};

struct Member1_14a1460
{
};

struct Member2_14a1460
{
};

struct Member3_14a1460
{
};

struct Member4_14a1460
{
};

struct Member5_14a1460
{
};

void Callee14d7400(Member0_14a1460*);  // callee at 0x14d7400, declared only
void Callee3ba870(void*);  // callee at 0x3ba870, declared only
void Calleeeb1100(void*);  // callee at 0xeb1100, declared only

// A partial view of the class that owns the function.
class Obj14a1460
{
public:
    void Function14a1460();

    std::uint64_t unk00;  // 00
    Member5_14a1460 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member4_14a1460 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member3_14a1460 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member2_14a1460 unk60;  // 60
    std::uint8_t unk61;  // 61
    std::uint16_t unk62;  // 62
    std::uint32_t unk64;  // 64
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    Member1_14a1460 unk80;  // 80
    std::uint8_t unk81;  // 81
    std::uint16_t unk82;  // 82
    std::uint32_t unk84;  // 84
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    Member0_14a1460 unkA0;  // A0
};
