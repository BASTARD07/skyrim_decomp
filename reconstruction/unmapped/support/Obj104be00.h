// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj104be00, Obj104be00::Function104be00, g_unk104be00_0, g_unk104be00_1, g_unk104be00_2, PtrA104be00, PtrA104be00::Vfunc00, PtrA104be00::Vfunc01, PtrA104be00::Vfunc02, PtrA104be00::Vfunc03, PtrA104be00::Vfunc04, PtrA104be00::Vfunc05, PtrA104be00::Vfunc06, PtrA104be00::Vfunc07, PtrA104be00::Vfunc08, PtrA104be00::Vfunc09, PtrA104be00::Vfunc0A, PtrA104be00::Vfunc0B, PtrA104be00::Vfunc0C, PtrA104be00::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA104be00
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
    virtual void Vfunc0D(std::uint64_t);  // 0D

};

extern PtrA104be00* g_unk104be00_2;
extern std::uint32_t g_unk104be00_0;

extern std::uint64_t (*g_unk104be00_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj104be00
{
public:
    void Function104be00();
};
