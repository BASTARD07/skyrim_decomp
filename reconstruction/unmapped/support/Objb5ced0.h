// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5ced0, Objb5ced0::Functionb5ced0, g_unkb5ced0_0, Member0_b5ced0, a_arg1, DataAb5ced0, DataAb5ced0::Vfunc00, DataAb5ced0::Vfunc01, DataAb5ced0::Vfunc02, DataAb5ced0::Vfunc03, DataAb5ced0::Vfunc04, DataAb5ced0::Vfunc05, DataAb5ced0::Vfunc06, DataAb5ced0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b5ced0
{
};

struct DataAb5ced0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(Member0_b5ced0*);  // 06
    virtual void Vfunc07();  // 07

};

extern Member0_b5ced0 g_unkb5ced0_0;

// A partial view of the class that owns the function.
class Objb5ced0
{
public:
    void Functionb5ced0(DataAb5ced0* a_arg1);
};
