// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj556080, Obj556080::Function556080, a_arg1, Obj556080::unk00, PtrA556080, PtrA556080::Vfunc00, PtrA556080::Vfunc01, PtrA556080::Vfunc02, PtrA556080::Vfunc03, PtrA556080::Vfunc04, PtrA556080::Vfunc05, PtrA556080::Vfunc06, DataA556080, DataA556080::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA556080;
struct DataA556080;

struct PtrA556080
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06

};

struct DataA556080
{
    PtrA556080* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj556080
{
public:
    std::uint32_t Function556080(DataA556080* a_arg1);

    std::uint8_t unk00;  // 00
};
