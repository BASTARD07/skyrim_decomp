// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj556050, Obj556050::Function556050, a_arg1, Obj556050::unk00, PtrA556050, PtrA556050::Vfunc00, PtrA556050::Vfunc01, PtrA556050::Vfunc02, PtrA556050::Vfunc03, PtrA556050::Vfunc04, PtrA556050::Vfunc05, DataA556050, DataA556050::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA556050;
struct DataA556050;

struct PtrA556050
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05

};

struct DataA556050
{
    PtrA556050* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj556050
{
public:
    std::uint32_t Function556050(DataA556050* a_arg1);

    std::uint8_t unk00;  // 00
};
