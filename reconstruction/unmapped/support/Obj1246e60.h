// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1246e60, Obj1246e60::Function1246e60, Member0_1246e60, Member1_1246e60, Member2_1246e60, Member3_1246e60, Member4_1246e60, Member5_1246e60, a_arg1, Obj1246e60::unk00, Obj1246e60::unk04, Obj1246e60::unk05, Obj1246e60::unk06, Obj1246e60::unk08, Obj1246e60::unk09, Obj1246e60::unk0A, Obj1246e60::unk0C, Obj1246e60::unk0D, Obj1246e60::unk0E, Obj1246e60::unk10, Obj1246e60::unk11, Obj1246e60::unk12, Obj1246e60::unk14, Obj1246e60::unk15, Obj1246e60::unk16, Obj1246e60::unk18, DataA1246e60, DataA1246e60::Vfunc00, DataA1246e60::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1246e60
{
};

struct Member1_1246e60
{
};

struct Member2_1246e60
{
};

struct Member3_1246e60
{
};

struct Member4_1246e60
{
};

struct Member5_1246e60
{
};

struct DataA1246e60
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01

};

// A partial view of the class that owns the function.
class Obj1246e60
{
public:
    void Function1246e60(DataA1246e60* a_arg1);

    std::uint32_t unk00;  // 00
    Member0_1246e60 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member1_1246e60 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    Member2_1246e60 unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint16_t unk0E;  // 0E
    Member3_1246e60 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    Member4_1246e60 unk14;  // 14
    std::uint8_t unk15;  // 15
    std::uint16_t unk16;  // 16
    Member5_1246e60 unk18;  // 18
};
