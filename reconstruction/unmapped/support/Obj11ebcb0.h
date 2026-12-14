// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11ebcb0, Obj11ebcb0::Function11ebcb0, Member0_11ebcb0, Callee11eb040, a_arg1, Obj11ebcb0::unk00, Obj11ebcb0::unk08, DataA11ebcb0, DataA11ebcb0::Vfunc00, DataA11ebcb0::Vfunc01, DataA11ebcb0::Vfunc02, DataA11ebcb0::Vfunc03, DataA11ebcb0::Vfunc04, DataA11ebcb0::Vfunc05, DataA11ebcb0::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11ebcb0;
struct DataA11ebcb0;

struct Member0_11ebcb0
{
};

struct DataA11ebcb0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(Member0_11ebcb0*);  // 06

};

void Callee11eb040(DataA11ebcb0*, Obj11ebcb0*);  // callee at 0x11eb040, declared only

// A partial view of the class that owns the function.
class Obj11ebcb0
{
public:
    void Function11ebcb0(DataA11ebcb0* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_11ebcb0 unk08;  // 08
};
