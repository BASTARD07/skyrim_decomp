// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1189a50, Obj1189a50::Function1189a50, g_unk1189a50_0, Callee1186bd0, PtrA1189a50, PtrA1189a50::Vfunc00, PtrA1189a50::Vfunc01, PtrA1189a50::Vfunc02, PtrA1189a50::Vfunc03, PtrA1189a50::Vfunc04, PtrA1189a50::Vfunc05, PtrA1189a50::Vfunc06, PtrA1189a50::Vfunc07, PtrA1189a50::Vfunc08, PtrA1189a50::Vfunc09, PtrA1189a50::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1189a50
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
    virtual std::uint64_t Vfunc0A(std::uint32_t, std::uint32_t);  // 0A

};

extern PtrA1189a50* g_unk1189a50_0;

void Callee1186bd0(std::uint64_t);  // callee at 0x1186bd0, declared only

// A partial view of the class that owns the function.
class Obj1189a50
{
public:
    void Function1189a50();
};
