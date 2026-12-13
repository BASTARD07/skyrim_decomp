// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12514e0, Obj12514e0::Function12514e0, a_arg1, Obj12514e0::unk00, Obj12514e0::unk04, Obj12514e0::unk08, Obj12514e0::unk0C, Obj12514e0::unk10, Obj12514e0::unk14, Obj12514e0::unk18, Obj12514e0::unk1C, Obj12514e0::unk20, Obj12514e0::unk24, Obj12514e0::unk28, Obj12514e0::unk2C, Obj12514e0::unk30, DataA12514e0, DataA12514e0::Vfunc00, DataA12514e0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA12514e0;

struct DataA12514e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01

};

// A partial view of the class that owns the function.
class Obj12514e0
{
public:
    void Function12514e0(DataA12514e0* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
    float unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
    float unk30;  // 30
};
