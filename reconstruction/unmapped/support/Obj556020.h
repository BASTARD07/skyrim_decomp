// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj556020, Obj556020::Function556020, a_arg1, Obj556020::unk00, Obj556020::unk08, PtrA556020, PtrA556020::Vfunc00, PtrA556020::Vfunc01, PtrA556020::Vfunc02, PtrA556020::Vfunc03, PtrA556020::Vfunc04, DataA556020, DataA556020::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA556020;
struct DataA556020;

struct PtrA556020
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(void*);  // 04

};

struct DataA556020
{
    PtrA556020* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj556020
{
public:
    std::uint32_t Function556020(DataA556020* a_arg1);

    void* unk00;  // 00
    std::uint8_t unk08;  // 08
};
