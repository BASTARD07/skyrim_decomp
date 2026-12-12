// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc33830, Objc33830::Functionc33830, g_unkc33830_0, Member0_c33830, Calleec26220, a_arg1, a_arg2, a_arg3, DataCc33830, DataCc33830::Vfunc00, DataCc33830::Vfunc01, DataCc33830::Vfunc02, DataCc33830::Vfunc03, DataCc33830::Vfunc04, DataCc33830::Vfunc05, DataCc33830::Vfunc06, DataCc33830::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCc33830;

struct Member0_c33830
{
};

struct DataCc33830
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(Member0_c33830*);  // 06
    virtual void Vfunc07();  // 07

};

extern Member0_c33830 g_unkc33830_0;

void Calleec26220(std::uint64_t, std::uint64_t, DataCc33830*);  // callee at 0xc26220, declared only

// A partial view of the class that owns the function.
class Objc33830
{
public:
    void Functionc33830(std::uint64_t a_arg1, std::uint64_t a_arg2, DataCc33830* a_arg3);
};
