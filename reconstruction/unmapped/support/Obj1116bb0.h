// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1116bb0, Obj1116bb0::Obj1116bb0, a_arg1, Obj1116bb0::unk08, Obj1116bb0::unk0C, Obj1116bb0::unk10, Obj1116bb0::unk18, Obj1116bb0::unk1C, Obj1116bb0::unk20, Obj1116bb0::unk28, DataA1116bb0, DataA1116bb0::Vfunc00, DataA1116bb0::Vfunc01, Obj1116bb0::~Obj1116bb0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1116bb0;

struct DataA1116bb0
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01

};

// A partial view of the class that owns the constructor.
class Obj1116bb0
{
public:
    Obj1116bb0(DataA1116bb0* a_arg1);
    virtual ~Obj1116bb0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    DataA1116bb0* unk20;  // 20
    std::uint32_t unk28;  // 28
};
