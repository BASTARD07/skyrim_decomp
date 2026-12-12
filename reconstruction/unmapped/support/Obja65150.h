// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja65150, Obja65150::Functiona65150, Callee1c7d00, PtrAa65150, PtrAa65150::unk00, PtrAa65150::unk08, PtrAa65150::unk10, PtrAa65150::unk18, PtrAa65150::unk20, PtrAa65150::unk28, PtrAa65150::unk30, PtrAa65150::unk38, PtrAa65150::unk40, PtrAa65150::unk48, PtrAa65150::unk50, PtrAa65150::unk58, PtrAa65150::unk60, PtrAa65150::unk68, PtrAa65150::unk70, PtrAa65150::unk78, PtrAa65150::unk80, PtrAa65150::unk88, PtrAa65150::unk90, PtrAa65150::unk98, PtrAa65150::unkA0, PtrAa65150::unkA8, PtrAa65150::unkB0, PtrAa65150::unkB8, PtrAa65150::unkC0, PtrAa65150::unkC8, PtrAa65150::unkD0, PtrAa65150::unkD8, PtrAa65150::unkE0, PtrAa65150::unkE8, PtrAa65150::unkF0, PtrAa65150::unkF8, PtrAa65150::unk100, PtrAa65150::unk108, PtrAa65150::unk110, PtrAa65150::unk118, PtrAa65150::unk120, PtrAa65150::unk128, PtrAa65150::unk130, PtrAa65150::unk138, PtrAa65150::unk140, PtrAa65150::unk148, PtrAa65150::unk150, PtrAa65150::unk158, PtrAa65150::unk160, PtrAa65150::unk168, PtrAa65150::unk170, PtrAa65150::unk178, PtrAa65150::unk180, PtrAa65150::unk188, PtrAa65150::unk190, PtrAa65150::unk198, PtrAa65150::unk1A0, PtrAa65150::unk1A8, PtrAa65150::unk1B0, PtrAa65150::unk1B8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAa65150;

struct PtrAa65150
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
    float unk1B8;  // 1B8
};

PtrAa65150* Callee1c7d00();  // callee at 0x1c7d00, declared only

// A partial view of the class that owns the function.
class Obja65150
{
public:
    float Functiona65150();
};
