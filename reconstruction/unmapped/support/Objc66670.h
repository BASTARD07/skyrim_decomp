// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc66670, Objc66670::Functionc66670, Calleec66590, a_arg1, Objc66670::unk00, Objc66670::unk08, Objc66670::unk0C, DataAc66670, DataAc66670::Vfunc00, DataAc66670::Vfunc01, DataAc66670::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc66670
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::uint32_t);  // 02

};

void Calleec66590();  // callee at 0xc66590, declared only

// A partial view of the class that owns the function.
class Objc66670
{
public:
    std::uint32_t Functionc66670(DataAc66670* a_arg1);

    void* unk00;  // 00
    std::int32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
