// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2fe870, Obj2fe870::Function2fe870, Callee2fedf0, a_arg1, Obj2fe870::Vfunc00, Obj2fe870::Vfunc01, Obj2fe870::Vfunc02, Obj2fe870::Vfunc03, PtrA2fe870, PtrA2fe870::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA2fe870
{
    void* unk00;  // 00
};

std::uint32_t Callee2fedf0(std::uint64_t, void*, std::uint32_t);  // callee at 0x2fedf0, declared only

// A partial view of the class that owns the function.
class Obj2fe870
{
public:
    bool Function2fe870(std::uint64_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual PtrA2fe870* Vfunc03();  // 03

};
