// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1247bf0, Obj1247bf0::Function1247bf0, a_arg1, Obj1247bf0::unk00, Obj1247bf0::unk04, Obj1247bf0::unk08, Obj1247bf0::unk0C, Obj1247bf0::unk10, Obj1247bf0::unk14, Obj1247bf0::unk18, DataA1247bf0, DataA1247bf0::Vfunc00, DataA1247bf0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1247bf0;

struct DataA1247bf0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01

};

// A partial view of the class that owns the function.
class Obj1247bf0
{
public:
    void Function1247bf0(DataA1247bf0* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
};
