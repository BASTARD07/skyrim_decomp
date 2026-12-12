// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje50030, Obje50030::Functione50030, Calleee45f60, Obje50030::Vfunc00, Obje50030::Vfunc01, Obje50030::unk08, Obje50030::unk10, Obje50030::unk18, Obje50030::unk20, Obje50030::unk28, Obje50030::unk30, Obje50030::unk38, Obje50030::unk40, Obje50030::unk48, Obje50030::unk50, Obje50030::unk58, Obje50030::unk60, Obje50030::unk68, Obje50030::unk70, Obje50030::unk78, Obje50030::unk80, Obje50030::unk88, Obje50030::unk90, Obje50030::unk98, Obje50030::unkA0, Obje50030::unkA8, Obje50030::unkB0, Obje50030::unkB8, Obje50030::unkC0, Obje50030::unkC8, Obje50030::unkD0, Obje50030::unkD8, Obje50030::unkE0, Obje50030::unkE8, Obje50030::unkF0, Obje50030::unkF8, Obje50030::unk100, Obje50030::unk108, Obje50030::unk110, Obje50030::unk118, Obje50030::unk120, Obje50030::unk128, Obje50030::unk130, Obje50030::unk138, Obje50030::unk140, Obje50030::unk148, Obje50030::unk150, Obje50030::unk158, Obje50030::unk160, Obje50030::unk168, Obje50030::unk170, Obje50030::unk178, Obje50030::unk180, Obje50030::unk188, Obje50030::unk190, Obje50030::unk198, Obje50030::unk1A0, Obje50030::unk1A8, Obje50030::unk1B0, Obje50030::unk1B8, Obje50030::unk1C0, Obje50030::unk1C8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee45f60(void*);  // callee at 0xe45f60, declared only

// A partial view of the class that owns the function.
class Obje50030
{
public:
    void Functione50030();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01(std::uint32_t);  // 01

    std::uint64_t unk08;  // 08
    void* unk10;  // 10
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
    std::uint8_t unk1C8;  // 1C8
};
