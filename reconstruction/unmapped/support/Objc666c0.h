// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc666c0, Objc666c0::Functionc666c0, Calleec665c0, a_arg1, Objc666c0::unk00, Objc666c0::unk08, Objc666c0::unk0C, DataAc666c0, DataAc666c0::Vfunc00, DataAc666c0::Vfunc01, DataAc666c0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc666c0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::uint32_t);  // 02

};

void Calleec665c0();  // callee at 0xc665c0, declared only

// A partial view of the class that owns the function.
class Objc666c0
{
public:
    std::uint32_t Functionc666c0(DataAc666c0* a_arg1);

    void* unk00;  // 00
    std::int32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
