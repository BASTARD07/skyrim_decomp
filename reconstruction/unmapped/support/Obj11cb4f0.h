// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11cb4f0, Obj11cb4f0::Function11cb4f0, Member0_11cb4f0, Callee11b81e0, Member1_11cb4f0, Member2_11cb4f0, Member3_11cb4f0, Member4_11cb4f0, Member5_11cb4f0, Member6_11cb4f0, a_arg1, Obj11cb4f0::unk00, Obj11cb4f0::unk04, Obj11cb4f0::unk05, Obj11cb4f0::unk06, Obj11cb4f0::unk08, Obj11cb4f0::unk09, Obj11cb4f0::unk0A, Obj11cb4f0::unk0C, Obj11cb4f0::unk0D, Obj11cb4f0::unk0E, Obj11cb4f0::unk10, Obj11cb4f0::unk11, Obj11cb4f0::unk12, Obj11cb4f0::unk14, Obj11cb4f0::unk18, Obj11cb4f0::unk20, Obj11cb4f0::unk28, Obj11cb4f0::unk30, Obj11cb4f0::unk38, Obj11cb4f0::unk40, Obj11cb4f0::unk41, Obj11cb4f0::unk42, Obj11cb4f0::unk44, Obj11cb4f0::unk45, Obj11cb4f0::unk46, Obj11cb4f0::unk48, DataA11cb4f0, DataA11cb4f0::Vfunc00, DataA11cb4f0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11cb4f0;

struct Member0_11cb4f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

struct DataA11cb4f0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01

};

void Callee11b81e0(Member0_11cb4f0*, DataA11cb4f0*);  // callee at 0x11b81e0, declared only

// A partial view of the class that owns the function.
class Obj11cb4f0
{
public:
    void Function11cb4f0(DataA11cb4f0* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_11cb4f0 unk10;  // 10
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
};
