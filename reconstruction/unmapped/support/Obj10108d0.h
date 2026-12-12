// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10108d0, Obj10108d0::Function10108d0, local, a_arg1, Local10108d0, Local10108d0::unk00, DataA10108d0, DataA10108d0::unk00, DataA10108d0::unk08, DataA10108d0::unk10, PtrB10108d0, PtrB10108d0::Vfunc00, PtrB10108d0::Vfunc01, PtrB10108d0::Vfunc02, PtrB10108d0::Vfunc03, PtrB10108d0::Vfunc04, PtrB10108d0::Vfunc05, PtrB10108d0::Vfunc06, PtrB10108d0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local10108d0;
struct DataA10108d0;
struct PtrB10108d0;

struct Local10108d0
{
    std::uint64_t unk00;  // 00
};

struct DataA10108d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB10108d0* unk10;  // 10
};

struct PtrB10108d0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07(Local10108d0*);  // 07

};

// A partial view of the class that owns the function.
class Obj10108d0
{
public:
    std::uint64_t Function10108d0(DataA10108d0* a_arg1);
};
