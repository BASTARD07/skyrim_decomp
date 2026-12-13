// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1244ca0, Obj1244ca0::Function1244ca0, Member0_1244ca0, Member1_1244ca0, Member2_1244ca0, a_arg1, Obj1244ca0::unk00, Obj1244ca0::unk04, Obj1244ca0::unk05, Obj1244ca0::unk06, Obj1244ca0::unk08, Obj1244ca0::unk09, Obj1244ca0::unk0A, DataA1244ca0, DataA1244ca0::Vfunc00, DataA1244ca0::Vfunc01, DataA1244ca0::Vfunc02, DataA1244ca0::Vfunc03, DataA1244ca0::Vfunc04, DataA1244ca0::Vfunc05, DataA1244ca0::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1244ca0
{
};

struct Member1_1244ca0
{
};

struct Member2_1244ca0
{
};

struct DataA1244ca0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06(void*);  // 06

};

// A partial view of the class that owns the function.
class Obj1244ca0
{
public:
    void Function1244ca0(DataA1244ca0* a_arg1);

    std::uint32_t unk00;  // 00
    Member0_1244ca0 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member1_1244ca0 unk08;  // 08
    std::uint8_t unk09;  // 09
    Member2_1244ca0 unk0A;  // 0A
};
