// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13f2f90, Obj13f2f90::Function13f2f90, Callee130c6e0, Member0_13f2f90, Member1_13f2f90, Callee137c470, a_arg1, Obj13f2f90::unk00, Obj13f2f90::unk08, Obj13f2f90::unk10, Obj13f2f90::unk18, Obj13f2f90::unk20, Obj13f2f90::unk28, Obj13f2f90::unk30, Obj13f2f90::unk38, Obj13f2f90::unk40, Obj13f2f90::unk48, Obj13f2f90::unk50, Obj13f2f90::unk51, Obj13f2f90::unk52, Obj13f2f90::unk54, Obj13f2f90::unk58, Obj13f2f90::unk60, Obj13f2f90::unk68, Obj13f2f90::unk70, Obj13f2f90::unk78, Obj13f2f90::unk80, Obj13f2f90::unk88, Obj13f2f90::unk90, Obj13f2f90::unk98, Obj13f2f90::unkA0, Obj13f2f90::unkA8, Obj13f2f90::unkB0, Obj13f2f90::unkB8, DataA13f2f90, DataA13f2f90::unk00, DataA13f2f90::unk08, DataA13f2f90::unk10, DataA13f2f90::unk18, DataA13f2f90::unk20, DataA13f2f90::unk28, DataA13f2f90::unk30, DataA13f2f90::unk38, DataA13f2f90::unk40, DataA13f2f90::unk48, DataA13f2f90::unk50, DataA13f2f90::unk51, DataA13f2f90::unk52, DataA13f2f90::unk54, DataA13f2f90::unk58, DataA13f2f90::unk60, DataA13f2f90::unk68, DataA13f2f90::unk70, DataA13f2f90::unk78, DataA13f2f90::unk80, DataA13f2f90::unk88, DataA13f2f90::unk90, DataA13f2f90::unk98, DataA13f2f90::unkA0, DataA13f2f90::unkA8, DataA13f2f90::unkB0, DataA13f2f90::unkB8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_13f2f90
{
};

struct Member1_13f2f90
{
};

struct DataA13f2f90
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
    Member1_13f2f90 unk50;  // 50
    std::uint8_t unk51;  // 51
    std::uint16_t unk52;  // 52
    std::uint32_t unk54;  // 54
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
    std::uint8_t unkB8;  // B8
};

void Callee130c6e0();  // callee at 0x130c6e0, declared only
void Callee137c470(Member0_13f2f90*, Member1_13f2f90*);  // callee at 0x137c470, declared only

// A partial view of the class that owns the function.
class Obj13f2f90
{
public:
    Obj13f2f90& Function13f2f90(DataA13f2f90* a_arg1);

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
    Member0_13f2f90 unk50;  // 50
    std::uint8_t unk51;  // 51
    std::uint16_t unk52;  // 52
    std::uint32_t unk54;  // 54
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
    std::uint8_t unkB8;  // B8
};
