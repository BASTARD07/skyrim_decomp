// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj55c690, Obj55c690::Obj55c690, g_unk55c690_0, g_unk55c690_1, g_unk55c690_2, Base0_55c690, Base0_55c690::Slot0, Base0_55c690::unk08, Base0_55c690::unk10, Base0_55c690::unk18, Base0_55c690::Base0_55c690, Base1_55c690, Base1_55c690::Slot1, Obj55c690::unk28, Obj55c690::unk30, Obj55c690::unk38, Obj55c690::unk40, Obj55c690::unk48, Obj55c690::unk50, Obj55c690::unk58, Obj55c690::unk60, Obj55c690::unk68, Obj55c690::unk70, Obj55c690::unk78, Obj55c690::unk80, Obj55c690::unk88, Obj55c690::unk90, Obj55c690::unk98, Obj55c690::unkA0, Obj55c690::unkA8, Obj55c690::unkB0, Obj55c690::unkB8, Obj55c690::unkC0, Obj55c690::unkC8, Obj55c690::unkD0, Obj55c690::unkD8, Obj55c690::unkE0, Obj55c690::unkE8, Obj55c690::unkEC, Obj55c690::unkF0, Obj55c690::unkF1, Obj55c690::unkF2, Obj55c690::unkF4, Obj55c690::unkF8, Obj55c690::unkF9, Obj55c690::unkFA, Obj55c690::unkFC, Obj55c690::unk100, Obj55c690::unk104, Obj55c690::unk108, Obj55c690::unk10C, Obj55c690::Slot0, Obj55c690::Slot1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t g_unk55c690_0;
extern float g_unk55c690_1;
extern float g_unk55c690_2;

struct Base0_55c690
{
    Base0_55c690();  // callee at 0x8fd210, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Base1_55c690
{
    virtual void Slot1();
};

// A partial view of the class that owns the constructor.
class Obj55c690 : public Base0_55c690, public Base1_55c690
{
public:
    Obj55c690();
    void Slot0() override;
    void Slot1() override;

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
    std::uint32_t unkE8;  // E8
    std::uint32_t unkEC;  // EC
    std::uint8_t unkF0;  // F0
    std::uint8_t unkF1;  // F1
    std::uint16_t unkF2;  // F2
    float unkF4;  // F4
    std::uint8_t unkF8;  // F8
    std::uint8_t unkF9;  // F9
    std::uint16_t unkFA;  // FA
    float unkFC;  // FC
    float unk100;  // 100
    float unk104;  // 104
    float unk108;  // 108
    std::uint32_t unk10C;  // 10C
};
