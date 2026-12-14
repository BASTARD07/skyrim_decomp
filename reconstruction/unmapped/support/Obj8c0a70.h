// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8c0a70, Obj8c0a70::Function8c0a70, Callee8e50d0, Callee854fa0, Member0_8c0a70, Callee639f00, Member1_8c0a70, Callee8e44b0, a_arg1, Obj8c0a70::unk00, Obj8c0a70::unk08, Obj8c0a70::unk10, Obj8c0a70::unk18, Obj8c0a70::unk20, Obj8c0a70::unk28, Obj8c0a70::unk30, Obj8c0a70::unk38, Obj8c0a70::unk40, Obj8c0a70::unk48, Obj8c0a70::unk50, Obj8c0a70::unk58, Obj8c0a70::unk60, Obj8c0a70::unk68, Obj8c0a70::unk70, Obj8c0a70::unk78, Obj8c0a70::unk80, Obj8c0a70::unk88, Obj8c0a70::unk90, Obj8c0a70::unk98, Obj8c0a70::unkA0, Obj8c0a70::unkA8, Obj8c0a70::unkB0, Obj8c0a70::unkB8, Obj8c0a70::unkC0, Obj8c0a70::unkC8, Obj8c0a70::unkD0, Obj8c0a70::unkD8, Obj8c0a70::unkE0, Obj8c0a70::unkE8, Obj8c0a70::unkF0, Obj8c0a70::unkF8, Obj8c0a70::unk100, Obj8c0a70::unk108, Obj8c0a70::unk110, Obj8c0a70::unk118, Obj8c0a70::unk120, Obj8c0a70::unk128, Obj8c0a70::unk130, Obj8c0a70::unk138, Obj8c0a70::unk140, Obj8c0a70::unk141, Obj8c0a70::unk142, Obj8c0a70::unk144, Obj8c0a70::unk148, Obj8c0a70::unk150: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8c0a70
{
};

struct Member1_8c0a70
{
};

void Callee8e50d0();  // callee at 0x8e50d0, declared only
void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee639f00(std::uint64_t, Member0_8c0a70*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee8e44b0(Member1_8c0a70*, std::uint64_t);  // callee at 0x8e44b0, declared only

// A partial view of the class that owns the function.
class Obj8c0a70
{
public:
    void Function8c0a70(std::uint64_t a_arg1);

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
    void* unk138;  // 138
    Member0_8c0a70 unk140;  // 140
    std::uint8_t unk141;  // 141
    std::uint16_t unk142;  // 142
    std::uint32_t unk144;  // 144
    std::uint64_t unk148;  // 148
    Member1_8c0a70 unk150;  // 150
};
