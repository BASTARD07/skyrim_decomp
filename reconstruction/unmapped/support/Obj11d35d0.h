// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11d35d0, Obj11d35d0::Function11d35d0, g_unk11d35d0_0, Member0_11d35d0, Member1_11d35d0, g_unk11d35d0_1, Member2_11d35d0, Member3_11d35d0, a_arg1, Obj11d35d0::unk00, Obj11d35d0::unk08, Obj11d35d0::unk10, Obj11d35d0::unk18, Obj11d35d0::unk19, Obj11d35d0::unk1A, Obj11d35d0::unk1C, Obj11d35d0::unk20, Obj11d35d0::unk21, Obj11d35d0::unk22, Obj11d35d0::unk24, Obj11d35d0::unk28, Obj11d35d0::unk30, Obj11d35d0::unk38, Obj11d35d0::unk40, DataA11d35d0, DataA11d35d0::Vfunc00, DataA11d35d0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11d35d0;

struct Member0_11d35d0
{
};

struct Member1_11d35d0
{
};

struct Member2_11d35d0
{
};

struct Member3_11d35d0
{
};

struct DataA11d35d0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*, void*);  // 01

};

extern Member0_11d35d0 g_unk11d35d0_0;
extern Member2_11d35d0 g_unk11d35d0_1;

// A partial view of the class that owns the function.
class Obj11d35d0
{
public:
    void Function11d35d0(DataA11d35d0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_11d35d0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    Member3_11d35d0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    DataA11d35d0* unk40;  // 40
};
