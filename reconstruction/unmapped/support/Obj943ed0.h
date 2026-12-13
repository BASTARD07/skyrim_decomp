// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj943ed0, Obj943ed0::Function943ed0, g_unk943ed0_0, Callee8f99e0, g_unk943ed0_1, g_unk943ed0_2, Member0_943ed0, Callee1b47f0, Obj943ed0::unk00, Obj943ed0::unk08, Obj943ed0::unk10, Obj943ed0::unk18, PtrA943ed0, PtrA943ed0::unk00, PtrA943ed0::unk08, PtrA943ed0::unk10, PtrA943ed0::unk18, PtrA943ed0::unk20, PtrA943ed0::unk28, PtrA943ed0::unk30, PtrA943ed0::unk38, PtrA943ed0::unk40, PtrA943ed0::unk48, PtrA943ed0::unk50, PtrA943ed0::unk58, PtrA943ed0::unk60, PtrA943ed0::unk68, PtrA943ed0::unk70, PtrA943ed0::unk78, PtrA943ed0::unk80, PtrA943ed0::unk88, PtrA943ed0::unk90, PtrA943ed0::unk98, PtrA943ed0::unkA0, PtrA943ed0::unkA8, PtrA943ed0::unkB0, PtrA943ed0::unkB8, PtrA943ed0::unkC0, PtrA943ed0::unkC8, PtrA943ed0::unkD0, PtrA943ed0::unkD8, PtrA943ed0::unkE0, PtrA943ed0::unkE8, PtrA943ed0::unkF0, PtrB943ed0, PtrB943ed0::unk00, PtrB943ed0::unk08, PtrB943ed0::unk10, PtrB943ed0::unk18, PtrB943ed0::unk20, PtrB943ed0::unk28, PtrB943ed0::unk30, PtrB943ed0::unk38, PtrB943ed0::unk40, PtrB943ed0::unk48, PtrB943ed0::unk50, PtrB943ed0::unk58, PtrB943ed0::unk60, PtrB943ed0::unk68, PtrB943ed0::unk70, PtrB943ed0::unk78, PtrB943ed0::unk80, PtrB943ed0::unk81: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA943ed0;
struct PtrB943ed0;

struct Member0_943ed0
{
};

struct PtrA943ed0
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
    Member0_943ed0 unkF0;  // F0
};

struct PtrB943ed0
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
    std::uint8_t unk80;  // 80
    std::uint8_t unk81;  // 81
};

extern std::uint64_t g_unk943ed0_0;
extern PtrA943ed0* g_unk943ed0_2;
extern std::uint64_t g_unk943ed0_1;

void Callee8f99e0(std::uint64_t);  // callee at 0x8f99e0, declared only
void Callee1b47f0(std::uint64_t, Member0_943ed0*, std::uint32_t, std::uint32_t);  // callee at 0x1b47f0, declared only

// A partial view of the class that owns the function.
class Obj943ed0
{
public:
    void Function943ed0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrB943ed0* unk18;  // 18
};
