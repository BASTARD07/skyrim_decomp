// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj472be0, Obj472be0::Function472be0, a_arg1, Obj472be0::unk00, Obj472be0::unk08, Obj472be0::unk10, Obj472be0::unk14, Obj472be0::unk18, Obj472be0::unk1C, Obj472be0::unk20, DataA472be0, DataA472be0::Vfunc00, DataA472be0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA472be0;

struct DataA472be0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01

};

// A partial view of the class that owns the function.
class Obj472be0
{
public:
    void Function472be0(DataA472be0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
};
