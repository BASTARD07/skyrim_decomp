// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1244c40, Obj1244c40::Function1244c40, a_arg1, Obj1244c40::unk00, Obj1244c40::unk04, Obj1244c40::unk08, Obj1244c40::unk0A, DataA1244c40, DataA1244c40::Vfunc00, DataA1244c40::Vfunc01, DataA1244c40::Vfunc02, DataA1244c40::Vfunc03, DataA1244c40::Vfunc04, DataA1244c40::Vfunc05, DataA1244c40::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1244c40;

struct DataA1244c40
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(std::uint32_t);  // 06

};

// A partial view of the class that owns the function.
class Obj1244c40
{
public:
    void Function1244c40(DataA1244c40* a_arg1);

    float unk00;  // 00
    float unk04;  // 04
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
};
