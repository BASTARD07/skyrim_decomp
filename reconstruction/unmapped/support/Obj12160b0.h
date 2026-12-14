// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12160b0, Obj12160b0::Function12160b0, a_arg1, Obj12160b0::Vfunc00, Obj12160b0::Vfunc01, PtrA12160b0, PtrA12160b0::unk00, DataA12160b0, DataA12160b0::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA12160b0
{
    std::uint64_t unk00;  // 00
};

struct DataA12160b0
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj12160b0
{
public:
    static bool Function12160b0(Obj12160b0* a_arg0, DataA12160b0* a_arg1);

    virtual void Vfunc00();  // 00
    virtual PtrA12160b0* Vfunc01();  // 01

};
