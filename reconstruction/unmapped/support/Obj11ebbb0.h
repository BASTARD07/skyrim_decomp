// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11ebbb0, Obj11ebbb0::Function11ebbb0, Member0_11ebbb0, a_arg1, Obj11ebbb0::unk00, Obj11ebbb0::unk04, DataA11ebbb0, DataA11ebbb0::Vfunc00, DataA11ebbb0::Vfunc01, DataA11ebbb0::Vfunc02, DataA11ebbb0::Vfunc03, DataA11ebbb0::Vfunc04, DataA11ebbb0::Vfunc05, DataA11ebbb0::Vfunc06, DataA11ebbb0::Vfunc07, DataA11ebbb0::Vfunc08, DataA11ebbb0::Vfunc09, DataA11ebbb0::Vfunc0A, DataA11ebbb0::Vfunc0B, DataA11ebbb0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11ebbb0;

struct Member0_11ebbb0
{
};

struct DataA11ebbb0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(Member0_11ebbb0*);  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C(Obj11ebbb0*);  // 0C

};

// A partial view of the class that owns the function.
class Obj11ebbb0
{
public:
    void Function11ebbb0(DataA11ebbb0* a_arg1);

    std::uint32_t unk00;  // 00
    Member0_11ebbb0 unk04;  // 04
};
