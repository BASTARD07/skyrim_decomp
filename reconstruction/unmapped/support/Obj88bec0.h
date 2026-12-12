// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj88bec0, Obj88bec0::Function88bec0, Callee8e51e0, Member0_88bec0, Callee8ee740, Member1_88bec0, Callee8e45b0, a_arg1, Obj88bec0::unk00, Obj88bec0::unk08, Obj88bec0::unk10, Obj88bec0::unk18, Obj88bec0::unk20, Obj88bec0::unk28, Obj88bec0::unk30, Obj88bec0::unk38, Obj88bec0::unk40, Obj88bec0::unk48, Obj88bec0::unk50, Obj88bec0::unk58, Obj88bec0::unk60, Obj88bec0::unk68, Obj88bec0::unk70, Obj88bec0::unk78, Obj88bec0::unk80, Obj88bec0::unk88, Obj88bec0::unk90, Obj88bec0::unk98, Obj88bec0::unkA0, Obj88bec0::unkA8, Obj88bec0::unkB0, Obj88bec0::unkB8, Obj88bec0::unkC0, Obj88bec0::unkC8, Obj88bec0::unkD0, Obj88bec0::unkD8, Obj88bec0::unkE0, Obj88bec0::unkE8, Obj88bec0::unkF0, Obj88bec0::unkF8, Obj88bec0::unk100, Obj88bec0::unk108, Obj88bec0::unk110, Obj88bec0::unk118, Obj88bec0::unk119, Obj88bec0::unk11A, Obj88bec0::unk11C, Obj88bec0::unk120, Obj88bec0::unk128: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_88bec0
{
};

struct Member1_88bec0
{
};

void Callee8e51e0();  // callee at 0x8e51e0, declared only
void Callee8ee740(Member0_88bec0*, std::uint64_t);  // callee at 0x8ee740, declared only
void Callee8e45b0(Member1_88bec0*, std::uint64_t);  // callee at 0x8e45b0, declared only

// A partial view of the class that owns the function.
class Obj88bec0
{
public:
    void Function88bec0(std::uint64_t a_arg1);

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
    Member0_88bec0 unk118;  // 118
    std::uint8_t unk119;  // 119
    std::uint16_t unk11A;  // 11A
    std::uint32_t unk11C;  // 11C
    std::uint64_t unk120;  // 120
    Member1_88bec0 unk128;  // 128
};
