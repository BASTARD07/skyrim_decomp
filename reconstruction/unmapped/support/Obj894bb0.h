// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj894bb0, Obj894bb0::Function894bb0, Callee8d9df0, Member0_894bb0, Callee89e220, Member1_894bb0, Callee8dbfe0, Callee8d8fd0, a_arg1, Obj894bb0::unk00, Obj894bb0::unk08, Obj894bb0::unk10, Obj894bb0::unk14, Obj894bb0::unk18, Obj894bb0::unk20, Obj894bb0::unk28, Obj894bb0::unk30, Obj894bb0::unk38, Obj894bb0::unk39, Obj894bb0::unk3A, Obj894bb0::unk3C, Obj894bb0::unk40, Obj894bb0::unk48, Obj894bb0::unk50, Obj894bb0::unk58, Obj894bb0::unk60, Obj894bb0::unk68, Obj894bb0::unk70, Obj894bb0::unk78, Obj894bb0::unk80, Obj894bb0::unk88, Obj894bb0::unk90, Obj894bb0::unk98, Obj894bb0::unkA0, Obj894bb0::unkA8, Obj894bb0::unkB0, Obj894bb0::unkB8, Obj894bb0::unkC0, Obj894bb0::unkC8, Obj894bb0::unkD0, Obj894bb0::unkD8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj894bb0;

struct Member0_894bb0
{
};

struct Member1_894bb0
{
};

void Callee8d9df0(Obj894bb0*, std::uint64_t);  // callee at 0x8d9df0, declared only
void Callee89e220(Member0_894bb0*, std::uint64_t);  // callee at 0x89e220, declared only
void Callee8dbfe0(Member1_894bb0*, std::uint64_t);  // callee at 0x8dbfe0, declared only
void Callee8d8fd0(Obj894bb0*);  // callee at 0x8d8fd0, declared only

// A partial view of the class that owns the function.
class Obj894bb0
{
public:
    void Function894bb0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_894bb0 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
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
    Member1_894bb0 unkD8;  // D8
};
