// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1237a50, Obj1237a50::Function1237a50, Member0_1237a50, Member1_1237a50, a_arg1, Obj1237a50::unk00, Obj1237a50::unk04, Obj1237a50::unk05, Obj1237a50::unk06, Obj1237a50::unk08, DataA1237a50, DataA1237a50::Vfunc00, DataA1237a50::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1237a50
{
};

struct Member1_1237a50
{
};

struct DataA1237a50
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01

};

// A partial view of the class that owns the function.
class Obj1237a50
{
public:
    void Function1237a50(DataA1237a50* a_arg1);

    std::uint32_t unk00;  // 00
    Member0_1237a50 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member1_1237a50 unk08;  // 08
};
