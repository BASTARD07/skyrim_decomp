// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1565f60, Obj1565f60::Function1565f60, g_unk1565f60_0, g_unk1565f60_1, PtrA1565f60, PtrA1565f60::unk00, PtrA1565f60::unk08, PtrA1565f60::unk10, PtrA1565f60::unk18, PtrA1565f60::unk20, PtrA1565f60::unk28, PtrA1565f60::unk30, PtrA1565f60::unk38, PtrA1565f60::unk40, PtrA1565f60::unk48, PtrA1565f60::unk50, PtrA1565f60::unk58, PtrA1565f60::unk60, PtrA1565f60::unk68, PtrA1565f60::unk70, PtrA1565f60::unk78, PtrA1565f60::unk80, PtrA1565f60::unk88, PtrA1565f60::unk90, PtrA1565f60::unk98, PtrA1565f60::unkA0, PtrA1565f60::unkA8, PtrA1565f60::unkB0, PtrA1565f60::unkB8, PtrA1565f60::unkC0, PtrA1565f60::unkC8, PtrA1565f60::unkD0, PtrA1565f60::unkD8, PtrA1565f60::unkE0, PtrA1565f60::unkE8, PtrA1565f60::unkF0, PtrA1565f60::unkF8, PtrA1565f60::unk100, PtrA1565f60::unk108, PtrA1565f60::unk110, PtrA1565f60::unk118, PtrA1565f60::unk120, PtrA1565f60::unk128, PtrA1565f60::unk130: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1565f60;

struct PtrA1565f60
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
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    float unk130;  // 130
};

extern PtrA1565f60* g_unk1565f60_0;
extern std::uint8_t g_unk1565f60_1;

// A partial view of the class that owns the function.
class Obj1565f60
{
public:
    bool Function1565f60() const;
};
