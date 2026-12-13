// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj32a180, Obj32a180::Obj32a180, Base0_32a180, Base0_32a180::Slot0, Base0_32a180::unk08, Base0_32a180::unk10, Base0_32a180::unk18, Base0_32a180::unk1A, Base0_32a180::unk1B, Base0_32a180::unk1C, Base0_32a180::Base0_32a180, Base1_32a180, Base1_32a180::Slot1, Obj32a180::unk28, Obj32a180::Slot0, Obj32a180::Slot1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_32a180
{
    Base0_32a180();  // callee at 0x1e3020, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
};

struct Base1_32a180
{
    virtual void Slot1();
};

// A partial view of the class that owns the constructor.
class Obj32a180 : public Base0_32a180, public Base1_32a180
{
public:
    Obj32a180();
    void Slot0() override;
    void Slot1() override;

    std::uint64_t unk28;  // 28
};
