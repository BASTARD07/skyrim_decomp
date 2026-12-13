// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6c9110, Obj6c9110::Function6c9110, Obj6c9110::unk00, Obj6c9110::unk08, Obj6c9110::unk10, Obj6c9110::unk18, Obj6c9110::unk20, Obj6c9110::unk28, Obj6c9110::unk30, Obj6c9110::unk38, Obj6c9110::unk40, Obj6c9110::unk48, Obj6c9110::unk50, Obj6c9110::unk58, Obj6c9110::unk60, Obj6c9110::unk68, Obj6c9110::unk70, Obj6c9110::unk78, Obj6c9110::unk80, Obj6c9110::unk88, Obj6c9110::unk90, Obj6c9110::unk98, Obj6c9110::unkA0, Obj6c9110::unkA8, Obj6c9110::unkB0, Obj6c9110::unkB8, Obj6c9110::unkC0, Obj6c9110::unkC8, Obj6c9110::unkD0, Obj6c9110::unkD8, Obj6c9110::unkE0, Obj6c9110::unkE8, Obj6c9110::unkF0, Obj6c9110::unkF8, PtrA6c9110, PtrA6c9110::unk00, PtrA6c9110::unk08, PtrA6c9110::unk10, PtrA6c9110::unk18, PtrA6c9110::unk20, PtrA6c9110::unk28, PtrA6c9110::unk2C, PtrB6c9110, PtrB6c9110::unk00, PtrB6c9110::unk08, PtrB6c9110::unk10, PtrB6c9110::unk18, PtrB6c9110::unk20, PtrB6c9110::unk28, PtrB6c9110::unk30, PtrB6c9110::unk38, PtrB6c9110::unk40, PtrB6c9110::unk48, PtrB6c9110::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA6c9110;
struct PtrB6c9110;

struct PtrA6c9110
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};

struct PtrB6c9110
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
    PtrA6c9110* unk50;  // 50
};

// A partial view of the class that owns the function.
class Obj6c9110
{
public:
    void Function6c9110() const;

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
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    PtrB6c9110* unkF8;  // F8
};
