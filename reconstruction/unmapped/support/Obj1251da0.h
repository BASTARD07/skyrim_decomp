// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1251da0, Obj1251da0::Function1251da0, Callee11b81e0, Member0_1251da0, Member1_1251da0, Member2_1251da0, a_arg1, Obj1251da0::unk00, Obj1251da0::unk08, Obj1251da0::unk10, Obj1251da0::unk18, Obj1251da0::unk20, Obj1251da0::unk28, Obj1251da0::unk30, Obj1251da0::unk31, Obj1251da0::unk32, Obj1251da0::unk34, Obj1251da0::unk35, Obj1251da0::unk36, Obj1251da0::unk38, DataA1251da0, DataA1251da0::Vfunc00, DataA1251da0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1251da0;
struct DataA1251da0;

struct Member0_1251da0
{
};

struct Member1_1251da0
{
};

struct Member2_1251da0
{
};

struct DataA1251da0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01

};

void Callee11b81e0(Obj1251da0*, DataA1251da0*);  // callee at 0x11b81e0, declared only

// A partial view of the class that owns the function.
class Obj1251da0
{
public:
    void Function1251da0(DataA1251da0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_1251da0 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    Member1_1251da0 unk34;  // 34
    std::uint8_t unk35;  // 35
    std::uint16_t unk36;  // 36
    Member2_1251da0 unk38;  // 38
};
