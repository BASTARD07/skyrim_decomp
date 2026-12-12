// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1244820, Obj1244820::Function1244820, Callee11b8320, a_arg1, Obj1244820::unk00, Obj1244820::unk08, Obj1244820::unk10, Obj1244820::unk18, Obj1244820::unk20, Obj1244820::unk28, Obj1244820::unk30, DataA1244820, DataA1244820::Vfunc00, DataA1244820::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1244820;

struct DataA1244820
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01

};

void Callee11b8320();  // callee at 0x11b8320, declared only

// A partial view of the class that owns the function.
class Obj1244820
{
public:
    void Function1244820(DataA1244820* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    float unk30;  // 30
};
