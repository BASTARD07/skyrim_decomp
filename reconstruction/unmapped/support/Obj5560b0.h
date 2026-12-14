// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5560b0, Obj5560b0::Function5560b0, a_arg1, Obj5560b0::unk00, PtrA5560b0, PtrA5560b0::Vfunc00, PtrA5560b0::Vfunc01, PtrA5560b0::Vfunc02, PtrA5560b0::Vfunc03, PtrA5560b0::Vfunc04, PtrA5560b0::Vfunc05, PtrA5560b0::Vfunc06, PtrA5560b0::Vfunc07, DataA5560b0, DataA5560b0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA5560b0;
struct DataA5560b0;

struct PtrA5560b0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07

};

struct DataA5560b0
{
    PtrA5560b0* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj5560b0
{
public:
    std::uint32_t Function5560b0(DataA5560b0* a_arg1);

    std::uint8_t unk00;  // 00
};
