// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121ffa0, Obj121ffa0::Function121ffa0, a_arg1, Obj121ffa0::unk00, Obj121ffa0::unk04, DataA121ffa0, DataA121ffa0::Vfunc00, DataA121ffa0::Vfunc01, DataA121ffa0::Vfunc02, DataA121ffa0::Vfunc03, DataA121ffa0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA121ffa0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04

};

// A partial view of the class that owns the function.
class Obj121ffa0
{
public:
    void Function121ffa0(DataA121ffa0* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
