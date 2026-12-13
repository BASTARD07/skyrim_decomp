// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15bb830, Obj15bb830::Function15bb830, g_unk15bb830_0, g_unk15bb830_1, g_unk15bb830_2, g_unk15bb830_3, g_unk15bb830_4, g_unk15bb830_5, g_unk15bb830_6, g_unk15bb830_7, g_unk15bb830_8, g_unk15bb830_9, g_unk15bb830_10, g_unk15bb830_11, g_unk15bb830_12, g_unk15bb830_13, Callee15e0c60, Callee15ea1c0, Obj15bb830::unk00, Obj15bb830::unk04, Obj15bb830::unk08, Obj15bb830::unk0C, Obj15bb830::unk10, Obj15bb830::unk14, Obj15bb830::unk18, Obj15bb830::unk1C, Obj15bb830::unk20, Obj15bb830::unk24, Obj15bb830::unk28, Obj15bb830::unk2C, Obj15bb830::unk30, PtrA15bb830, PtrA15bb830::unk00, PtrA15bb830::unk08, PtrA15bb830::unk10, PtrA15bb830::unk18, PtrA15bb830::unk20, PtrA15bb830::unk28, PtrA15bb830::unk30, PtrA15bb830::unk38, PtrA15bb830::unk40, PtrA15bb830::unk48, PtrB15bb830, PtrB15bb830::unk00, PtrB15bb830::unk08, PtrB15bb830::unk10, PtrB15bb830::unk18, PtrB15bb830::unk20, PtrB15bb830::unk28, PtrB15bb830::unk30, PtrB15bb830::unk38, PtrB15bb830::unk40, PtrB15bb830::unk48, PtrB15bb830::unk50, PtrB15bb830::unk58, PtrB15bb830::unk60, PtrB15bb830::unk68, PtrB15bb830::unk70, PtrB15bb830::unk78, PtrB15bb830::unk80, PtrB15bb830::unk88, PtrB15bb830::unk90, PtrB15bb830::unk98, PtrB15bb830::unkA0, PtrB15bb830::unkA8, PtrB15bb830::unkB0, PtrB15bb830::unkB8, PtrB15bb830::unkC0, PtrB15bb830::unkC8, PtrB15bb830::unkD0, PtrB15bb830::unkD8, PtrB15bb830::unkE0, PtrB15bb830::unkE8, PtrB15bb830::unkF0, PtrB15bb830::unkF8, PtrB15bb830::unk100: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15bb830;
struct PtrB15bb830;

struct PtrA15bb830
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrB15bb830* unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    void* unk48;  // 48
};

struct PtrB15bb830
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
    void* unk100;  // 100
};

extern PtrA15bb830* g_unk15bb830_13;
extern std::uint32_t g_unk15bb830_0;
extern std::uint32_t g_unk15bb830_1;
extern std::uint32_t g_unk15bb830_2;
extern std::uint32_t g_unk15bb830_3;
extern std::uint32_t g_unk15bb830_4;
extern std::uint32_t g_unk15bb830_5;
extern std::uint32_t g_unk15bb830_6;
extern std::uint32_t g_unk15bb830_7;
extern std::uint32_t g_unk15bb830_8;
extern std::uint32_t g_unk15bb830_9;
extern std::uint32_t g_unk15bb830_10;
extern float g_unk15bb830_11;
extern float g_unk15bb830_12;

void Callee15e0c60(void*);  // callee at 0x15e0c60, declared only
void Callee15ea1c0(void*);  // callee at 0x15ea1c0, declared only

// A partial view of the class that owns the function.
class Obj15bb830
{
public:
    void Function15bb830();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
