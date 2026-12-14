// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj719f70, Obj719f70::Function719f70, Callee3ccaa0, Callee692580, Member0_719f70, Callee6e1490, Callee70dce0, Callee6e14d0, a_arg1, DataA719f70, DataA719f70::unk00, DataA719f70::unk08, DataA719f70::unk10, DataA719f70::unk18, DataA719f70::unk20, DataA719f70::unk28, DataA719f70::unk30, DataA719f70::unk38, DataA719f70::unk40, DataA719f70::unk48, DataA719f70::unk50, DataA719f70::unk58, DataA719f70::unk60, DataA719f70::unk68, DataA719f70::unk70, DataA719f70::unk78, DataA719f70::unk80, DataA719f70::unk88, DataA719f70::unk90, DataA719f70::unk98, DataA719f70::unkA0, DataA719f70::unkA8, DataA719f70::unkB0, DataA719f70::unkB8, DataA719f70::unkC0, DataA719f70::unkC1, DataA719f70::unkC2, DataA719f70::unkC4, DataA719f70::unkC8, DataA719f70::unkCC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj719f70;
struct DataA719f70;

struct Member0_719f70
{
};

struct DataA719f70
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
    Member0_719f70 unkC0;  // C0
    std::uint8_t unkC1;  // C1
    std::uint16_t unkC2;  // C2
    std::uint32_t unkC4;  // C4
    std::uint32_t unkC8;  // C8
    std::uint32_t unkCC;  // CC
};

std::uint8_t Callee3ccaa0(DataA719f70*);  // callee at 0x3ccaa0, declared only
void Callee692580(DataA719f70*);  // callee at 0x692580, declared only
void Callee6e1490(Member0_719f70*, std::uint32_t);  // callee at 0x6e1490, declared only
std::uint8_t Callee70dce0(Obj719f70*, DataA719f70*, std::uint32_t);  // callee at 0x70dce0, declared only
void Callee6e14d0(Member0_719f70*, std::uint32_t);  // callee at 0x6e14d0, declared only

// A partial view of the class that owns the function.
class Obj719f70
{
public:
    void Function719f70(DataA719f70* a_arg1);
};
