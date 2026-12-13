// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdc1ae0, Objdc1ae0::Functiondc1ae0, local, a_arg1, a_arg2, Objdc1ae0::unk00, Objdc1ae0::unk08, Objdc1ae0::unk10, Objdc1ae0::unk18, Objdc1ae0::unk20, Objdc1ae0::unk28, Objdc1ae0::unk30, Objdc1ae0::unk38, Objdc1ae0::unk40, Objdc1ae0::unk48, Objdc1ae0::unk50, Objdc1ae0::unk58, Objdc1ae0::unk60, Objdc1ae0::unk68, Objdc1ae0::unk70, Objdc1ae0::unk78, Objdc1ae0::unk80, Objdc1ae0::unk88, Objdc1ae0::unk90, Objdc1ae0::unk98, Objdc1ae0::unkA0, Objdc1ae0::unkA8, Objdc1ae0::unkB0, Objdc1ae0::unkB8, Objdc1ae0::unkC0, Objdc1ae0::unkC8, Objdc1ae0::unkD0, Objdc1ae0::unkD8, Objdc1ae0::unkE0, Objdc1ae0::unkE8, Objdc1ae0::unkF0, Objdc1ae0::unkF8, Objdc1ae0::unk100, Objdc1ae0::unk108, Objdc1ae0::unk110, Objdc1ae0::unk118, Objdc1ae0::unk120, Objdc1ae0::unk128, Objdc1ae0::unk130, Objdc1ae0::unk138, Objdc1ae0::unk140, Objdc1ae0::unk148, Objdc1ae0::unk150, Localdc1ae0, Localdc1ae0::unk00, Localdc1ae0::unk04, Localdc1ae0::unk08, PtrBdc1ae0, PtrBdc1ae0::Vfunc00, PtrBdc1ae0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdc1ae0;
struct Localdc1ae0;
struct PtrBdc1ae0;

struct Localdc1ae0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

struct PtrBdc1ae0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(Objdc1ae0*, Localdc1ae0*);  // 01

};

// A partial view of the class that owns the function.
class Objdc1ae0
{
public:
    bool Functiondc1ae0(std::uint32_t a_arg1, std::uint32_t a_arg2);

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
    PtrBdc1ae0* unk150;  // 150
};
