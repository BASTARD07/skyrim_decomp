// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc35040, Objc35040::Functionc35040, g_unkc35040_0, Member0_c35040, Calleec26220, a_arg1, a_arg2, a_arg3, DataCc35040, DataCc35040::Vfunc00, DataCc35040::Vfunc01, DataCc35040::Vfunc02, DataCc35040::Vfunc03, DataCc35040::Vfunc04, DataCc35040::Vfunc05, DataCc35040::Vfunc06, DataCc35040::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCc35040;

struct Member0_c35040
{
};

struct DataCc35040
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(Member0_c35040*);  // 06
    virtual void Vfunc07();  // 07

};

extern Member0_c35040 g_unkc35040_0;

void Calleec26220(std::uint64_t, std::uint64_t, DataCc35040*);  // callee at 0xc26220, declared only

// A partial view of the class that owns the function.
class Objc35040
{
public:
    void Functionc35040(std::uint64_t a_arg1, std::uint64_t a_arg2, DataCc35040* a_arg3);
};
