// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13fa520, Obj13fa520::Function13fa520, Member0_13fa520, Member1_13fa520, Callee13f97b0, Member2_13fa520, Member3_13fa520, Callee130c6e0, a_arg1, Obj13fa520::unk00, Obj13fa520::unk08, Obj13fa520::unk10, Obj13fa520::unk18, Obj13fa520::unk19, Obj13fa520::unk1A, Obj13fa520::unk1C, Obj13fa520::unk20, Obj13fa520::unk28, Obj13fa520::unk30, Obj13fa520::unk38, Obj13fa520::unk40, Obj13fa520::unk48, Obj13fa520::unk50, Obj13fa520::unk58, Obj13fa520::unk60, DataA13fa520, DataA13fa520::unk00, DataA13fa520::unk08, DataA13fa520::unk10, DataA13fa520::unk18, DataA13fa520::unk19, DataA13fa520::unk1A, DataA13fa520::unk1C, DataA13fa520::unk20, DataA13fa520::unk28, DataA13fa520::unk30, DataA13fa520::unk38, DataA13fa520::unk40, DataA13fa520::unk48, DataA13fa520::unk50, DataA13fa520::unk58, DataA13fa520::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_13fa520
{
};

struct Member1_13fa520
{
};

struct Member2_13fa520
{
};

struct Member3_13fa520
{
};

struct DataA13fa520
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_13fa520 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member3_13fa520 unk60;  // 60
};

void Callee13f97b0(Member0_13fa520*, Member1_13fa520*);  // callee at 0x13f97b0, declared only
void Callee130c6e0(Member2_13fa520*, Member3_13fa520*);  // callee at 0x130c6e0, declared only

// A partial view of the class that owns the function.
class Obj13fa520
{
public:
    Obj13fa520& Function13fa520(DataA13fa520* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_13fa520 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member2_13fa520 unk60;  // 60
};
