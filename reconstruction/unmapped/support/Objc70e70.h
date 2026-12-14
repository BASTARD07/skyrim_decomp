// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc70e70, Objc70e70::Functionc70e70, Calleec70e40, a_arg1, Objc70e70::unk00, Objc70e70::unk08, Objc70e70::unk0C, DataAc70e70, DataAc70e70::Vfunc00, DataAc70e70::Vfunc01, DataAc70e70::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc70e70
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::uint32_t);  // 02

};

void Calleec70e40();  // callee at 0xc70e40, declared only

// A partial view of the class that owns the function.
class Objc70e70
{
public:
    std::uint32_t Functionc70e70(DataAc70e70* a_arg1);

    void* unk00;  // 00
    std::int32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
