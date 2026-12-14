// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj556140, Obj556140::Function556140, a_arg1, Obj556140::unk00, PtrA556140, PtrA556140::Vfunc00, PtrA556140::Vfunc01, PtrA556140::Vfunc02, PtrA556140::Vfunc03, PtrA556140::Vfunc04, PtrA556140::Vfunc05, PtrA556140::Vfunc06, PtrA556140::Vfunc07, PtrA556140::Vfunc08, PtrA556140::Vfunc09, DataA556140, DataA556140::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA556140;
struct DataA556140;

struct PtrA556140
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09

};

struct DataA556140
{
    PtrA556140* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj556140
{
public:
    std::uint32_t Function556140(DataA556140* a_arg1);

    std::uint8_t unk00;  // 00
};
