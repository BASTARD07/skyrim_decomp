// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed0b00, Objed0b00::Functioned0b00, g_unked0b00_0, Member0_ed0b00, Calleeed04f0, Member1_ed0b00, Calleeed0430, Member2_ed0b00, Calleeed05b0, g_unked0b00_1, Callee15a743c, a_arg1, Member3_ed0b00, Objed0b00::unk00, Objed0b00::unk08, Objed0b00::unk10, Objed0b00::unk11, Objed0b00::unk12, Objed0b00::unk14, Objed0b00::unk18, Objed0b00::unk20, Objed0b00::unk28, Objed0b00::unk30, Objed0b00::unk38, Objed0b00::unk40, Objed0b00::unk48, Objed0b00::unk50, Objed0b00::unk58, Objed0b00::unk60, Objed0b00::unk68, Objed0b00::unk69, Objed0b00::unk6A, Objed0b00::unk6C, Objed0b00::unk70, Objed0b00::unk78, Objed0b00::unk80, Objed0b00::unk88, Objed0b00::unk90, Objed0b00::unk98, Objed0b00::unkA0, Objed0b00::unkA8, Objed0b00::unkB0, Objed0b00::unkB8, Objed0b00::unkC0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objed0b00;

struct Member0_ed0b00
{
};

struct Member1_ed0b00
{
};

struct Member2_ed0b00
{
};

struct Member3_ed0b00
{
};

extern Member3_ed0b00 g_unked0b00_0;
extern std::uint64_t g_unked0b00_1;

void Calleeed04f0(Member0_ed0b00*);  // callee at 0xed04f0, declared only
void Calleeed0430(Member1_ed0b00*);  // callee at 0xed0430, declared only
void Calleeed05b0(Member2_ed0b00*);  // callee at 0xed05b0, declared only
void Callee15a743c(Objed0b00*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objed0b00
{
public:
    Objed0b00& Functioned0b00(std::uint32_t a_arg1);

    Member3_ed0b00* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member2_ed0b00 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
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
    Member1_ed0b00 unk68;  // 68
    std::uint8_t unk69;  // 69
    std::uint16_t unk6A;  // 6A
    std::uint32_t unk6C;  // 6C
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
    Member0_ed0b00 unkC0;  // C0
};
