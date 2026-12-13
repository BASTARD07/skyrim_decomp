// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11eca60, Obj11eca60::Function11eca60, Member0_11eca60, Member1_11eca60, a_arg1, Obj11eca60::unk00, Obj11eca60::unk02, Obj11eca60::unk03, Obj11eca60::unk04, DataA11eca60, DataA11eca60::Vfunc00, DataA11eca60::Vfunc01, DataA11eca60::Vfunc02, DataA11eca60::Vfunc03, DataA11eca60::Vfunc04, DataA11eca60::Vfunc05, DataA11eca60::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11eca60
{
};

struct Member1_11eca60
{
};

struct DataA11eca60
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(void*);  // 06

};

// A partial view of the class that owns the function.
class Obj11eca60
{
public:
    void Function11eca60(DataA11eca60* a_arg1);

    std::uint16_t unk00;  // 00
    Member0_11eca60 unk02;  // 02
    std::uint8_t unk03;  // 03
    Member1_11eca60 unk04;  // 04
};
