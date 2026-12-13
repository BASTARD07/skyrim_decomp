// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj78f8d0, Obj78f8d0::Function78f8d0, Member0_78f8d0, Member1_78f8d0, Member2_78f8d0, Member3_78f8d0, Member4_78f8d0, a_arg1, Obj78f8d0::unk00, Obj78f8d0::unk08, Obj78f8d0::unk10, Obj78f8d0::unk11, Obj78f8d0::unk12, Obj78f8d0::unk14, Obj78f8d0::unk15, Obj78f8d0::unk16, Obj78f8d0::unk18, Obj78f8d0::unk19, Obj78f8d0::unk1A, Obj78f8d0::unk1C, Obj78f8d0::unk1D, Obj78f8d0::unk1E, Obj78f8d0::unk20, DataA78f8d0, DataA78f8d0::Vfunc00, DataA78f8d0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_78f8d0
{
};

struct Member1_78f8d0
{
};

struct Member2_78f8d0
{
};

struct Member3_78f8d0
{
};

struct Member4_78f8d0
{
};

struct DataA78f8d0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01

};

// A partial view of the class that owns the function.
class Obj78f8d0
{
public:
    void Function78f8d0(DataA78f8d0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_78f8d0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    Member1_78f8d0 unk14;  // 14
    std::uint8_t unk15;  // 15
    std::uint16_t unk16;  // 16
    Member2_78f8d0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    Member3_78f8d0 unk1C;  // 1C
    std::uint8_t unk1D;  // 1D
    std::uint16_t unk1E;  // 1E
    Member4_78f8d0 unk20;  // 20
};
