// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11076f0, Obj11076f0::Function11076f0, g_unk11076f0_0, Member0_11076f0, a_arg1, DataA11076f0, DataA11076f0::Vfunc00, DataA11076f0::Vfunc01, DataA11076f0::Vfunc02, DataA11076f0::Vfunc03, DataA11076f0::Vfunc04, DataA11076f0::Vfunc05, DataA11076f0::Vfunc06, DataA11076f0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11076f0
{
};

struct DataA11076f0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(Member0_11076f0*);  // 06
    virtual void Vfunc07();  // 07

};

extern Member0_11076f0 g_unk11076f0_0;

// A partial view of the class that owns the function.
class Obj11076f0
{
public:
    void Function11076f0(DataA11076f0* a_arg1);
};
