// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5d9ab0, Obj5d9ab0::Function5d9ab0, Callee2e3a80, Obj5d9ab0::unk00, PtrA5d9ab0, PtrA5d9ab0::Vfunc00, PtrA5d9ab0::Vfunc01, PtrA5d9ab0::Vfunc02, PtrA5d9ab0::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA5d9ab0;

struct PtrA5d9ab0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual std::uint64_t Vfunc02();  // 02
    virtual std::uint8_t Vfunc03();  // 03

};

std::uint8_t Callee2e3a80(std::uint32_t);  // callee at 0x2e3a80, declared only

// A partial view of the class that owns the function.
class Obj5d9ab0
{
public:
    bool Function5d9ab0();

    PtrA5d9ab0* unk00;  // 00
};
