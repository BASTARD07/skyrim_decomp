// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15c5620, Obj15c5620::Function15c5620, Callee15c6540, Obj15c5620::unk00, Obj15c5620::unk08, Obj15c5620::unk10, Obj15c5620::unk18, Obj15c5620::unk20, Obj15c5620::unk28, Obj15c5620::unk30, Obj15c5620::unk38, Obj15c5620::unk40, Obj15c5620::unk48, Obj15c5620::unk50, Obj15c5620::unk58, Obj15c5620::unk60, Obj15c5620::unk68, Obj15c5620::unk70, Obj15c5620::unk78, Obj15c5620::unk80, Obj15c5620::unk88, Obj15c5620::unk90, Obj15c5620::unk92, Obj15c5620::unk93, Obj15c5620::unk94, Obj15c5620::unk98, Obj15c5620::unkA0, Obj15c5620::unkA8, Obj15c5620::unkB0, Obj15c5620::unkB8, Obj15c5620::unkC0, Obj15c5620::unkC8, Obj15c5620::unkD0, Obj15c5620::unkD8, Obj15c5620::unkE0, Obj15c5620::unkE8, Obj15c5620::unkF0, Obj15c5620::unkF8, Obj15c5620::unk100, Obj15c5620::unk108, Obj15c5620::unk110, Obj15c5620::unk118, Obj15c5620::unk120, Obj15c5620::unk128, Obj15c5620::unk130, Obj15c5620::unk138, Obj15c5620::unk140, Obj15c5620::unk148, Obj15c5620::unk150, Obj15c5620::unk158, Obj15c5620::unk160, Obj15c5620::unk168, Obj15c5620::unk170, Obj15c5620::unk178, Obj15c5620::unk180, Obj15c5620::unk188, Obj15c5620::unk190, Obj15c5620::unk198, Obj15c5620::unk1A0, Obj15c5620::unk1A8, Obj15c5620::unk1B0, Obj15c5620::unk1B8, Obj15c5620::unk1C0, Obj15c5620::unk1C8, Obj15c5620::unk1D0, Obj15c5620::unk1D8, Obj15c5620::unk1E0, Obj15c5620::unk1E8, Obj15c5620::unk1F0, Obj15c5620::unk1F8, Obj15c5620::unk200, Obj15c5620::unk208, Obj15c5620::unk20A, Obj15c5620::unk20B, PtrA15c5620, PtrA15c5620::unk00, PtrA15c5620::unk08, PtrA15c5620::unk10, PtrA15c5620::unk18, PtrA15c5620::unk20, PtrA15c5620::unk28, PtrA15c5620::unk30, PtrA15c5620::unk38, PtrA15c5620::unk40, PtrA15c5620::unk48, PtrA15c5620::unk50, PtrA15c5620::unk58, PtrA15c5620::unk60, PtrA15c5620::unk68, PtrA15c5620::unk70, PtrA15c5620::unk78, PtrA15c5620::unk80, PtrA15c5620::unk88, PtrA15c5620::unk90, PtrA15c5620::unk98, PtrA15c5620::unkA0, PtrA15c5620::unkA8, PtrA15c5620::unkB0, PtrA15c5620::unkB8, PtrA15c5620::unkC0, PtrA15c5620::unkC8, PtrA15c5620::unkD0, PtrA15c5620::unkD8, PtrA15c5620::unkDC, PtrA15c5620::unkDE, PtrA15c5620::unkDF: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15c5620;
struct PtrA15c5620;

struct PtrA15c5620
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
    std::uint32_t unkD8;  // D8
    std::uint16_t unkDC;  // DC
    std::uint8_t unkDE;  // DE
    std::uint8_t unkDF;  // DF
};

void Callee15c6540(Obj15c5620*);  // callee at 0x15c6540, declared only

// A partial view of the class that owns the function.
class Obj15c5620
{
public:
    void Function15c5620();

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
    PtrA15c5620* unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint16_t unk90;  // 90
    std::uint8_t unk92;  // 92
    std::uint8_t unk93;  // 93
    std::uint32_t unk94;  // 94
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
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint16_t unk208;  // 208
    std::uint8_t unk20A;  // 20A
    std::uint8_t unk20B;  // 20B
};
