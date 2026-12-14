// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj104be40, Obj104be40::Function104be40, g_unk104be40_0, g_unk104be40_1, g_unk104be40_2, PtrA104be40, PtrA104be40::Vfunc00, PtrA104be40::Vfunc01, PtrA104be40::Vfunc02, PtrA104be40::Vfunc03, PtrA104be40::Vfunc04, PtrA104be40::Vfunc05, PtrA104be40::Vfunc06, PtrA104be40::Vfunc07, PtrA104be40::Vfunc08, PtrA104be40::Vfunc09, PtrA104be40::Vfunc0A, PtrA104be40::Vfunc0B, PtrA104be40::Vfunc0C, PtrA104be40::Vfunc0D, PtrA104be40::Vfunc0E, PtrA104be40::Vfunc0F: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA104be40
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
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F

};

extern PtrA104be40* g_unk104be40_2;
extern std::uint32_t g_unk104be40_0;

extern std::uint64_t (*g_unk104be40_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj104be40
{
public:
    void Function104be40();
};
