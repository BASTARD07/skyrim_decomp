// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12441c0, Obj12441c0::Function12441c0, a_arg1, Obj12441c0::unk00, Obj12441c0::unk04, Obj12441c0::unk08, Obj12441c0::unk0C, Obj12441c0::unk10, Obj12441c0::unk14, DataA12441c0, DataA12441c0::Vfunc00, DataA12441c0::Vfunc01, DataA12441c0::Vfunc02, DataA12441c0::Vfunc03, DataA12441c0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA12441c0;

struct DataA12441c0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04

};

// A partial view of the class that owns the function.
class Obj12441c0
{
public:
    void Function12441c0(DataA12441c0* a_arg1);

    std::uint32_t unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
};
