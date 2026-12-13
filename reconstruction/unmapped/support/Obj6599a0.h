// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6599a0, Obj6599a0::Function6599a0, g_unk6599a0_0, Callee311640, Callee2bf490, g_unk6599a0_1, Callee77abd0, Callee77b2a0, Callee77d7b0, Callee77df10, Callee77e050, g_unk6599a0_2, Obj6599a0::unk00, Obj6599a0::unk08, Obj6599a0::unk10, Obj6599a0::unk14, Obj6599a0::unk16, PtrA6599a0, PtrA6599a0::unk00, PtrA6599a0::unk08, PtrA6599a0::unk10, PtrA6599a0::unk18, PtrA6599a0::unk20, PtrA6599a0::unk28, PtrA6599a0::unk30, PtrA6599a0::unk38, PtrA6599a0::unk40, PtrA6599a0::unk48, PtrA6599a0::unk50, PtrA6599a0::unk58, PtrA6599a0::unk60, PtrA6599a0::unk68, PtrA6599a0::unk70, PtrA6599a0::unk78, PtrA6599a0::unk80, PtrA6599a0::unk88, PtrA6599a0::unk90, PtrA6599a0::unk98, PtrA6599a0::unkA0, PtrA6599a0::unkA8, PtrA6599a0::unkB0, PtrA6599a0::unkB8, PtrA6599a0::unkC0, PtrA6599a0::unkC8, PtrA6599a0::unkD0, PtrA6599a0::unkD8, PtrA6599a0::unkE0, PtrA6599a0::unkE8, PtrA6599a0::unkF0, PtrA6599a0::unkF8, PtrA6599a0::unk100, PtrA6599a0::unk108, PtrA6599a0::unk110, PtrA6599a0::unk118, PtrA6599a0::unk120, PtrA6599a0::unk128, PtrA6599a0::unk130, PtrA6599a0::unk138, PtrA6599a0::unk140, PtrA6599a0::unk148: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA6599a0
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
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    void* unk148;  // 148
};

extern std::uint8_t g_unk6599a0_2;
extern PtrA6599a0* g_unk6599a0_0;
extern std::uint64_t g_unk6599a0_1;

std::uint64_t Callee311640(void*);  // callee at 0x311640, declared only
void Callee2bf490(std::uint64_t);  // callee at 0x2bf490, declared only
void Callee77abd0(std::uint64_t);  // callee at 0x77abd0, declared only
void Callee77b2a0(std::uint64_t);  // callee at 0x77b2a0, declared only
void Callee77d7b0(std::uint64_t);  // callee at 0x77d7b0, declared only
void Callee77df10(std::uint64_t);  // callee at 0x77df10, declared only
void Callee77e050(std::uint64_t);  // callee at 0x77e050, declared only

// A partial view of the class that owns the function.
class Obj6599a0
{
public:
    void Function6599a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint16_t unk14;  // 14
    std::uint8_t unk16;  // 16
};
