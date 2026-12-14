// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6f4560, Obj6f4560::Function6f4560, Obj6f4560::unk00, Obj6f4560::unk08, Obj6f4560::unk10, PtrA6f4560, PtrA6f4560::unk00, PtrA6f4560::unk08, PtrA6f4560::unk10, PtrA6f4560::unk18, PtrA6f4560::unk20, PtrA6f4560::unk28, PtrA6f4560::unk30, PtrA6f4560::unk38, PtrA6f4560::unk40, PtrA6f4560::unk48, PtrA6f4560::unk50, PtrA6f4560::unk58, PtrA6f4560::unk60, PtrA6f4560::unk68, PtrA6f4560::unk70, PtrA6f4560::unk78, PtrA6f4560::unk80, PtrA6f4560::unk88, PtrA6f4560::unk90, PtrA6f4560::unk98, PtrA6f4560::unkA0, PtrA6f4560::unkA8, PtrA6f4560::unkB0, PtrA6f4560::unkB8, PtrA6f4560::unkC0, PtrA6f4560::unkC8, PtrA6f4560::unkD0, PtrA6f4560::unkD8, PtrA6f4560::unkDC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA6f4560;

struct PtrA6f4560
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
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint32_t unkD8;  // D8
    float unkDC;  // DC
};

// A partial view of the class that owns the function.
class Obj6f4560
{
public:
    float Function6f4560() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA6f4560* unk10;  // 10
};
