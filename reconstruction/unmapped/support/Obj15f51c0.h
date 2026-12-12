// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f51c0, Obj15f51c0::Function15f51c0, local, a_arg1, Obj15f51c0::Vfunc00, Obj15f51c0::Vfunc01, Obj15f51c0::Vfunc02, Obj15f51c0::Vfunc03, Obj15f51c0::Vfunc04, Obj15f51c0::Vfunc05, Obj15f51c0::Vfunc06, Obj15f51c0::Vfunc07, Obj15f51c0::Vfunc08, Local15f51c0, Value16_15f51c0, Local15f51c0::unk00, DataA15f51c0, DataA15f51c0::unk00, Value16_15f51c0::unk00, Value16_15f51c0::unk04, Value16_15f51c0::unk08, Value16_15f51c0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local15f51c0;
struct DataA15f51c0;

struct Value16_15f51c0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Local15f51c0
{
    Value16_15f51c0 unk00;  // 00
};

struct DataA15f51c0
{
    Value16_15f51c0 unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj15f51c0
{
public:
    void Function15f51c0(DataA15f51c0* a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08(Local15f51c0*);  // 08

};
