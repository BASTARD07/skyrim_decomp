// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4b5110, Obj4b5110::Function4b5110, Callee4a9940, Callee639b00, Member0_4b5110, Callee639f00, Member1_4b5110, Member2_4b5110, a_arg1, Obj4b5110::unk00, Obj4b5110::unk08, Obj4b5110::unk10, Obj4b5110::unk18, Obj4b5110::unk20, Obj4b5110::unk28, Obj4b5110::unk30, Obj4b5110::unk38, Obj4b5110::unk40, Obj4b5110::unk41, Obj4b5110::unk42, Obj4b5110::unk44, Obj4b5110::unk45, Obj4b5110::unk46, Obj4b5110::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4b5110;

struct Member0_4b5110
{
};

struct Member1_4b5110
{
};

struct Member2_4b5110
{
};

void Callee4a9940(Obj4b5110*, std::uint64_t);  // callee at 0x4a9940, declared only
void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj4b5110
{
public:
    void Function4b5110(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_4b5110 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    Member1_4b5110 unk44;  // 44
    std::uint8_t unk45;  // 45
    std::uint16_t unk46;  // 46
    Member2_4b5110 unk48;  // 48
};
