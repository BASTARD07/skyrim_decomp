// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121ffe0, Obj121ffe0::Function121ffe0, Member0_121ffe0, a_arg1, Obj121ffe0::unk00, Obj121ffe0::unk04, DataA121ffe0, DataA121ffe0::Vfunc00, DataA121ffe0::Vfunc01, DataA121ffe0::Vfunc02, DataA121ffe0::Vfunc03, DataA121ffe0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_121ffe0
{
};

struct DataA121ffe0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(void*);  // 04

};

// A partial view of the class that owns the function.
class Obj121ffe0
{
public:
    void Function121ffe0(DataA121ffe0* a_arg1);

    std::uint32_t unk00;  // 00
    Member0_121ffe0 unk04;  // 04
};
