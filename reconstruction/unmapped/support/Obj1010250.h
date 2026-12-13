// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1010250, Obj1010250::Function1010250, Callee15a743c, a_arg1, DataA1010250, DataA1010250::unk00, DataA1010250::unk08, PtrA1010250, PtrA1010250::Vfunc00, PtrA1010250::Vfunc01, PtrA1010250::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1010250;
struct PtrA1010250;

struct DataA1010250
{
    std::uint64_t unk00;  // 00
    PtrA1010250* unk08;  // 08
};

struct PtrA1010250
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

void Callee15a743c(DataA1010250*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj1010250
{
public:
    void Function1010250(DataA1010250* a_arg1);
};
