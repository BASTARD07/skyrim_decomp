// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj494de0, Obj494de0::Function494de0, a_arg1, a_arg2, a_arg3, Obj494de0::unk00, Obj494de0::unk08, Obj494de0::unk10, Obj494de0::unk14, Obj494de0::unk18, Obj494de0::unk20, DataA494de0, DataA494de0::Vfunc00, DataA494de0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA494de0;

struct DataA494de0
{
    virtual void Vfunc00();  // 00
    virtual std::uint64_t Vfunc01();  // 01

};

// A partial view of the class that owns the function.
class Obj494de0
{
public:
    void Function494de0(DataA494de0* a_arg1, std::uint8_t a_arg2, float a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    float unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};
