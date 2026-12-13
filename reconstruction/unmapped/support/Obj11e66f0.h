// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11e66f0, Obj11e66f0::Function11e66f0, i, Obj11e66f0::unk00, Obj11e66f0::unk08, Obj11e66f0::unk10, Obj11e66f0::unk18, Obj11e66f0::unk20, Obj11e66f0::unk28, Obj11e66f0::unk30, Obj11e66f0::unk38, Obj11e66f0::unk40, Obj11e66f0::unk48, Obj11e66f0::unk50, Obj11e66f0::unk58, Obj11e66f0::unk60, Obj11e66f0::unk68, Obj11e66f0::unk70, Obj11e66f0::unk78, Obj11e66f0::unk80, Obj11e66f0::unk88, Obj11e66f0::unk90, Obj11e66f0::unk98, Obj11e66f0::unkA0, Obj11e66f0::unkA8, Obj11e66f0::unkB0, Obj11e66f0::unkB8, Obj11e66f0::unkC0, Obj11e66f0::unkC8, Obj11e66f0::unkD0, Obj11e66f0::unkD8, Obj11e66f0::unkE0, DataA11e66f0, DataA11e66f0::unk00, PtrA11e66f0, PtrA11e66f0::unk00, PtrA11e66f0::unk08, PtrA11e66f0::unk10, PtrA11e66f0::unk18, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11e66f0;
struct PtrA11e66f0;

struct DataA11e66f0
{
    std::uint64_t unk00;  // 00
};

struct PtrA11e66f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Obj11e66f0
{
public:
    std::uint32_t Function11e66f0(DataA11e66f0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    PtrA11e66f0** unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint32_t unkE0;  // E0
};
