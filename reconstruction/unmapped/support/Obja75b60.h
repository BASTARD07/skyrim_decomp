// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja75b60, Obja75b60::Functiona75b60, Member0_a75b60, Callee10d6a0, Member1_a75b60, Calleece7b10, Member2_a75b60, Callee125ad10, Member3_a75b60, Callee1c6510, Member4_a75b60, Member5_a75b60, Obja75b60::unk00, Obja75b60::unk08, Obja75b60::unk10, Obja75b60::unk11, Obja75b60::unk12, Obja75b60::unk14, Obja75b60::unk18, Obja75b60::unk20, Obja75b60::unk21, Obja75b60::unk22, Obja75b60::unk24, Obja75b60::unk28, Obja75b60::unk30, Obja75b60::unk31, Obja75b60::unk32, Obja75b60::unk34, Obja75b60::unk38, Obja75b60::unk40, Obja75b60::unk48, Obja75b60::unk49, Obja75b60::unk4A, Obja75b60::unk4C, Obja75b60::unk50, Obja75b60::unk58, Obja75b60::unk60, Obja75b60::unk68, Obja75b60::unk70, Obja75b60::unk78, Obja75b60::unk79, Obja75b60::unk7A, Obja75b60::unk7C, Obja75b60::unk80, Obja75b60::unk88, Obja75b60::unk90, Obja75b60::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a75b60
{
};

struct Member1_a75b60
{
};

struct Member2_a75b60
{
};

struct Member3_a75b60
{
};

struct Member4_a75b60
{
};

struct Member5_a75b60
{
};

void Callee10d6a0(void*);  // callee at 0x10d6a0, declared only
void Calleece7b10(Member1_a75b60*);  // callee at 0xce7b10, declared only
void Callee125ad10(Member2_a75b60*);  // callee at 0x125ad10, declared only
void Callee1c6510(Member3_a75b60*);  // callee at 0x1c6510, declared only

// A partial view of the class that owns the function.
class Obja75b60
{
public:
    void Functiona75b60();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member5_a75b60 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    Member4_a75b60 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    Member3_a75b60 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member2_a75b60 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    Member1_a75b60 unk78;  // 78
    std::uint8_t unk79;  // 79
    std::uint16_t unk7A;  // 7A
    std::uint32_t unk7C;  // 7C
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    Member0_a75b60 unk98;  // 98
};
