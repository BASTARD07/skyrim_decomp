// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1385d30, Obj1385d30::Function1385d30, Obj1385d30::unk00, PtrA1385d30, PtrA1385d30::Vfunc00, PtrA1385d30::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1385d30;

struct PtrA1385d30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01

};

// A partial view of the class that owns the function.
class Obj1385d30
{
public:
    std::uint32_t Function1385d30();

    PtrA1385d30* unk00;  // 00
};
