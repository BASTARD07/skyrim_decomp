// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj32aee0, Obj32aee0::Obj32aee0, Base0_32aee0, Base0_32aee0::Slot0, Base0_32aee0::unk08, Base0_32aee0::unk10, Base0_32aee0::unk18, Base0_32aee0::unk1A, Base0_32aee0::unk1B, Base0_32aee0::unk1C, Base0_32aee0::Base0_32aee0, Base1_32aee0, Base1_32aee0::Slot1, Obj32aee0::unk28, Obj32aee0::unk30, Obj32aee0::unk38, Obj32aee0::Slot0, Obj32aee0::Slot1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_32aee0
{
    Base0_32aee0();  // callee at 0x1e3020, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
};

struct Base1_32aee0
{
    virtual void Slot1();
};

// A partial view of the class that owns the constructor.
class Obj32aee0 : public Base0_32aee0, public Base1_32aee0
{
public:
    Obj32aee0();
    void Slot0() override;
    void Slot1() override;

    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
