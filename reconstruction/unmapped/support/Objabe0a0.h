// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabe0a0, Objabe0a0::Functionabe0a0, Member0_abe0a0, Calleeab5750, Calleeab5ce0, Calleeab5aa0, local, a_arg1, a_arg2, a_arg3, Objabe0a0::unk00, Objabe0a0::unk08, Objabe0a0::unk10, Objabe0a0::unk18, Objabe0a0::unk20, Objabe0a0::unk28, Objabe0a0::unk30, Objabe0a0::unk38, Objabe0a0::unk40, Objabe0a0::unk48, Objabe0a0::unk50, Objabe0a0::unk58, Objabe0a0::unk60, Objabe0a0::unk68, Objabe0a0::unk70, Objabe0a0::unk78, Objabe0a0::unk80, Objabe0a0::unk88, Objabe0a0::unk90, Objabe0a0::unk98, Objabe0a0::unkA0, Objabe0a0::unkA8, Objabe0a0::unkB0, Objabe0a0::unkB8, Objabe0a0::unkC0, Objabe0a0::unkC8, Objabe0a0::unkD0, Objabe0a0::unkD8, Objabe0a0::unkE0, Objabe0a0::unkE8, Objabe0a0::unkF0, Objabe0a0::unkF8, Objabe0a0::unk100, Objabe0a0::unk108, Objabe0a0::unk110, Objabe0a0::unk118, Objabe0a0::unk120, Objabe0a0::unk128, Objabe0a0::unk130, Objabe0a0::unk138, Objabe0a0::unk140, Objabe0a0::unk148, Objabe0a0::unk150, Objabe0a0::unk158, Localabe0a0, Localabe0a0::unk00, DataAabe0a0, DataAabe0a0::unk00, DataCabe0a0, DataCabe0a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localabe0a0;

struct Member0_abe0a0
{
};

struct Localabe0a0
{
    std::uint8_t unk00;  // 00
};

struct DataAabe0a0
{
    std::uint8_t unk00;  // 00
};

struct DataCabe0a0
{
    std::uint64_t unk00;  // 00
};

std::uint64_t Calleeab5750(Member0_abe0a0*, std::uint64_t);  // callee at 0xab5750, declared only
void Calleeab5ce0(Member0_abe0a0*, Localabe0a0*, std::uint64_t);  // callee at 0xab5ce0, declared only
std::uint64_t Calleeab5aa0(Member0_abe0a0*, std::uint64_t);  // callee at 0xab5aa0, declared only

// A partial view of the class that owns the function.
class Objabe0a0
{
public:
    DataAabe0a0* Functionabe0a0(DataAabe0a0* a_arg1, std::uint64_t a_arg2, DataCabe0a0* a_arg3);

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
    std::uint64_t unk150;  // 150
    Member0_abe0a0 unk158;  // 158
};
