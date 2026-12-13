// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11cb460, Obj11cb460::Function11cb460, Member0_11cb460, Callee11b8320, a_arg1, Obj11cb460::unk00, Obj11cb460::unk04, Obj11cb460::unk08, Obj11cb460::unk0C, Obj11cb460::unk10, Obj11cb460::unk11, Obj11cb460::unk12, Obj11cb460::unk14, Obj11cb460::unk18, Obj11cb460::unk20, Obj11cb460::unk28, Obj11cb460::unk30, Obj11cb460::unk38, Obj11cb460::unk40, Obj11cb460::unk44, Obj11cb460::unk48, DataA11cb460, DataA11cb460::Vfunc00, DataA11cb460::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11cb460;

struct Member0_11cb460
{
};

struct DataA11cb460
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01

};

void Callee11b8320(Member0_11cb460*, DataA11cb460*);  // callee at 0x11b8320, declared only

// A partial view of the class that owns the function.
class Obj11cb460
{
public:
    void Function11cb460(DataA11cb460* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    Member0_11cb460 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    float unk40;  // 40
    float unk44;  // 44
    float unk48;  // 48
};
