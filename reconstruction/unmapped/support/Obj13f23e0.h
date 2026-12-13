// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13f23e0, Obj13f23e0::Function13f23e0, Member0_13f23e0, Member1_13f23e0, Callee13f97b0, Member2_13f23e0, Member3_13f23e0, Callee13f9860, Member4_13f23e0, Member5_13f23e0, Callee130c6e0, a_arg1, Obj13f23e0::unk00, Obj13f23e0::unk08, Obj13f23e0::unk10, Obj13f23e0::unk18, Obj13f23e0::unk20, Obj13f23e0::unk28, Obj13f23e0::unk30, Obj13f23e0::unk31, Obj13f23e0::unk32, Obj13f23e0::unk34, Obj13f23e0::unk38, Obj13f23e0::unk40, Obj13f23e0::unk48, Obj13f23e0::unk50, Obj13f23e0::unk58, Obj13f23e0::unk60, Obj13f23e0::unk68, Obj13f23e0::unk70, Obj13f23e0::unk71, Obj13f23e0::unk72, Obj13f23e0::unk74, Obj13f23e0::unk78, Obj13f23e0::unk80, Obj13f23e0::unk88, Obj13f23e0::unk90, Obj13f23e0::unk98, Obj13f23e0::unkA0, Obj13f23e0::unkA8, Obj13f23e0::unkB0, Obj13f23e0::unkB8, Obj13f23e0::unkC0, DataA13f23e0, DataA13f23e0::unk00, DataA13f23e0::unk08, DataA13f23e0::unk10, DataA13f23e0::unk18, DataA13f23e0::unk20, DataA13f23e0::unk28, DataA13f23e0::unk30, DataA13f23e0::unk31, DataA13f23e0::unk32, DataA13f23e0::unk34, DataA13f23e0::unk38, DataA13f23e0::unk40, DataA13f23e0::unk48, DataA13f23e0::unk50, DataA13f23e0::unk58, DataA13f23e0::unk60, DataA13f23e0::unk68, DataA13f23e0::unk70, DataA13f23e0::unk71, DataA13f23e0::unk72, DataA13f23e0::unk74, DataA13f23e0::unk78, DataA13f23e0::unk80, DataA13f23e0::unk88, DataA13f23e0::unk90, DataA13f23e0::unk98, DataA13f23e0::unkA0, DataA13f23e0::unkA8, DataA13f23e0::unkB0, DataA13f23e0::unkB8, DataA13f23e0::unkC0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_13f23e0
{
};

struct Member1_13f23e0
{
};

struct Member2_13f23e0
{
};

struct Member3_13f23e0
{
};

struct Member4_13f23e0
{
};

struct Member5_13f23e0
{
};

struct DataA13f23e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member1_13f23e0 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    Member3_13f23e0 unk70;  // 70
    std::uint8_t unk71;  // 71
    std::uint16_t unk72;  // 72
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    Member5_13f23e0 unkC0;  // C0
};

void Callee13f97b0(Member0_13f23e0*, Member1_13f23e0*);  // callee at 0x13f97b0, declared only
void Callee13f9860(Member2_13f23e0*, Member3_13f23e0*);  // callee at 0x13f9860, declared only
void Callee130c6e0(Member4_13f23e0*, Member5_13f23e0*);  // callee at 0x130c6e0, declared only

// A partial view of the class that owns the function.
class Obj13f23e0
{
public:
    Obj13f23e0& Function13f23e0(DataA13f23e0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_13f23e0 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    Member2_13f23e0 unk70;  // 70
    std::uint8_t unk71;  // 71
    std::uint16_t unk72;  // 72
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    Member4_13f23e0 unkC0;  // C0
};
