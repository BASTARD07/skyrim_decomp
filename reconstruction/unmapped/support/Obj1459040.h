// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1459040, Obj1459040::Function1459040, Callee14585a0, a_arg1, Obj1459040::Vfunc00, Obj1459040::Vfunc01, Obj1459040::Vfunc02, Obj1459040::Vfunc03, Obj1459040::Vfunc04, Obj1459040::Vfunc05: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1459040;

void Callee14585a0(std::uint64_t, Obj1459040*);  // callee at 0x14585a0, declared only

// A partial view of the class that owns the function.
class Obj1459040
{
public:
    void Function1459040(std::uint64_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05

};
