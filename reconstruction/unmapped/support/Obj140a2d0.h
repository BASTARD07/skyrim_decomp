// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj140a2d0, Obj140a2d0::Function140a2d0, Callee1409a10, a_arg1, Obj140a2d0::Vfunc00, Obj140a2d0::Vfunc01, Obj140a2d0::Vfunc02, Obj140a2d0::Vfunc03, Obj140a2d0::Vfunc04, Obj140a2d0::Vfunc05: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj140a2d0;

void Callee1409a10(std::uint64_t, Obj140a2d0*);  // callee at 0x1409a10, declared only

// A partial view of the class that owns the function.
class Obj140a2d0
{
public:
    void Function140a2d0(std::uint64_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05

};
