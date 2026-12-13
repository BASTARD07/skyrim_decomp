// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc311a0, Objc311a0::Functionc311a0, g_unkc311a0_0, Member0_c311a0, Calleec26220, a_arg1, a_arg2, a_arg3, DataCc311a0, DataCc311a0::Vfunc00, DataCc311a0::Vfunc01, DataCc311a0::Vfunc02, DataCc311a0::Vfunc03, DataCc311a0::Vfunc04, DataCc311a0::Vfunc05, DataCc311a0::Vfunc06, DataCc311a0::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCc311a0;

struct Member0_c311a0
{
};

struct DataCc311a0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(Member0_c311a0*);  // 06
    virtual void Vfunc07();  // 07

};

extern Member0_c311a0 g_unkc311a0_0;

void Calleec26220(std::uint64_t, std::uint64_t, DataCc311a0*);  // callee at 0xc26220, declared only

// A partial view of the class that owns the function.
class Objc311a0
{
public:
    void Functionc311a0(std::uint64_t a_arg1, std::uint64_t a_arg2, DataCc311a0* a_arg3);
};
