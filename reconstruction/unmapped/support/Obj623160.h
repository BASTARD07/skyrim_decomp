// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj623160, Obj623160::Function623160, g_unk623160_0, g_unk623160_1, Callee411ec0, Callee6227f0, g_unk623160_2, PtrA623160, PtrA623160::unk00, PtrA623160::unk08, PtrA623160::unk10, PtrA623160::unk18, PtrA623160::unk20, PtrA623160::unk28, PtrA623160::unk30, PtrA623160::unk38, PtrA623160::unk40, PtrA623160::unk48, PtrA623160::unk50, PtrA623160::unk58, PtrA623160::unk60, PtrA623160::unk68, PtrA623160::unk70, PtrA623160::unk78, PtrA623160::unk80, PtrA623160::unk88, PtrA623160::unk90, PtrA623160::unk98, PtrA623160::unkA0, PtrA623160::unkA8, PtrA623160::unkB0, PtrA623160::unkB8, PtrA623160::unkC0, PtrA623160::unkC8, PtrA623160::unkD0, PtrA623160::unkD8, PtrA623160::unkE0, PtrA623160::unkE8, PtrA623160::unkF0, PtrA623160::unkF8, PtrA623160::unk100, PtrA623160::unk108, PtrA623160::unk110, PtrA623160::unk118, PtrA623160::unk120, PtrA623160::unk128, PtrA623160::unk130, PtrA623160::unk138, PtrA623160::unk140, PtrA623160::unk148, PtrA623160::unk150, PtrA623160::unk158, PtrA623160::unk160, PtrA623160::unk168, PtrA623160::unk170, PtrA623160::unk178, PtrA623160::unk180, PtrA623160::unk188, PtrA623160::unk190, PtrA623160::unk198, PtrA623160::unk1A0, PtrA623160::unk1A8, PtrA623160::unk1B0, PtrA623160::unk1B8, PtrA623160::unk1C0, PtrA623160::unk1C8, PtrA623160::unk1D0, PtrA623160::unk1D8, PtrA623160::unk1DC, PtrB623160, PtrB623160::unk00, PtrB623160::unk08, PtrB623160::unk10, PtrB623160::unk18, PtrB623160::unk20, PtrB623160::unk28, PtrB623160::unk30, PtrB623160::unk38, PtrB623160::unk40, PtrB623160::unk48, PtrB623160::unk50, PtrB623160::unk58, PtrB623160::unk60, PtrB623160::unk68, PtrB623160::unk70, PtrB623160::unk78, PtrB623160::unk80, PtrB623160::unk88, PtrB623160::unk90, PtrB623160::unk98, PtrB623160::unkA0, PtrB623160::unkA8, PtrB623160::unkB0, PtrB623160::unkB8, PtrB623160::unkC0, PtrB623160::unkC8, PtrB623160::unkD0, PtrB623160::unkD8, PtrB623160::unkE0, PtrB623160::unkE8, PtrB623160::unkF0, PtrB623160::unkF8, PtrB623160::unk100: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj623160;
struct PtrA623160;
struct PtrB623160;

struct PtrA623160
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
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint32_t unk1D8;  // 1D8
    std::uint32_t unk1DC;  // 1DC
};

struct PtrB623160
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
    PtrA623160* unk100;  // 100
};

extern std::uint8_t g_unk623160_2;
extern PtrB623160* g_unk623160_0;
extern float g_unk623160_1;

void Callee411ec0(PtrA623160*, float);  // callee at 0x411ec0, declared only
void Callee6227f0(Obj623160*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x6227f0, declared only

// A partial view of the class that owns the function.
class Obj623160
{
public:
    void Function623160();
};
