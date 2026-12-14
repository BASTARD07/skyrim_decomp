// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1237a00, Obj1237a00::Function1237a00, a_arg1, Obj1237a00::unk00, Obj1237a00::unk04, Obj1237a00::unk08, DataA1237a00, DataA1237a00::Vfunc00, DataA1237a00::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1237a00;

struct DataA1237a00
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01

};

// A partial view of the class that owns the function.
class Obj1237a00
{
public:
    void Function1237a00(DataA1237a00* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
