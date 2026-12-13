// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1116650, Obj1116650::Obj1116650, a_arg1, Obj1116650::unk08, Obj1116650::unk0C, Obj1116650::unk10, Obj1116650::unk18, DataA1116650, DataA1116650::Vfunc00, DataA1116650::Vfunc01, Obj1116650::~Obj1116650: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1116650;

struct DataA1116650
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01

};

// A partial view of the class that owns the constructor.
class Obj1116650
{
public:
    Obj1116650(DataA1116650* a_arg1);
    virtual ~Obj1116650();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    DataA1116650* unk10;  // 10
    std::uint32_t unk18;  // 18
};
