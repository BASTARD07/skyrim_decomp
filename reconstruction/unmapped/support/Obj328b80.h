// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj328b80, Obj328b80::Obj328b80, Base0_328b80, Base0_328b80::Slot0, Base0_328b80::unk08, Base0_328b80::unk10, Base0_328b80::unk18, Base0_328b80::unk1A, Base0_328b80::unk1B, Base0_328b80::unk1C, Base0_328b80::Base0_328b80, Base1_328b80, Base1_328b80::Slot1, Obj328b80::unk28, Obj328b80::unk2C, Obj328b80::unk30, Obj328b80::Slot0, Obj328b80::Slot1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_328b80
{
    Base0_328b80();  // callee at 0x1e3020, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
};

struct Base1_328b80
{
    virtual void Slot1();
};

// A partial view of the class that owns the constructor.
class Obj328b80 : public Base0_328b80, public Base1_328b80
{
public:
    Obj328b80();
    void Slot0() override;
    void Slot1() override;

    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
