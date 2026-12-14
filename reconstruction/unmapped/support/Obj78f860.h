// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj78f860, Obj78f860::Function78f860, a_arg1, Obj78f860::unk00, Obj78f860::unk08, Obj78f860::unk10, Obj78f860::unk14, Obj78f860::unk18, Obj78f860::unk1C, Obj78f860::unk20, DataA78f860, DataA78f860::Vfunc00, DataA78f860::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA78f860;

struct DataA78f860
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01

};

// A partial view of the class that owns the function.
class Obj78f860
{
public:
    void Function78f860(DataA78f860* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
};
