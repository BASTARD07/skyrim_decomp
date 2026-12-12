// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja65190, Obja65190::Functiona65190, Callee1c7d00, PtrAa65190, PtrAa65190::unk00, PtrAa65190::unk08, PtrAa65190::unk10, PtrAa65190::unk18, PtrAa65190::unk20, PtrAa65190::unk28, PtrAa65190::unk30, PtrAa65190::unk38, PtrAa65190::unk40, PtrAa65190::unk48, PtrAa65190::unk50, PtrAa65190::unk58, PtrAa65190::unk60, PtrAa65190::unk68, PtrAa65190::unk70, PtrAa65190::unk78, PtrAa65190::unk80, PtrAa65190::unk88, PtrAa65190::unk90, PtrAa65190::unk98, PtrAa65190::unkA0, PtrAa65190::unkA8, PtrAa65190::unkB0, PtrAa65190::unkB8, PtrAa65190::unkC0, PtrAa65190::unkC8, PtrAa65190::unkD0, PtrAa65190::unkD8, PtrAa65190::unkE0, PtrAa65190::unkE8, PtrAa65190::unkF0, PtrAa65190::unkF8, PtrAa65190::unk100, PtrAa65190::unk108, PtrAa65190::unk110, PtrAa65190::unk118, PtrAa65190::unk120, PtrAa65190::unk128, PtrAa65190::unk130, PtrAa65190::unk138, PtrAa65190::unk140, PtrAa65190::unk148, PtrAa65190::unk150, PtrAa65190::unk158, PtrAa65190::unk160, PtrAa65190::unk168, PtrAa65190::unk170, PtrAa65190::unk178, PtrAa65190::unk180, PtrAa65190::unk188, PtrAa65190::unk190, PtrAa65190::unk198, PtrAa65190::unk1A0, PtrAa65190::unk1A8, PtrAa65190::unk1B0, PtrAa65190::unk1B8, PtrAa65190::unk1BC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAa65190;

struct PtrAa65190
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
    std::uint32_t unk1B8;  // 1B8
    std::uint32_t unk1BC;  // 1BC
};

PtrAa65190* Callee1c7d00();  // callee at 0x1c7d00, declared only

// A partial view of the class that owns the function.
class Obja65190
{
public:
    std::uint32_t Functiona65190();
};
