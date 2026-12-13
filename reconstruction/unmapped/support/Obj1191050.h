// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1191050, Obj1191050::Function1191050, Member0_1191050, Callee15a97f8, Obj1191050::unk00, Obj1191050::unk08, Member0_1191050::unk00, Member0_1191050::unk08, Member0_1191050::unk10, Member0_1191050::unk18, Member0_1191050::unk20, Member0_1191050::unk28, Member0_1191050::unk30, Member0_1191050::unk38, Member0_1191050::unk40, Member0_1191050::unk48, Member0_1191050::unk50, Member0_1191050::unk58, Member0_1191050::unk60, Member0_1191050::unk68, Member0_1191050::unk70, Member0_1191050::unk78, Member0_1191050::unk80, Member0_1191050::unk88, Member0_1191050::unk90, Member0_1191050::unk98, Member0_1191050::unkA0, Member0_1191050::unkA8, Member0_1191050::unkB0, Member0_1191050::unkB8, Member0_1191050::unkC0, Member0_1191050::unkC8, Member0_1191050::unkD0, Member0_1191050::unkD8, Member0_1191050::unkE0, Member0_1191050::unkE8, Member0_1191050::unkF0, Member0_1191050::unkF8, Member0_1191050::unk100, Member0_1191050::unk108, Member0_1191050::unk110, Member0_1191050::unk118, Member0_1191050::unk120, Member0_1191050::unk128, Member0_1191050::unk130, Member0_1191050::unk138, Member0_1191050::unk140, Member0_1191050::unk148, Member0_1191050::unk150, Member0_1191050::unk158, Member0_1191050::unk160, Member0_1191050::unk168, Member0_1191050::unk170, Member0_1191050::unk178, Member0_1191050::unk180, Member0_1191050::unk188, Member0_1191050::unk190, Member0_1191050::unk198, Member0_1191050::unk1A0, Member0_1191050::unk1A8, Member0_1191050::unk1B0, Member0_1191050::unk1B8, Member0_1191050::unk1C0, Member0_1191050::unk1C8, Member0_1191050::unk1D0, Member0_1191050::unk1D8, Member0_1191050::unk1E0, Member0_1191050::unk1E8, Member0_1191050::unk1F0, Member0_1191050::unk1F8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// The function clears 0x200 bytes from the start of Member0_1191050, so the type is sized to that range; the fields
// inside it are not identified.
struct Member0_1191050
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
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
};
static_assert(sizeof(Member0_1191050) == 0x200, "the range the function clears");

void Callee15a97f8(Member0_1191050*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
class Obj1191050
{
public:
    Obj1191050& Function1191050();

    std::uint64_t unk00;  // 00
    Member0_1191050 unk08;  // 08
};
