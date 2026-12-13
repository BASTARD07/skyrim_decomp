// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj803080, Obj803080::Function803080, Member0_803080, Calleecc96a0, Calleecc9dd0, Obj803080::unk00, Obj803080::unk08, Obj803080::unk10, Obj803080::unk18, Obj803080::unk20, Obj803080::unk28, Obj803080::unk30, Obj803080::unk38, Obj803080::unk40, Obj803080::unk48, Obj803080::unk50, Obj803080::unk58, Obj803080::unk60, Obj803080::unk68, Obj803080::unk70, Obj803080::unk78, Obj803080::unk80, Obj803080::unk88, Obj803080::unk90, Obj803080::unk98, Obj803080::unkA0, Obj803080::unkA8, Obj803080::unkB0, Obj803080::unkB8, Obj803080::unkC0, Obj803080::unkC8, Obj803080::unkD0, Obj803080::unkD8, Obj803080::unkE0, Obj803080::unkE8, Obj803080::unkF0, Obj803080::unkF8, Obj803080::unk100, Obj803080::unk108, Obj803080::unk110, Obj803080::unk118, Obj803080::unk120, Obj803080::unk128, Obj803080::unk130: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_803080
{
};

void Calleecc96a0(Member0_803080*);  // callee at 0xcc96a0, declared only
void Calleecc9dd0(Member0_803080*);  // callee at 0xcc9dd0, declared only

// A partial view of the class that owns the function.
class Obj803080
{
public:
    void Function803080();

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
    Member0_803080 unk130;  // 130
};
