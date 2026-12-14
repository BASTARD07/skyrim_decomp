// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1010220, Obj1010220::Function1010220, a_arg1, PtrA1010220, PtrA1010220::Vfunc00, PtrA1010220::Vfunc01, PtrA1010220::Vfunc02, DataA1010220, DataA1010220::unk00, DataA1010220::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1010220;
struct DataA1010220;

struct PtrA1010220
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

struct DataA1010220
{
    std::uint64_t unk00;  // 00
    PtrA1010220* unk08;  // 08
};

// A partial view of the class that owns the function.
class Obj1010220
{
public:
    void Function1010220(DataA1010220* a_arg1);
};
