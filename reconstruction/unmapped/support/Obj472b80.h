// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj472b80, Obj472b80::Function472b80, Member0_472b80, Member1_472b80, Member2_472b80, Member3_472b80, Member4_472b80, a_arg1, Obj472b80::unk00, Obj472b80::unk08, Obj472b80::unk10, Obj472b80::unk11, Obj472b80::unk12, Obj472b80::unk14, Obj472b80::unk15, Obj472b80::unk16, Obj472b80::unk18, Obj472b80::unk19, Obj472b80::unk1A, Obj472b80::unk1C, Obj472b80::unk1D, Obj472b80::unk1E, Obj472b80::unk20, DataA472b80, DataA472b80::Vfunc00, DataA472b80::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_472b80
{
};

struct Member1_472b80
{
};

struct Member2_472b80
{
};

struct Member3_472b80
{
};

struct Member4_472b80
{
};

struct DataA472b80
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01

};

// A partial view of the class that owns the function.
class Obj472b80
{
public:
    void Function472b80(DataA472b80* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_472b80 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    Member1_472b80 unk14;  // 14
    std::uint8_t unk15;  // 15
    std::uint16_t unk16;  // 16
    Member2_472b80 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    Member3_472b80 unk1C;  // 1C
    std::uint8_t unk1D;  // 1D
    std::uint16_t unk1E;  // 1E
    Member4_472b80 unk20;  // 20
};
