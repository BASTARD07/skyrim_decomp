// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8f6c00, Obj8f6c00::Obj8f6c00, g_unk8f6c00_0, Base0_8f6c00, Base0_8f6c00::Slot0, Base0_8f6c00::unk08, Base0_8f6c00::unk10, Base0_8f6c00::unk18, Base0_8f6c00::Base0_8f6c00, Base1_8f6c00, Base1_8f6c00::Slot1, Obj8f6c00::unk28, Obj8f6c00::unk30, Obj8f6c00::unk38, Obj8f6c00::unk40, Obj8f6c00::unk48, Obj8f6c00::unk50, Obj8f6c00::unk58, Obj8f6c00::unk60, Obj8f6c00::unk68, Obj8f6c00::unk70, Obj8f6c00::unk78, Obj8f6c00::unk80, Obj8f6c00::unk88, Obj8f6c00::unk90, Obj8f6c00::unk98, Obj8f6c00::unkA0, Obj8f6c00::unkA8, Obj8f6c00::unkB0, Obj8f6c00::unkB8, Obj8f6c00::unkC0, Obj8f6c00::unkC8, Obj8f6c00::unkD0, Obj8f6c00::unkD8, Obj8f6c00::unkE0, Obj8f6c00::unkE8, Obj8f6c00::unkEC, Obj8f6c00::unkF0, Obj8f6c00::Slot0, Obj8f6c00::Slot1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t g_unk8f6c00_0;

struct Base0_8f6c00
{
    Base0_8f6c00();  // callee at 0x8fd210, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Base1_8f6c00
{
    virtual void Slot1();
};

// A partial view of the class that owns the constructor.
class Obj8f6c00 : public Base0_8f6c00, public Base1_8f6c00
{
public:
    Obj8f6c00();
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
};
