// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc66620, Objc66620::Functionc66620, Calleec66560, a_arg1, Objc66620::unk00, Objc66620::unk08, Objc66620::unk0C, DataAc66620, DataAc66620::Vfunc00, DataAc66620::Vfunc01, DataAc66620::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc66620
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::uint32_t);  // 02

};

void Calleec66560();  // callee at 0xc66560, declared only

// A partial view of the class that owns the function.
class Objc66620
{
public:
    std::uint32_t Functionc66620(DataAc66620* a_arg1);

    void* unk00;  // 00
    std::int32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
