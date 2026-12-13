// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbe3900, Objbe3900::Functionbe3900, Calleeade270, a_arg1, a_arg2, DataBbe3900, DataBbe3900::Vfunc00, DataBbe3900::Vfunc01, DataBbe3900::Vfunc02, DataBbe3900::Vfunc03, DataBbe3900::Vfunc04, DataBbe3900::Vfunc05, DataBbe3900::Vfunc06, DataBbe3900::Vfunc07, DataBbe3900::Vfunc08, DataBbe3900::Vfunc09, DataBbe3900::Vfunc0A, DataBbe3900::Vfunc0B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBbe3900
{
    virtual void Vfunc00();  // 00
    virtual std::uint64_t Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B(std::uint64_t);  // 0B

};

std::uint64_t Calleeade270();  // callee at 0xade270, declared only

// A partial view of the class that owns the function.
class Objbe3900
{
public:
    bool Functionbe3900(std::uint64_t a_arg1, DataBbe3900* a_arg2);
};
