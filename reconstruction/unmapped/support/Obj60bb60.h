// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60bb60, Obj60bb60::Function60bb60, Member0_60bb60, Callee60ca70, Obj60bb60::unk00, Obj60bb60::unk08, Obj60bb60::unk09, Obj60bb60::unk0A, Obj60bb60::unk0C, Obj60bb60::unk10, Obj60bb60::unk18, Obj60bb60::unk20, Obj60bb60::unk28, Obj60bb60::unk30, Obj60bb60::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_60bb60
{
};

void Callee60ca70(Member0_60bb60*);  // callee at 0x60ca70, declared only

// A partial view of the class that owns the function.
class Obj60bb60
{
public:
    void Function60bb60();

    std::uint64_t unk00;  // 00
    Member0_60bb60 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
