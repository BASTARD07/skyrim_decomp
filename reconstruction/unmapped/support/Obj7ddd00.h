// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7ddd00, Obj7ddd00::Obj7ddd00, Base0_7ddd00, Base0_7ddd00::Slot0, Base0_7ddd00::unk08, Base0_7ddd00::unk10, Base0_7ddd00::unk18, Base0_7ddd00::unk1A, Base0_7ddd00::unk1B, Base0_7ddd00::unk1C, Base0_7ddd00::Base0_7ddd00, Base1_7ddd00, Base1_7ddd00::Slot1, Base1_7ddd00::unk28, Base2_7ddd00, Base2_7ddd00::Slot2, Base3_7ddd00, Base3_7ddd00::Slot3, Obj7ddd00::unk40, Obj7ddd00::unk48, Obj7ddd00::unk50, Obj7ddd00::unk58, Obj7ddd00::unk60, Obj7ddd00::unk68, Obj7ddd00::unk70, Obj7ddd00::unk78, Obj7ddd00::unk80, Obj7ddd00::unk88, Obj7ddd00::unk90, Obj7ddd00::unk98, Obj7ddd00::unkA0, Obj7ddd00::unkA8, Obj7ddd00::unkB0, Obj7ddd00::unkB8, Obj7ddd00::unkC0, Obj7ddd00::unkC8, Obj7ddd00::unkD0, Obj7ddd00::unkD8, Obj7ddd00::unkE0, Obj7ddd00::unkE8, Obj7ddd00::unkF0, Obj7ddd00::unkF8, Obj7ddd00::unk100, Obj7ddd00::unk108, Obj7ddd00::unk110, Obj7ddd00::unk118, Obj7ddd00::unk120, Obj7ddd00::unk128, Obj7ddd00::unk130, Obj7ddd00::unk138, Obj7ddd00::unk140, Obj7ddd00::unk148, Obj7ddd00::unk150, Obj7ddd00::unk158, Obj7ddd00::unk160, Obj7ddd00::unk168, Obj7ddd00::unk170, Obj7ddd00::unk178, Obj7ddd00::unk180, Obj7ddd00::unk188, Obj7ddd00::unk190, Obj7ddd00::unk198, Obj7ddd00::unk1A0, Obj7ddd00::unk1A8, Obj7ddd00::unk1B0, Obj7ddd00::unk1B8, Obj7ddd00::unk1C0, Obj7ddd00::unk1C8, Obj7ddd00::unk1D0, Obj7ddd00::unk1D8, Obj7ddd00::unk1E0, Obj7ddd00::unk1E8, Obj7ddd00::unk1F0, Obj7ddd00::Slot0, Obj7ddd00::Slot1, Obj7ddd00::Slot2, Obj7ddd00::Slot3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_7ddd00
{
    Base0_7ddd00();  // callee at 0x7f1fc0, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
};

struct Base1_7ddd00
{
    virtual void Slot1();

    std::uint64_t unk28;  // 08
};

struct Base2_7ddd00
{
    virtual void Slot2();
};

struct Base3_7ddd00
{
    virtual void Slot3();
};

// A partial view of the class that owns the constructor.
class Obj7ddd00 : public Base0_7ddd00, public Base1_7ddd00, public Base2_7ddd00, public Base3_7ddd00
{
public:
    Obj7ddd00();
    void Slot0() override;
    void Slot1() override;
    void Slot2() override;
    void Slot3() override;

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
};
