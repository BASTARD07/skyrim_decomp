// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj140ba00, Obj140ba00::Function140ba00, Callee1409850, a_arg1, Obj140ba00::Vfunc00, Obj140ba00::Vfunc01, Obj140ba00::Vfunc02, Obj140ba00::Vfunc03, Obj140ba00::Vfunc04, Obj140ba00::Vfunc05, Obj140ba00::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1409850(std::uint64_t, std::uint64_t);  // callee at 0x1409850, declared only

// A partial view of the class that owns the function.
class Obj140ba00
{
public:
    std::uint64_t Function140ba00(std::uint64_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual std::uint64_t Vfunc06();  // 06

};
