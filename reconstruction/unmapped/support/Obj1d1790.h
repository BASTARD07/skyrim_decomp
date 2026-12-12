// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1d1790, Obj1d1790::Function1d1790, Callee1d1510, Calleefc98c0, a_arg1, a_arg2, DataA1d1790, DataA1d1790::Vfunc00, DataA1d1790::Vfunc01, DataA1d1790::Vfunc02, DataA1d1790::Vfunc03, DataA1d1790::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1d1790;
struct DataA1d1790;

struct DataA1d1790
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04();  // 04

};

void Callee1d1510(DataA1d1790*, Obj1d1790*);  // callee at 0x1d1510, declared only
void Calleefc98c0(Obj1d1790*, std::uint64_t, std::uint64_t);  // callee at 0xfc98c0, declared only

// A partial view of the class that owns the function.
class Obj1d1790
{
public:
    void Function1d1790(DataA1d1790* a_arg1, std::uint64_t a_arg2);
};
