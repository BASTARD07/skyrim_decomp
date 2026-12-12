// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f1f20, Obj15f1f20::Function15f1f20, Member0_15f1f20, Callee131400, Obj15f1f20::unk00, Obj15f1f20::unk08, Obj15f1f20::unk09, Obj15f1f20::unk0A, Obj15f1f20::unk0C, Obj15f1f20::unk10, Obj15f1f20::unk18, Obj15f1f20::unk20, Obj15f1f20::unk28, Obj15f1f20::unk30, Obj15f1f20::unk38, Obj15f1f20::unk40, Obj15f1f20::unk48, Obj15f1f20::unk50, Obj15f1f20::unk58, Obj15f1f20::unk60, Obj15f1f20::unk68, Obj15f1f20::unk70, Obj15f1f20::unk78: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_15f1f20
{
};

void Callee131400(Member0_15f1f20*);  // callee at 0x131400, declared only

// A partial view of the class that owns the function.
class Obj15f1f20
{
public:
    void Function15f1f20();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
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
    Member0_15f1f20 unk78;  // 78
};
