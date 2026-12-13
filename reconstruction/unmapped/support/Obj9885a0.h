// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9885a0, Obj9885a0::Function9885a0, g_unk9885a0_0, Callee98caa0, g_unk9885a0_1, g_unk9885a0_2, Member0_9885a0, Callee1b47f0, g_unk9885a0_3, Callee8f9a00, Callee8fb210, PtrA9885a0, PtrA9885a0::unk00, PtrA9885a0::unk08, PtrA9885a0::unk10, PtrA9885a0::unk18, PtrA9885a0::unk20, PtrA9885a0::unk28, PtrA9885a0::unk30, PtrA9885a0::unk38, PtrA9885a0::unk40, PtrA9885a0::unk48, PtrA9885a0::unk50, PtrA9885a0::unk58, PtrA9885a0::unk60, PtrA9885a0::unk68, PtrA9885a0::unk70, PtrA9885a0::unk78, PtrA9885a0::unk80, PtrA9885a0::unk88, PtrA9885a0::unk90, PtrA9885a0::unk98, PtrA9885a0::unkA0, PtrA9885a0::unkA8, PtrA9885a0::unkB0, PtrA9885a0::unkB8, PtrA9885a0::unkC0, PtrA9885a0::unkC8, PtrA9885a0::unkD0, PtrA9885a0::unkD8, PtrA9885a0::unkE0, PtrA9885a0::unkE8, PtrA9885a0::unkF0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9885a0
{
};

struct PtrA9885a0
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
    Member0_9885a0 unkF0;  // F0
};

extern std::uint64_t g_unk9885a0_0;
extern PtrA9885a0* g_unk9885a0_2;
extern std::uint64_t g_unk9885a0_1;
extern std::uint64_t g_unk9885a0_3;

void Callee98caa0(std::uint64_t);  // callee at 0x98caa0, declared only
void Callee1b47f0(std::uint64_t, Member0_9885a0*, std::uint32_t, std::uint32_t);  // callee at 0x1b47f0, declared only
void Callee8f9a00(std::uint64_t);  // callee at 0x8f9a00, declared only
void Callee8fb210(std::uint64_t);  // callee at 0x8fb210, declared only

// A partial view of the class that owns the function.
class Obj9885a0
{
public:
    void Function9885a0();
};
