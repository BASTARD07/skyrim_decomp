// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7f61c0, Obj7f61c0::Function7f61c0, Obj7f61c0::unk00, Obj7f61c0::unk01, Obj7f61c0::unk02, Obj7f61c0::unk03, Obj7f61c0::unk04, Obj7f61c0::unk08, Obj7f61c0::unk0C, Obj7f61c0::unk10, Obj7f61c0::unk18, Obj7f61c0::unk20, Obj7f61c0::unk28, PtrA7f61c0, PtrA7f61c0::unk00, PtrA7f61c0::unk08, PtrA7f61c0::unk10, PtrA7f61c0::unk18, PtrA7f61c0::unk20, PtrA7f61c0::unk28, PtrA7f61c0::unk30, PtrA7f61c0::unk38, PtrA7f61c0::unk40, PtrA7f61c0::unk48, PtrA7f61c0::unk50, PtrA7f61c0::unk58, PtrA7f61c0::unk60, PtrA7f61c0::unk68, PtrA7f61c0::unk70, PtrA7f61c0::unk78, PtrA7f61c0::unk80, PtrA7f61c0::unk88, PtrA7f61c0::unk90, PtrA7f61c0::unk98, PtrA7f61c0::unkA0, PtrA7f61c0::unkA8, PtrA7f61c0::unkB0, PtrA7f61c0::unkB8, PtrA7f61c0::unkC0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA7f61c0;

struct PtrA7f61c0
{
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
    std::uint32_t unkC0;  // C0
};

// A partial view of the class that owns the function.
class Obj7f61c0
{
public:
    float Function7f61c0();

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    float unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrA7f61c0* unk28;  // 28
};
