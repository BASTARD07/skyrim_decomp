// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc6baa0, Objc6baa0::Functionc6baa0, Calleec6ba70, a_arg1, Objc6baa0::unk00, Objc6baa0::unk08, Objc6baa0::unk0C, DataAc6baa0, DataAc6baa0::Vfunc00, DataAc6baa0::Vfunc01, DataAc6baa0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc6baa0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::uint32_t);  // 02

};

void Calleec6ba70();  // callee at 0xc6ba70, declared only

// A partial view of the class that owns the function.
class Objc6baa0
{
public:
    std::uint32_t Functionc6baa0(DataAc6baa0* a_arg1);

    void* unk00;  // 00
    std::int32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
