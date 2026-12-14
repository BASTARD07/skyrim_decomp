// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121bc10, Obj121bc10::Function121bc10, a_arg1, Obj121bc10::unk00, Obj121bc10::unk08, Obj121bc10::unk10, Obj121bc10::unk18, Obj121bc10::unk20, Obj121bc10::unk24, Obj121bc10::unk28, Obj121bc10::unk2C, Obj121bc10::unk30, Obj121bc10::unk34, Obj121bc10::unk38, Obj121bc10::unk3C, Obj121bc10::unk40, Obj121bc10::unk44, Obj121bc10::unk48, Obj121bc10::unk4C, Obj121bc10::unk50, Obj121bc10::unk54, DataA121bc10, DataA121bc10::Vfunc00, DataA121bc10::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA121bc10;

struct DataA121bc10
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01

};

// A partial view of the class that owns the function.
class Obj121bc10
{
public:
    void Function121bc10(DataA121bc10* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    float unk20;  // 20
    float unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
    float unk30;  // 30
    float unk34;  // 34
    float unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    float unk44;  // 44
    float unk48;  // 48
    float unk4C;  // 4C
    float unk50;  // 50
    float unk54;  // 54
};
