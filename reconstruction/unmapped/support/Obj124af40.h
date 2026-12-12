// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj124af40, Obj124af40::Function124af40, a_arg1, Obj124af40::unk00, Obj124af40::unk04, Obj124af40::unk08, DataA124af40, DataA124af40::Vfunc00, DataA124af40::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA124af40;

struct DataA124af40
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01

};

// A partial view of the class that owns the function.
class Obj124af40
{
public:
    void Function124af40(DataA124af40* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
